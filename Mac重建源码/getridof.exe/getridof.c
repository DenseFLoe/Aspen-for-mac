#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <fnmatch.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>

typedef struct {
    unsigned removed;
    unsigned failed;
} Cleanup;

typedef struct {
    bool out;
    bool quiet;
    bool cust1;
    bool savemm;
    bool nowait;
} Options;

static const char *const working_extensions[] = {
    "apprj", "aprdfm", "aprprd", "aprprj", "atact", "atslv", "bat", "bk1",
    "bka", "bks", "cmd", "cmp", "co1", "co2", "cod", "def", "dfm", "dyl",
    "edf", "exp", "for", "ia1", "ia2", "ikc", "in0", "inr", "inx", "ir1",
    "ir2", "itd", "ith", "its", "jnl", "ld", "lds", "lib", "lnk", "map",
    "msh", "nam", "nin", "nis", "nol", "obj", "pcf", "plf", "prd", "prm",
    "rpe", "run", "sbr", "scr", "sin", "sor", "spl", "txt", "ull", "uls",
    "prt", "ilk", "pdb", "dll.manifest", "dll", "appdf", "aprpdf", NULL,
};

static const char *const batch_patterns[] = {
    "_bsp_*.txt", "_bsp_*.xml", "_*_Custom.xml", "_bsp*.eosnp",
};

static const char help_text[] =
    "\nUse getridof to get rid of A+ working files associated with an A+ run\n\n"
    "Syntax: getridof runid [out]\n\n"
    "where runid is the A+ runid. It can be prepended with the directory name\n"
    "            and/or postpended with .appdf or .his.\n"
    "      out specifies that A+ results be saved in a .out file.\n\n";

static char *join(const char *left, const char *separator, const char *right)
{
    char *path = NULL;
    if (asprintf(&path, "%s%s%s", left, separator, right) < 0) {
        fputs("getridof: unable to allocate path\n", stderr);
        exit(2);
    }
    return path;
}

static void remove_file(const char *path, Cleanup *cleanup)
{
    if (unlink(path) == 0) {
        ++cleanup->removed;
    } else if (errno != ENOENT && errno != ENOTDIR) {
        ++cleanup->failed;
    }
}

static void remove_extensions(const char *run, const char *const extensions[],
                              Cleanup *cleanup)
{
    for (size_t i = 0; extensions[i]; ++i) {
        char *path = join(run, ".", extensions[i]);
        remove_file(path, cleanup);
        free(path);
    }
}

/* Only the pattern suffix is interpreted by fnmatch. The RunID is literal. */
static void remove_batch_reports(const char *directory, const char *name)
{
    DIR *entries = opendir(directory);
    if (!entries) {
        return;
    }
    int fd = dirfd(entries);
    if (fd < 0) {
        closedir(entries);
        return;
    }
    size_t length = strlen(name);
    struct dirent *entry;
    while ((entry = readdir(entries))) {
        if (strncmp(entry->d_name, name, length) != 0) {
            continue;
        }
        for (size_t i = 0; i < sizeof(batch_patterns) / sizeof(batch_patterns[0]); ++i) {
            if (fnmatch(batch_patterns[i], entry->d_name + length, FNM_CASEFOLD) == 0) {
                /* The original wildcard pass leaves the two counters alone. */
                unlinkat(fd, entry->d_name, 0);
                break;
            }
        }
    }
    closedir(entries);
}

static const char *temporary_directory(void)
{
    extern char **environ;
    const char *temp = NULL;
    const char *tmp = NULL;
    for (char **entry = environ; *entry; ++entry) {
        if (strncasecmp(*entry, "TEMP=", 5) == 0 && (*entry)[5]) {
            temp = *entry + 5;
        } else if (strncasecmp(*entry, "TMP=", 4) == 0 && (*entry)[4]) {
            tmp = *entry + 4;
        }
    }
    if (temp) {
        return temp;
    }
    return tmp ? tmp : getenv("TMPDIR");
}

