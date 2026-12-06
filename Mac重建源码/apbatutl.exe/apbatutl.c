#include "apbatutl.h"

#include <ctype.h>
#include <inttypes.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>

enum { VALUE_SIZE = 256, NAME_SIZE = 64 };
enum { UPPER = 1, LOWER = 2, VERBOSE = 4, DRY_RUN = 8, QUIET = 16 };

enum operation {
    ADD, SUB, DIV, MUL,
    FILE_DRIVE, FILE_DIR, FILE_FULL_DIR, FILE_NAME, FILE_EXT,
    FILE_SIZE, FILE_TIME, UPDATE, CUR_DRIVE, CUR_DIR, CUR_FULL_DIR,
    IS_DIR, CH_DIR, DRIVE_READY, READ, ASK, SET, SET_ASPTOP,
    LTRIM, RTRIM, TRIM, LEFT, RIGHT, SUBSTR, LENGTH, REMBLANK,
    NWORD, WORD, FIND_WORD, FIND_PREFIX, FIND_STR, PARSE,
    END_SLASH, AP_STATUS, SET_EXIT
};

static const struct {
    const char *name;
    enum operation operation;
    int minimum;
    int maximum;
    const char *arguments;
} commands[] = {
    {"add", ADD, 2, 99, "num1 num2 ..."},
    {"sub", SUB, 2, 99, "num1 num2 ..."},
    {"div", DIV, 2, 99, "num1 num2 ..."},
    {"mul", MUL, 2, 99, "num1 num2 ..."},
    {"mult", MUL, 2, 99, "num1 num2 ..."},
    {"filedrive", FILE_DRIVE, 1, 1, "filespec"},
    {"filedrv", FILE_DRIVE, 1, 1, "filespec"},
    {"filedir", FILE_DIR, 1, 1, "filespec"},
    {"fileddir", FILE_FULL_DIR, 1, 1, "filespec"},
    {"filename", FILE_NAME, 1, 1, "filespec"},
    {"fileext", FILE_EXT, 1, 1, "filespec"},
    {"filesize", FILE_SIZE, 1, 1, "filespec"},
    {"filetime", FILE_TIME, 1, 1, "filespec"},
    {"update", UPDATE, 2, 2, "source target"},
    {"curdrive", CUR_DRIVE, 0, 0, ""},
    {"curdrv", CUR_DRIVE, 0, 0, ""},
    {"curdir", CUR_DIR, 0, 1, "[drive]"},
    {"curddir", CUR_FULL_DIR, 0, 1, "[drive]"},
    {"isdir", IS_DIR, 1, 1, "directory"},
    {"chdir", CH_DIR, 1, 1, "drive_and_or_dir"},
    {"drvrdy", DRIVE_READY, 1, 1, "drive"},
    {"driveready", DRIVE_READY, 1, 1, "drive"},
    {"read", READ, 2, 2, "filespec line"},
    {"ask", ASK, 0, 2, "[\"question\"] [options_in[]]"},
    {"set", SET, 1, 1, "string"},
    {"setasptop", SET_ASPTOP, 0, 0, "string"},
    {"ltrim", LTRIM, 1, 1, "string"},
    {"rtrim", RTRIM, 1, 1, "string"},
    {"trim", TRIM, 1, 1, "string"},
    {"left", LEFT, 2, 2, "length string"},
    {"right", RIGHT, 2, 2, "length string"},
    {"substr", SUBSTR, 3, 3, "begin length string"},
    {"length", LENGTH, 1, 1, "string"},
    {"remblank", REMBLANK, 1, 1, "string"},
    {"nword", NWORD, 0, 99, "word1 word2 ..."},
    {"word", WORD, 1, 99, "index word1 ..."},
    {"findw", FIND_WORD, 2, 99, "word word1 word2 ..."},
    {"findm", FIND_PREFIX, 2, 99, "word word1 word2 ..."},
    {"finds", FIND_STR, 2, 2, "substr string"},
    {"parse", PARSE, 1, 99, "{rest_var | -} word1 ..."},
    {"endslash", END_SLASH, 1, 99, "directory"},
    {"apstatus", AP_STATUS, 1, 1, "runid.cod"},
    {"setexit", SET_EXIT, 1, 1, "errorlevel"},
};

