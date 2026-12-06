#define _DARWIN_C_SOURCE

#include <dirent.h>
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>

// The original passes 0x104 to fgets in text mode.
enum { OPTION_BUFFER_SIZE = 0x104 };

struct options_reader {
    FILE *file;
    bool text_end;
};

struct match {
    struct match *next;
    char path[];
};

struct matches {
    struct match *first;
    struct match **tail;
};

extern char **environ;

static bool read_option(struct options_reader *reader, char *line)
{
    size_t length = 0;
    while (length < OPTION_BUFFER_SIZE - 1 && !reader->text_end
           && !feof(reader->file) && !ferror(reader->file)) {
        int byte = fgetc(reader->file);
        if (byte == '\r') {
            int next = fgetc(reader->file);
            if (next == '\n') {
                byte = '\n';
            } else if (next == EOF || ungetc(next, reader->file) == EOF) {
                reader->text_end = true;
            }
        }
        if (byte == EOF || byte == 0x1a) {
            reader->text_end = true;
            break;
        }
        line[length++] = (char)byte;
        if (byte == '\n') {
            break;
        }
    }
    line[length] = '\0';
    return length != 0;
}

static const char *find_variable(const char *name, size_t length)
{
    if (length == 0) {
        return "";
    }

    char variable[OPTION_BUFFER_SIZE];
    memcpy(variable, name, length);
    variable[length] = '\0';
    const char *value = getenv(variable);
    if (value != NULL) {
        return value;
    }

    for (char **entry = environ; *entry != NULL; ++entry) {
        if (strncasecmp(*entry, variable, length) == 0 && (*entry)[length] == '=') {
            return *entry + length + 1;
        }
    }
    return "";
}

static unsigned char ascii_lower(unsigned char byte)
{
    return byte >= 'A' && byte <= 'Z' ? (unsigned char)(byte + ('a' - 'A')) : byte;
}

static bool native_path(char *path)
{
    unsigned char initial = ascii_lower((unsigned char)path[0]);
    if ((initial >= 'a' && initial <= 'z' && path[1] == ':')
        || ((path[0] == '/' || path[0] == '\\') && (path[1] == '/' || path[1] == '\\'))) {
        return false;
    }
    for (char *byte = path; *byte != '\0'; ++byte) {
        if (*byte == '\\') {
            *byte = '/';
        }
    }
    return true;
}

static bool expand_path(const char *source, char path[PATH_MAX])
{
    size_t used = 0;
    while (*source != '\0') {
        const char *percent = strchr(source, '%');
        const char *text = source;
        size_t length = percent != NULL ? (size_t)(percent - source) : strlen(source);
        source += length;
        if (length == 0) {
            const char *name = source + 1;
            const char *end = strchr(name, '%');
            if (end == NULL) {
                end = name + strlen(name);
            }
            text = find_variable(name, (size_t)(end - name));
            length = strlen(text);
            source = *end == '%' ? end + 1 : end;
        }
        if (length >= PATH_MAX - used) {
            return false;
        }
        memcpy(path + used, text, length);
        used += length;
    }
    path[used] = '\0';
    return native_path(path);
}

// Evaluate two adjacent pattern rows, working backwards from the end of the
// name. This keeps wildcard matching bounded even with many adjacent stars.
static bool name_matches(const char *pattern, const struct dirent *entry)
{
    const char *name = entry->d_name;
    if (strpbrk(pattern, "*?") == NULL) {
        return strcasecmp(pattern, name) == 0;
    }
    if (strcmp(pattern, "*") == 0 || strcmp(pattern, "*.*") == 0) {
        return true;
    }

    size_t name_length = entry->d_namlen;
    size_t length = strlen(pattern);
    const char *last_dot = strrchr(name, '.');
    bool rows[2][sizeof(entry->d_name)] = {{false}};
    bool *next = rows[0];
    bool *current = rows[1];
    next[name_length] = true;

    // A terminal "*." matches an extensionless name. Other periods are
    // optional at end of name only when followed by a wildcard.
    bool terminal_star_dot = length >= 2 && strcmp(pattern + length - 2, "*.") == 0;
    size_t terminal_star = terminal_star_dot ? length - 2 : length;
    if (terminal_star_dot) {
        --length;
    }
    while (length > 0) {
        size_t index = --length;
        for (size_t offset = name_length + 1; offset-- > 0;) {
            unsigned char byte = (unsigned char)name[offset];
            switch (pattern[index]) {
            case '*':
                current[offset] = next[offset];
                if (byte != '\0') {
                    bool at_final_period = index == terminal_star && name + offset == last_dot;
                    current[offset] |= at_final_period ? next[offset + 1] : current[offset + 1];
                }
                break;
            case '?':
                if (byte == '\0' || byte == '.') {
                    current[offset] = next[offset];
                } else {
                    size_t after = offset + 1;
                    while (((unsigned char)name[after] & 0xc0) == 0x80) {
                        ++after;
                    }
                    current[offset] = next[after];
                }
                break;
            case '.':
                current[offset] = (byte == '.' && next[offset + 1])
                    || (byte == '\0' && (pattern[index + 1] == '*' || pattern[index + 1] == '?')
                        && next[offset]);
                break;
            default:
                current[offset] = byte != '\0' && ascii_lower(byte) == ascii_lower((unsigned char)pattern[index])
                    && next[offset + 1];
                break;
            }
        }
        bool *previous = next;
        next = current;
        current = previous;
    }
    return next[0];
}