static void remove_working_files(const char *run, const char *directory,
                                 const char *name, const Options *options,
                                 Cleanup *cleanup)
{
    const char *temp = temporary_directory();
    char *temp_dll = temp && *temp ? join(temp, "/", name) : NULL;
    if (temp_dll) {
        char *stem = temp_dll;
        temp_dll = join(stem, ".", "dll");
        free(stem);
    }

    for (unsigned attempt = 0; attempt < 5; ++attempt) {
        cleanup->failed = 0;
        remove_extensions(run, working_extensions, cleanup);
        remove_batch_reports(directory, name);
        remove_file("compile.log", cleanup);
        remove_file("temp.bat", cleanup);
        if (temp_dll) {
            remove_file(temp_dll, cleanup);
        }
        if (!cleanup->failed || options->nowait || attempt == 4) {
            break;
        }
        sleep(1);
    }
    free(temp_dll);
}

static int open_report(const char *path, bool *ok)
{
    int fd = open(path, O_RDONLY | O_NONBLOCK | O_CLOEXEC);
    if (fd < 0) {
        if (errno != ENOENT && errno != ENOTDIR) {
            *ok = false;
        }
        return -1;
    }
    struct stat info;
    if (fstat(fd, &info) != 0) {
        *ok = false;
    } else if (S_ISREG(info.st_mode)) {
        return fd;
    }
    close(fd);
    return -1;
}

static bool append_report(FILE *output, int fd)
{
    if (fd < 0) {
        return true;
    }
    char buffer[16384];
    bool ok = true;
    for (;;) {
        ssize_t length = read(fd, buffer, sizeof(buffer));
        if (length < 0 && errno == EINTR) {
            continue;
        }
        if (length <= 0) {
            ok = length == 0;
            break;
        }
        if (fwrite(buffer, 1, (size_t)length, output) != (size_t)length) {
            ok = false;
            break;
        }
    }
    return ok;
}

/* Keep the existing report and inputs if publishing the replacement fails. */
static bool write_report(const char *destination, int history, int report,
                         Cleanup *cleanup)
{
    char *temporary = join(destination, ".", "XXXXXX");
    int fd = mkstemp(temporary);
    bool ok = false;
    if (fd >= 0) {
        FILE *output = fdopen(fd, "wb");
        if (output) {
            ok = append_report(output, history) && append_report(output, report);
            if (fclose(output) != 0) {
                ok = false;
            }
            if (ok) {
                struct stat existing;
                bool replaced = lstat(destination, &existing) == 0;
                ok = rename(temporary, destination) == 0;
                if (ok && replaced) {
                    ++cleanup->removed;
                }
            }
        } else {
            close(fd);
        }
        if (!ok) {
            unlink(temporary);
        }
    }
    free(temporary);
    return ok;
}

static bool save_report(const char *destination, const char *history,
                        const char *report, Cleanup *cleanup)
{
    bool ok = true;
    int history_fd = open_report(history, &ok);
    int report_fd = open_report(report, &ok);
    int inputs[] = {history_fd, report_fd};
    if (ok && (inputs[0] >= 0 || inputs[1] >= 0)) {
        ok = write_report(destination, inputs[0], inputs[1], cleanup);
    }
    for (size_t i = 0; i < sizeof(inputs) / sizeof(inputs[0]); ++i) {
        if (inputs[i] >= 0) {
            close(inputs[i]);
        }
    }
    if (!ok) {
        fprintf(stderr, "getridof: unable to save %s\n", destination);
        ++cleanup->failed;
    }
    return ok;
}

static void process_report(const char *run, const char *out_extension,
                           const char *his_extension, const char *rep_extension,
                           const Options *options, Cleanup *cleanup)
{
    char *history = join(run, ".", his_extension);
    char *report = join(run, ".", rep_extension);
    bool remove_sources = options->quiet || !options->out || !options->cust1;

    if (options->out && !options->cust1) {
        char *destination = join(run, ".", out_extension);
        remove_sources = save_report(destination, history, report, cleanup);
        free(destination);
    }
    if (remove_sources) {
        remove_file(history, cleanup);
        remove_file(report, cleanup);
    }
    free(report);
    free(history);
}