static int usage(void)
{
    puts("\napbatutl (03/13/2017) by Hern Chen, enhanced by Morey Hubin");
    puts("\napbatutl - A batch utility for string, registry and other manipulations");
    puts("\napbatutl env_var options function arg1 arg2 ...");
    puts("\nWhere options are:");
    puts("      -u      return results in upper case");
    puts("      -l      return results in lower case");
    puts("      -v      verbose (display var=value)");
    puts("      -t      test (don't actually set the variable)");
    puts("\nFunctions and arguments are:");
    for (size_t i = 0; i < sizeof commands / sizeof commands[0]; ++i)
        printf("  %-12s%s\n", commands[i].name, commands[i].arguments);
    puts("Note: integer functions also set errorlevel");
    puts("      (0 for negative number, 1 for zero, 2 for positive number)");
    puts("      apstatus set errorlevel from runid.cod as");
    puts("      (0:normal, 1:warning, 2:error, 3:severe error, 4:terminal error)");
    return 11;
}

__attribute__((format(printf, 1, 2)))
static _Noreturn void fail(const char *format, ...)
{
    va_list args;
    va_start(args, format);
    vprintf(format, args);
    va_end(args);
    putchar('\n');
    exit(12);
}

static void fold_case(char *text, unsigned options)
{
    for (; *text; ++text) {
        if (options & UPPER)
            *text = (char)toupper((unsigned char)*text);
        else if (options & LOWER)
            *text = (char)tolower((unsigned char)*text);
    }
}

static void assign(char *name, char *value, unsigned options)
{
    if (*name == '.')
        return;
    fold_case(value, options);
    fold_case(name, UPPER);
    if (!*name || strcmp(name, "_NULL_") == 0)
        return;
    if (options & (VERBOSE | DRY_RUN))
        printf("set %s=%s\n", name, value);
    if (!(options & DRY_RUN) && (strchr(name, '=') || setenv(name, value, 1) != 0))
        fail("Cannot set environment variable %s=%s", name, value);
}

static void append(char output[VALUE_SIZE], const char *input, size_t count)
{
    size_t used = strlen(output);
    if (count >= VALUE_SIZE - used)
        fail("apbatutl: Result exceeds %d bytes", VALUE_SIZE - 1);
    memcpy(output + used, input, count);
    output[used + count] = '\0';
}

static void append_string(char output[VALUE_SIZE], const char *input)
{
    append(output, input, strlen(input));
}

static int32_t decimal(const char *text)
{
    bool negative = *text == '-';
    if (negative)
        ++text;
    uint32_t number = 0;
    for (; *text; ++text) {
        if (*text < '0' || *text > '9')
            fail("Invalid number encountered");
        number = number * 10 + (unsigned)(*text - '0');
    }
    return (int32_t)(negative ? 0u - number : number);
}

static void format_integer(char output[VALUE_SIZE], int64_t value)
{
    /* Windows long is 32 bits, even though the arithmetic accumulator is 64. */
    snprintf(output, VALUE_SIZE, "%" PRId32, (int32_t)value);
}

static int calculate(char output[VALUE_SIZE], enum operation operation, int count,
                     char **args, unsigned options)
{
    int64_t value = decimal(args[0]);
    bool divide_by_zero = false;
    for (int i = 1; i < count; ++i) {
        int64_t number = decimal(args[i]);
        switch (operation) {
        case ADD:
            value = (int64_t)((uint64_t)value + (uint64_t)number);
            break;
        case SUB:
            value = (int64_t)((uint64_t)value - (uint64_t)number);
            break;
        case MUL:
            value = (int64_t)((uint64_t)value * (uint64_t)number);
            break;
        case DIV:
            if (!number) {
                divide_by_zero = true;
                if (!(options & QUIET))
                    fputs("apbatutl: Divide by zero\n", stderr);
            } else {
                if (value == INT64_MIN && number == -1)
                    fail("apbatutl: Integer division overflow");
                value /= number;
            }
            break;
        default:
            abort();
        }
    }
    format_integer(output, divide_by_zero ? 999999 : value);
    if (divide_by_zero)
        return 9;
    return value > 0 ? 0 : value == 0 ? 1 : 2;
}

static bool path_separator(char character)
{
    return character == '\\' || character == '/';
}

static void path_part(char output[VALUE_SIZE], enum operation operation, const char *path)
{
    size_t drive = 0, name = 0, extension = 0, end = strlen(path);
    for (size_t i = 0; i < end; ++i) {
        if (path[i] == ':')
            drive = i + 1;
        if (path[i] == ':' || path_separator(path[i])) {
            name = i + 1;
            extension = 0;
        } else if (path[i] == '.') {
            extension = i;
        }
    }
    switch (operation) {
    case FILE_DRIVE:    append(output, path, drive); break;
    case FILE_DIR:      append(output, path + drive, name - drive); break;
    case FILE_FULL_DIR: append(output, path, name); break;
    case FILE_NAME:     append(output, path + name, (extension > name ? extension : end) - name); break;
    case FILE_EXT:
        if (extension > name)
            append_string(output, path + extension + 1);
        break;
    default:
        abort();
    }
}

