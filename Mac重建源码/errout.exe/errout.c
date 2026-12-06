#include <errno.h>
#include <fcntl.h>
#include <paths.h>
#include <signal.h>
#include <spawn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

extern char **environ;

static int usage(void)
{
    fputs("\nErrout does stderr redirection for Win95/NT.  WinNT already have full I/O\n"
          "redirection so it is probably not useful there.\n\n"
          "Synatx: errout [{-o | -a} errfile] command arg1 arg2 ... [> outfile]\n\n",
          stdout);
    return 1;
}

static int redirect_stderr(const char *path, int mode)
{
    int source = STDOUT_FILENO;
    if (path != NULL) {
        source = open(path, O_WRONLY | O_CREAT | mode, 0666);
        if (source == -1) {
            perror("Can't open output file");
            return -1;
        }
    }

    const int result = dup2(source, STDERR_FILENO);
    if (result == -1) {
        perror(path == NULL ? "Can't dup2 stdout to stderr" :
                              "Can't dup2 errfile to stderr");
    }
    if (path != NULL && source != STDERR_FILENO) {
        close(source);
    }
    return result;
}

static int spawn_from_path(pid_t *child, char *const command[],
                           const posix_spawnattr_t *attributes)
{
    const char *name = command[0];
    if (name[0] == '\0') {
        return ENOENT;
    }
    if (strchr(name, '/') != NULL) {
        return posix_spawn(child, name, NULL, attributes, command, environ);
    }

    // On macOS, posix_spawnp would hand executable text without a shebang to a shell.
    const char *path = getenv("PATH");
    if (path == NULL) {
        path = _PATH_DEFPATH;
    }
    char *candidate = malloc(strlen(path) + strlen(name) + 2);
    if (candidate == NULL) {
        return ENOMEM;
    }

    int error;
    int search_error = ENOENT;
    for (const char *directory = path;;) {
        size_t length = strcspn(directory, ":");
        size_t offset = length;
        if (length != 0) {
            memcpy(candidate, directory, length);
            candidate[offset++] = '/';
        }
        strcpy(candidate + offset, name);

        error = posix_spawn(child, candidate, NULL, attributes, command, environ);
        if (error == EACCES) {
            search_error = EACCES;
        } else if (error != ENOENT && error != ENOTDIR) {
            break;
        }
        if (directory[length] == '\0') {
            error = search_error;
            break;
        }
        directory += length + 1;
    }

    free(candidate);
    return error;
}

static int start_child(pid_t *child, char *const command[])
{
    posix_spawnattr_t attributes;
    int error = posix_spawnattr_init(&attributes);
    if (error != 0) {
        return error;
    }

    // Keep the wrapper waiting on Ctrl-C while preserving the child's inherited policy.
    void (*previous)(int) = signal(SIGINT, SIG_IGN);
    if (previous == SIG_ERR) {
        error = errno;
    } else if (previous != SIG_IGN) {
        sigset_t defaults;
        sigemptyset(&defaults);
        sigaddset(&defaults, SIGINT);
        error = posix_spawnattr_setsigdefault(&attributes, &defaults);
        if (error == 0) {
            error = posix_spawnattr_setflags(&attributes, POSIX_SPAWN_SETSIGDEF);
        }
    }
    if (error == 0) {
        error = spawn_from_path(child, command, &attributes);
    }

    posix_spawnattr_destroy(&attributes);
    return error;
}

int main(int argc, char *argv[])
{
    const char *path = NULL;
    int mode = O_TRUNC;
    int command = 1;
    for (; command < argc; ++command) {
        const char *argument = argv[command];
        if (argument[0] != '-') {
            if (strcmp(argument, "?") == 0 || strcmp(argument, "/?") == 0 ||
                strcmp(argument, "/h") == 0 || strcmp(argument, "/help") == 0) {
                return usage();
            }
            break;
        }
        if (path != NULL || (argument[1] != 'o' && argument[1] != 'a')) {
            return usage();
        }

        mode = argument[1] == 'a' ? O_APPEND : O_TRUNC;
        if (argument[2] != '\0') {
            path = argument + 2;
        } else {
            if (++command == argc) {
                return usage();
            }
            path = argv[command];
        }
    }
    if (command == argc) {
        return usage();
    }
    if (redirect_stderr(path, mode) == -1) {
        return 1;
    }

    pid_t child;
    const int error = start_child(&child, argv + command);
    if (error != 0) {
        errno = error;
        perror("Spawn failed");
        return 255;
    }

    pid_t waited;
    int status;
    do {
        waited = waitpid(child, &status, 0);
    } while (waited == -1 && errno == EINTR);
    if (waited == -1) {
        perror("Wait failed");
        return 255;
    }
    return WIFEXITED(status) ? WEXITSTATUS(status) : 128 + WTERMSIG(status);
}