static void process_reports(const char *run, const Options *options,
                            Cleanup *cleanup)
{
    const char *const intermediate[] = {"rp1", "rp2", "rxml", NULL};
    const char *const report_extras[] = {"log", "odi", NULL};
    const char *const summaries[] = {"sum", "aprsum", "xml", NULL};
    const char *const monitor_files[] = {"adv", "sta", NULL};

    remove_extensions(run, intermediate, cleanup);
    process_report(run, "out", "his", "rep", options, cleanup);
    process_report(run, "aprout", "aprhis", "aprrep", options, cleanup);
    if (options->quiet || !options->out || !options->cust1) {
        remove_extensions(run, report_extras, cleanup);
        if (!options->savemm) {
            remove_extensions(run, summaries, cleanup);
        }
    }
    if (!options->savemm) {
        remove_extensions(run, monitor_files, cleanup);
    }
}

static bool parse_options(char **arguments, Options *options)
{
    const char *const names[] = {"out", "/quiet", "cust1", "savemm", "/nowait"};
    bool *const flags[] = {
        &options->out, &options->quiet, &options->cust1,
        &options->savemm, &options->nowait,
    };
    for (; *arguments && **arguments && strcmp(*arguments, "0") != 0; ++arguments) {
        const char *argument = *arguments;
        size_t i = 0;
        for (; i < sizeof(names) / sizeof(names[0]); ++i) {
            if (strcasecmp(argument, names[i]) == 0) {
                *flags[i] = true;
                break;
            }
        }
        if (i == sizeof(names) / sizeof(names[0])) {
            if (strcasecmp(argument, "savemod") == 0) {
                printf("Obsolete getridof option ignored: %s\n", argument);
            } else {
                fprintf(stderr, "Invalid getridof option: %s\n", argument);
                return false;
            }
        }
    }
    return true;
}

int main(int argc, char **argv)
{
    const char *argument = argc >= 2 ? argv[1] : "?";
    bool slash_help = strncasecmp(argument, "/h", 2) == 0 &&
                      strchr(argument + 1, '/') == NULL;
    if (strcmp(argument, "?") == 0 || strcmp(argument, "-?") == 0 ||
        strcmp(argument, "/?") == 0 || strncasecmp(argument, "-h", 2) == 0 ||
        slash_help) {
        fputs(help_text, stderr);
        return 1;
    }

    char *run = join(argument, "", "");
    size_t length = strlen(run);
    const char *const suffixes[] = {".appdf", ".his", ".inp"};
    for (size_t i = 0; i < sizeof(suffixes) / sizeof(suffixes[0]); ++i) {
        size_t suffix = strlen(suffixes[i]);
        if (length >= suffix && strcasecmp(run + length - suffix, suffixes[i]) == 0) {
            length -= suffix;
            run[length] = '\0';
        }
    }

    const char *slash = strrchr(run, '/');
    const char *name = slash ? slash + 1 : run;
    if (!*name || strcmp(name, ".") == 0 || strcmp(name, "..") == 0 ||
        strcmp(argument, "0") == 0) {
        fputs("getridof requires runid as the first argument\n", stderr);
        free(run);
        return 255;
    }

    Options options = {0};
    if (!parse_options(argv + 2, &options)) {
        free(run);
        return 255;
    }

    char *directory = join(run, "", "");
    if (slash) {
        directory[slash - run + 1] = '\0';
    } else {
        directory[0] = '.';
        directory[1] = '\0';
    }
    Cleanup cleanup = {0};
    remove_working_files(run, directory, name, &options, &cleanup);
    process_reports(run, &options, &cleanup);
    printf("Removed %u files for run: %s\n", cleanup.removed, run);
    if (cleanup.failed) {
        printf("Failed to remove %u files\n", cleanup.failed);
    }
    free(directory);
    free(run);
    return 0;
}