static int file_status(char output[VALUE_SIZE], enum operation operation, char *path,
                       const char *target)
{
    struct stat source_info, target_info;
    int result = 0;
    int64_t value = 0;
    if (operation == IS_DIR) {
        size_t length = strlen(path);
        if (length >= 2 && path[length - 1] == '\\' && path[length - 2] != ':')
            path[length - 1] = '\0';
    }
    if (stat(path, &source_info) != 0) {
        result = operation == UPDATE ? 3 : operation == IS_DIR ? 2 : 10;
        value = operation == UPDATE || operation == IS_DIR ? result : 0;
    } else if (operation == UPDATE) {
        result = stat(target, &target_info) != 0 ? 2 : source_info.st_mtime > target_info.st_mtime;
        value = result;
    } else if (operation == IS_DIR) {
        result = !S_ISDIR(source_info.st_mode);
        value = result;
    } else {
        value = operation == FILE_SIZE ? source_info.st_size : source_info.st_mtime;
    }
    format_integer(output, value);
    return result;
}

/* Match the Windows text stream for CRLF and DOS EOF while keeping byte limits. */
static bool read_text_chunk(FILE *stream, char output[VALUE_SIZE], bool *ended)
{
    size_t count = 0;
    while (!*ended && count < VALUE_SIZE - 1) {
        int byte = fgetc(stream);
        if (byte == EOF || byte == 0x1a) {
            *ended = true;
            if (byte == EOF && ferror(stream))
                count = 0;
            break;
        }
        if (byte == '\r') {
            int next = fgetc(stream);
            if (next == '\n') {
                byte = '\n';
            } else if (next == EOF || ungetc(next, stream) == EOF) {
                *ended = true;
                if (next != EOF || ferror(stream)) {
                    count = 0;
                    break;
                }
            }
        }
        output[count++] = (char)byte;
        if (byte == '\n')
            break;
    }
    output[count] = '\0';
    return count != 0;
}

static int read_line(char output[VALUE_SIZE], const char *path, const char *index,
                     unsigned options)
{
    FILE *file = fopen(path, "rb");
    if (!file) {
        if (!(options & QUIET))
            fprintf(stderr, "apbatutl: can't read from %s\n", path);
        return 2;
    }
    int32_t number = decimal(index);
    bool ended = false;
    int result = number < 0;
    for (int32_t line = 0; line < number; ++line) {
        if (!read_text_chunk(file, output, &ended)) {
            result = 1;
            break;
        }
    }
    fclose(file);
    char *newline = strchr(output, '\n');
    if (newline)
        *newline = '\0';
    return result;
}

static int32_t run_status(const char *path)
{
    FILE *file = fopen(path, "rb");
    int32_t status = 32;
    if (file) {
        char line[VALUE_SIZE];
        bool ended = false;
        const char prefix[] = "SET ASPCOD=";
        while (read_text_chunk(file, line, &ended)) {
            if (strncasecmp(line, prefix, sizeof prefix - 1) == 0) {
                long number = strtol(line + sizeof prefix - 1, NULL, 10);
                status = number > INT32_MAX ? INT32_MAX : number < INT32_MIN ? INT32_MIN : (int32_t)number;
            }
        }
        fclose(file);
    }
    return status / 4;
}

static bool option_list(const char *text)
{
    return text[0] == '[' && text[strlen(text) - 1] == ']';
}

static int ask(char output[VALUE_SIZE], const char *question, const char *choices, unsigned options)
{
    const char *list = "[yn]";
    bool prompt = *question != '\0';
    if (option_list(question)) {
        list = question;
        prompt = false;
    }
    if (option_list(choices))
        list = choices;
    else if (*choices)
        prompt = true;

    if (prompt && !(options & DRY_RUN)) {
        fputs(question, stdout);
        fflush(stdout);
    }
    bool ended = false;
    read_text_chunk(stdin, output, &ended);
    const char *answer = output;
    while (isspace((unsigned char)*answer))
        ++answer;
    memmove(output, answer, strlen(answer) + 1);
    int first = (unsigned char)output[0];
    const char *found = strchr(list, tolower(first));
    if (!found)
        found = strchr(list, toupper(first));
    return found ? (int)(found - list) : 0;
}

static void require_windows(const struct apbatutl_windows_services *windows)
{
    if (!windows)
        fail("apbatutl: Windows drive service unavailable on macOS");
}