static bool remember_match(struct matches *matches, const char *path, size_t prefix_length,
                           const char *name)
{
    size_t name_size = strlen(name) + 1;
    struct match *match = malloc(sizeof(*match) + prefix_length + name_size);
    if (match == NULL) {
        return false;
    }
    match->next = NULL;
    memcpy(match->path, path, prefix_length);
    memcpy(match->path + prefix_length, name, name_size);
    *matches->tail = match;
    matches->tail = &match->next;
    return true;
}

static bool search_path(char *path, struct matches *matches)
{
    char *slash = strrchr(path, '/');
    char *pattern = slash != NULL ? slash + 1 : path;
    size_t prefix_length = (size_t)(pattern - path);

    size_t length = strlen(pattern);
    while (length > 0) {
        char last = pattern[length - 1];
        if (last != ' ' && (last != '.' || length == 1 || pattern[length - 2] == '*')) {
            break;
        }
        pattern[--length] = '\0';
    }
    if (length == 0) {
        return true;
    }

    // Keep the original prefix, including a leading or trailing separator,
    // for the paths printed after enumeration.
    char first = *pattern;
    *pattern = '\0';
    DIR *directory = opendir(slash != NULL ? path : ".");
    *pattern = first;
    if (directory == NULL) {
        return true;
    }

    bool success = true;
    struct dirent *entry;
    while ((entry = readdir(directory)) != NULL) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0
            || !name_matches(pattern, entry)) {
            continue;
        }
        if (matches == NULL) {
            puts(entry->d_name);
        } else if (!remember_match(matches, path, prefix_length, entry->d_name)) {
            success = false;
            break;
        }
    }
    closedir(directory);
    return success;
}

static bool read_options(FILE *file, bool *list_local, struct matches *matches)
{
    struct options_reader reader = {file, false};
    bool in_literal = false;
    char line[OPTION_BUFFER_SIZE];
    while (read_option(&reader, line)) {
        line[strcspn(line, "!#\n")] = '\0';
        char *option = line + strspn(line, " ");
        if (*option == '\0') {
            continue;
        }
        if (*option == ':') {
            if (strcasecmp(option, ":begin_literal") == 0) {
                in_literal = true;
            } else if (strcasecmp(option, ":end_literal") == 0) {
                in_literal = false;
            } else if (strcasecmp(option, ":no_local") == 0) {
                *list_local = false;
            }
            continue;
        }
        if (in_literal) {
            continue;
        }

        char *end = option + strlen(option);
        while (end > option && end[-1] == ' ') {
            --end;
        }
        if (end - option >= 2 && *option == '"' && end[-1] == '"') {
            ++option;
            end[-1] = '\0';
        }

        char path[PATH_MAX];
        if (expand_path(option, path) && !search_path(path, matches)) {
            return false;
        }
    }
    return true;
}

int main(int argc, char **argv)
{
    bool list_local = true;
    bool success = true;
    struct matches matches = {NULL, &matches.first};
    if (argc > 1) {
        char path[PATH_MAX];
        FILE *file = NULL;
        if (strlcpy(path, argv[1], sizeof(path)) < sizeof(path) && native_path(path)) {
            file = fopen(path, "rb");
        }
        struct stat info;
        if (file == NULL || fstat(fileno(file), &info) != 0 || S_ISDIR(info.st_mode)) {
            if (file != NULL) {
                fclose(file);
            }
            printf("%s: error opening dloptfile (%s)\n", argv[0], argv[1]);
            return 1;
        }
        success = read_options(file, &list_local, &matches);
        fclose(file);
    }

    if (success && list_local) {
        char local[] = "*.obj";
        search_path(local, NULL);
    }
    if (!success) {
        printf("%s: malloc error\n", argv[0]);
    }
    while (matches.first != NULL) {
        struct match *match = matches.first;
        if (success) {
            puts(match->path);
        }
        matches.first = match->next;
        free(match);
    }
    return success ? 0 : 1;
}