static int drive_index(const char *name)
{
    return toupper((unsigned char)name[0]) - 'A' + 1;
}

static void copy_drive_directory(char output[VALUE_SIZE], const struct apbatutl_windows_services *windows,
                                 int drive, bool omit_drive)
{
    const char *directory = windows->drive_directory(drive);
    if (!directory || (omit_drive && strlen(directory) < 2))
        fail("apbatutl: Cannot get Windows drive directory");
    append_string(output, directory + (omit_drive ? 2 : 0));
}

static void current_directory(char output[VALUE_SIZE], const struct apbatutl_windows_services *windows)
{
    if (windows)
        copy_drive_directory(output, windows, windows->current_drive(), false);
    else if (!getcwd(output, VALUE_SIZE))
        fail("apbatutl: Cannot get current directory");
}

static void change_directory(char output[VALUE_SIZE], const struct apbatutl_windows_services *windows,
                             const char *path, unsigned options)
{
    bool has_drive = path[0] && path[1] == ':';
    if (has_drive && !(options & DRY_RUN))
        require_windows(windows);
    current_directory(output, windows);
    if (has_drive) {
        if (windows)
            windows->select_drive(drive_index(path));
        if (options & DRY_RUN)
            printf("%c:\n", path[0]);
        path += 2;
    }
    if (options & DRY_RUN)
        printf("cd \"%s\"\n", path);
    else if (windows)
        windows->change_directory(path);
    else
        (void)chdir(path);

    size_t length = strlen(output);
    if (length && output[length - 1] == '\\')
        output[length - 1] = '\0';
}

static bool blank(char character)
{
    return character == ' ' || character == '\t';
}

static void trim(char output[VALUE_SIZE], enum operation operation, const char *text)
{
    size_t start = 0, end = strlen(text);
    if (operation != RTRIM)
        while (start < end && blank(text[start]))
            ++start;
    if (operation != LTRIM)
        while (end > start && blank(text[end - 1]))
            --end;
    append(output, text + start, end - start);
}

static void slice(char output[VALUE_SIZE], enum operation operation, char **args)
{
    int32_t first = decimal(args[0]);
    if (operation == SUBSTR) {
        int32_t count = decimal(args[1]);
        size_t total = strlen(args[2]);
        if (count == 0 || first < 0 || (size_t)first > total)
            return;
        if (count < 0 || first == 0)
            fail("apbatutl: Invalid substring range");
        const char *suffix = args[2] + (first - 1);
        append(output, suffix, strnlen(suffix, (size_t)count));
    } else {
        if (first < 0)
            fail("apbatutl: Invalid substring range");
        size_t total = strlen(args[1]);
        size_t count = (size_t)first < total ? (size_t)first : total;
        append(output, args[1] + (operation == RIGHT ? total - count : 0), count);
    }
}

static int find_word(enum operation operation, char **args, int count)
{
    size_t length = strlen(args[0]);
    for (int i = 1; i < count; ++i) {
        int difference = operation == FIND_WORD ? strcmp(args[0], args[i]) : strncmp(args[0], args[i], length);
        if (!difference)
            return i;
    }
    return 0;
}

static int execute_command(enum operation operation, char output[VALUE_SIZE], unsigned options,
                           int argc, char **argv, int start,
                           const struct apbatutl_windows_services *windows)
{
    char **args = argv + start;
    int count = argc - start;
    char empty[] = "";
    char *a = count > 0 ? args[0] : empty;
    char *b = count > 1 ? args[1] : empty;
    int status = 0;

    switch (operation) {
    case ADD: case SUB: case DIV: case MUL:
        return calculate(output, operation, count, args, options);
    case FILE_DRIVE: case FILE_DIR: case FILE_FULL_DIR: case FILE_NAME: case FILE_EXT:
        path_part(output, operation, a);
        break;
    case FILE_SIZE: case FILE_TIME: case UPDATE: case IS_DIR:
        return file_status(output, operation, a, b);
    case CUR_DRIVE:
        require_windows(windows);
        snprintf(output, VALUE_SIZE, "%c:", 'A' + windows->current_drive() - 1);
        break;
    case CUR_DIR:
        if (!count && !windows)
            current_directory(output, NULL);
        else {
            require_windows(windows);
            copy_drive_directory(output, windows, count ? drive_index(a) : 0, true);
        }
        break;
    case CUR_FULL_DIR:
        require_windows(windows);
        copy_drive_directory(output, windows, count ? drive_index(a) : windows->current_drive(), false);
        break;
    case CH_DIR:
        change_directory(output, windows, a, options);
        break;
    case DRIVE_READY:
        if (windows) {
            int current = windows->current_drive();
            /* Unlike the other drive operations, this recovered call omits +1. */
            if (windows->select_drive(drive_index(a) - 1)) {
                windows->select_drive(current);
                status = 2;
            }
        }
        format_integer(output, status);
        break;
    case READ:
        return read_line(output, a, b, options);
    case ASK:
        return ask(output, a, b, options);
    case SET:
        append_string(output, a);
        break;
    case SET_ASPTOP: {
        const char *root = windows ? windows->registry_string(
            "SOFTWARE\\AspenTech\\Aspen Plus\\41.0\\aplus", "asptop") : NULL;
        if (root && strlen(root) < VALUE_SIZE)
            append_string(output, root);
        else
            fputs("Unable to retrieve value of ASPTOP from Registry\n", stderr);
        break;
    }
    case LTRIM: case RTRIM: case TRIM:
        trim(output, operation, a);
        break;
    case LEFT: case RIGHT: case SUBSTR:
        slice(output, operation, args);
        break;
    case LENGTH:
        format_integer(output, (int64_t)strlen(a));
        break;
    case REMBLANK:
        for (; *a; ++a)
            if (!blank(*a))
                append(output, a, 1);
        break;
    case NWORD:
        format_integer(output, count);
        break;
    case WORD: {
        int32_t index = (int32_t)((uint32_t)decimal(a) + (uint32_t)start);
        if (index < 0)
            fail("apbatutl: Invalid word index");
        if (index < argc)
            append_string(output, argv[index]);
        break;
    }
    case FIND_WORD: case FIND_PREFIX:
        format_integer(output, find_word(operation, args, count));
        break;
    case FIND_STR: {
        const char *found = strstr(b, a);
        status = found ? (int)(found - b + 1) : 0;
        format_integer(output, status);
        break;
    }
    case PARSE:
        if (isalpha((unsigned char)*a)) {
            for (int i = 2; i < count; ++i) {
                if (i > 2)
                    append(output, " ", 1);
                append_string(output, args[i]);
            }
            assign(a, output, options);
            output[0] = '\0';
        }
        append_string(output, b);
        break;
    case END_SLASH: {
        const char *last = args[count - 1];
        size_t end = strlen(last);
        if (end && last[end - 1] == '"')
            --end;
        status = end && path_separator(last[end - 1]);
        format_integer(output, status);
        break;
    }
    case AP_STATUS:
        status = run_status(a);
        format_integer(output, status);
        break;
    case SET_EXIT:
        status = decimal(a);
        format_integer(output, status);
        break;
    }
    return status;
}

int apbatutl_run(int argc, char **argv, const struct apbatutl_windows_services *windows)
{
    if (argc < 3 || argv[1][0] == '-')
        return usage();

    unsigned options = 0;
    bool invalid_option = false;
    int command = 2;
    for (; command < argc && argv[command][0] == '-'; ++command) {
        switch (argv[command][1]) {
        case 'u': options |= UPPER; break;
        case 'l': options |= LOWER; break;
        case 'v': options |= VERBOSE; break;
        case 't': options |= DRY_RUN; break;
        case 'q': options |= QUIET; break;
        default: invalid_option = true; break;
        }
    }
    if (command == argc)
        return usage();

    size_t i = 0, command_count = sizeof commands / sizeof commands[0];
    while (i < command_count && strcmp(argv[command], commands[i].name))
        ++i;
    if (i == command_count)
        fail("apbatutl: Unknown function <%s>", argv[command]);
    int start = command + 1;
    int count = argc - start;
    if (count < commands[i].minimum)
        fail("apbatutl: Function <%s> requires a minimum of %d arguments (%s)",
             commands[i].name, commands[i].minimum, commands[i].arguments);
    if (count > commands[i].maximum)
        fail("apbatutl: Function <%s> can have at most %d arguments (%s)",
             commands[i].name, commands[i].maximum, commands[i].arguments);
    if (invalid_option)
        return usage();

    char name[NAME_SIZE], output[VALUE_SIZE] = "";
    if (strlen(argv[1]) >= sizeof name)
        fail("apbatutl: Environment variable name exceeds %d bytes", NAME_SIZE - 1);
    strcpy(name, argv[1]);
    if (options & (UPPER | LOWER))
        for (int j = start; j < argc; ++j)
            fold_case(argv[j], options);
    int status = execute_command(commands[i].operation, output, options, argc, argv, start, windows);
    assign(name, output, options);
    return status;
}
