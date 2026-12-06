#include <ctype.h>
#include <math.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

enum { MAX_INPUTS = 6, BUCKETS = 2791, RECORD_BYTES = 256 };
enum { NO_DIFFERENCES = 1, DIFFERENCES = 3, ERROR = 11 };
enum { INDEX_COLUMN = 3, DEFAULT_SCALE_COLUMN = 49, DEFAULT_RESIDUAL_COLUMN = 63 };
enum { OUTSIDE_TABLE = 0, IN_TABLE = 2 };
enum ValueColumn { RESIDUAL, SCALE, INDEX };

/* The Windows executable stores this exact finite value for missing data. */
static const double missing = 0x1.3426172c74d82p+116;

struct Options {
    const char *inputs[MAX_INPUTS];
    size_t count;
    const char *output;
    enum ValueColumn column;
    bool common_only;
    double relative_tolerance;
    double absolute_tolerance;
};

struct Equation {
    struct Equation *next;
    struct Equation *bucket_next;
    uint32_t hash;
    char *name;
    double values[MAX_INPUTS];
    char codes[MAX_INPUTS];
};

struct Equations {
    struct Equation *first;
    struct Equation *last;
    struct Equation *buckets[BUCKETS];
};

static void usage(void)
{
    printf("\nUse Rtores to compare residual values from 2 to %d A+/RTOPT runs\n\n"
           "   Rtores [-o out_file] [-r reltol] [-a abstol] [-common]\n"
           "              [-scale] file1 file2 ...\n\n"
           "The residual files are generated with the 'print equation' command\n"
           "Options:\n"
           "   -o out_file   - send output to out_file\n"
           "   -r reltol     - specify relative tolerance for comparison\n"
           "   -a reltol     - specify absolute tolerance for comparison\n"
           "   -scale        - compare equation scales instead of values\n"
           "   -common       - ignore equations not common to files\n\n"
           "Return code: 1 = no diff, 3 = some diff, 11 = error\n", MAX_INPUTS);
}

static double parse_number(char *field)
{
    if (field == NULL || field[strspn(field, " ")] == '\0')
        return missing;

    char *exponent = strchr(field, 'D');
    if (exponent == NULL)
        exponent = strchr(field, 'd');

    if (exponent != NULL)
        *exponent = 'e';
    return atof(field);
}

static bool parse_options(int argc, char **argv, struct Options *options)
{
    bool valid = true;
    for (int i = 1; i < argc; ++i) {
        char *argument = argv[i];
        if (argument[0] != '-') {
            if (options->count == MAX_INPUTS)
                valid = false;
            else
                options->inputs[options->count++] = argument;
        } else if (isdigit((unsigned char)argument[1])) {
            continue;
        } else if (strncmp(argument, "-sc", 3) == 0) {
            options->column = SCALE;
        } else if (strncmp(argument, "-ub", 3) == 0) {
            /* This legacy mode reads a number from the index field. */
            options->column = INDEX;
        } else if (argument[1] == 'o') {
            options->output = ++i < argc ? argv[i] : NULL;
        } else if (strcasecmp(argument, "-common") == 0 ||
                   strcasecmp(argument, "-comm") == 0) {
            options->common_only = true;
        } else if (argument[1] == 'r' || argument[1] == 'a') {
            double *tolerance = argument[1] == 'r' ? &options->relative_tolerance
                                                    : &options->absolute_tolerance;
            char *field = argument[2] != '\0' ? argument + 2 : (++i < argc ? argv[i] : NULL);
            *tolerance = parse_number(field);
        } else {
            valid = false;
        }
    }
    return valid && options->count >= 2;
}

static uint32_t equation_hash(const char *name)
{
    uint32_t hash = 0;
    for (const unsigned char *p = (const unsigned char *)name; *p != '\0'; ++p) {
        hash = (hash << 4) + *p;
        uint32_t high = hash & UINT32_C(0xf0000000);
        hash = (hash ^ (high >> 24)) & ~high;
    }
    return hash;
}

static struct Equation *find_or_add(struct Equations *equations, char *name)
{
    for (char *p = name; *p != '\0'; ++p)
        *p = (char)toupper((unsigned char)*p);

    uint32_t hash = equation_hash(name);
    struct Equation **bucket = &equations->buckets[hash % BUCKETS];
    for (struct Equation *entry = *bucket; entry != NULL; entry = entry->bucket_next) {
        if (entry->hash == hash && strcmp(entry->name, name) == 0)
            return entry;
    }

    struct Equation *entry = calloc(1, sizeof *entry);
    if (entry == NULL)
        return NULL;
    entry->name = strdup(name);
    if (entry->name == NULL) {
        free(entry);
        return NULL;
    }
    entry->hash = hash;
    for (size_t i = 0; i < MAX_INPUTS; ++i)
        entry->values[i] = missing;

    if (equations->last != NULL)
        equations->last->next = entry;
    else
        equations->first = entry;
    equations->last = entry;

    entry->bucket_next = *bucket;
    *bucket = entry;
    return entry;
}

static void free_equations(struct Equations *equations)
{
    struct Equation *entry = equations->first;
    while (entry != NULL) {
        struct Equation *next = entry->next;
        free(entry->name);
        free(entry);
        entry = next;
    }
}

/* UCRT text input folds CRLF and stops at a DOS end-of-file marker. */
static bool read_record(FILE *stream, char line[RECORD_BYTES], bool *end_of_text)
{
    size_t length = 0;
    while (!*end_of_text && length + 1 < RECORD_BYTES) {
        int byte = getc(stream);
        if (byte == EOF || byte == 0x1a) {
            *end_of_text = true;
            break;
        }
        if (byte == '\r') {
            int next = getc(stream);
            if (next == '\n')
                byte = '\n';
            else if (next != EOF)
                ungetc(next, stream);
        }
        line[length++] = (char)byte;
        if (byte == '\n')
            break;
    }
    line[length] = '\0';
    return length != 0;
}

static size_t value_column(const char *line, const char *label, size_t prior)
{
    const char *start = strstr(line, label);
    if (start == NULL)
        return prior;

    for (const char *p = start; p != line;) {
        if (*--p == ' ')
            return (size_t)(p + 1 - line);
    }
    return prior;
}

static bool read_input(struct Equations *equations, const struct Options *options, size_t input)
{
    const char *path = options->inputs[input];
    FILE *stream = fopen(path, "rb");
    if (stream == NULL) {
        fprintf(stderr, "Can't open %s\n", path);
        return true;
    }

    const char *delimiters = " \n\r\t";
    size_t scale_column = DEFAULT_SCALE_COLUMN;
    size_t residual_column = DEFAULT_RESIDUAL_COLUMN;
    size_t code_column = RECORD_BYTES;
    int state = OUTSIDE_TABLE;
    bool end_of_text = false;
    bool ok = true;
    char line[RECORD_BYTES];
    while (read_record(stream, line, &end_of_text)) {
        size_t length = strlen(line);
        if (length < 8 || !isdigit((unsigned char)line[6]) || line[7] != ' ') {
            state = OUTSIDE_TABLE;
        } else if (state == IN_TABLE) {
            char *token_state;
            char *index = strtok_r(line, delimiters, &token_state);
            char *name = strtok_r(NULL, delimiters, &token_state);
            if (index == NULL || !isdigit((unsigned char)index[0]) ||
                name == NULL || strpbrk(name, "._") == NULL) {
                state = OUTSIDE_TABLE;
                continue;
            }

            size_t column = residual_column;
            if (options->column == SCALE)
                column = scale_column;
            else if (options->column == INDEX)
                column = INDEX_COLUMN;

            char code = code_column < length ? line[code_column] : ' ';
            double value = parse_number(column < length ? line + column : NULL);
            struct Equation *entry = find_or_add(equations, name);
            if (entry == NULL) {
                fputs("Can't allocate equation comparison data\n", stderr);
                ok = false;
                break;
            }
            entry->values[input] = value;
            entry->codes[input] = code;
            continue;
        }

        const char *header = strchr(line, '-');
        if (header == NULL || strncmp(header, "-index-  -----------", 20) != 0 ||
            strstr(header, "----------------equation--------------") == NULL)
            continue;

        state = IN_TABLE;
        const char *code = strstr(line, "code");
        if (code != NULL)
            code_column = (size_t)(code - line) + 3;
        scale_column = value_column(line, "----scale---", scale_column);
        residual_column = value_column(line, "-scaled", residual_column);
    }

    if (ferror(stream)) {
        fprintf(stderr, "Can't read %s\n", path);
        ok = false;
    }
    fclose(stream);
    return ok;
}

static int compare_values(double first, double second, const struct Options *options)
{
    double difference = fabs(first - second);
    double relative_limit = (fabs(first) + fabs(second)) * 0.5 * options->relative_tolerance;
    if (relative_limit > difference || options->absolute_tolerance > difference)
        return 0;
    return first == missing || second == missing ? 1 : 2;
}

static bool report(FILE *output, const struct Equations *equations, const struct Options *options)
{
    const char *mode = options->column == SCALE ? "scale" : "residual";
    fprintf(output, "Comparing %s of the following RTOPT runs\n", mode);
    for (size_t i = 0; i < options->count; ++i)
        fprintf(output, "   %s\n", options->inputs[i]);
    fputs("--Equation---------------------------values and codes----------------\n", output);

    bool differences = false;
    for (const struct Equation *entry = equations->first; entry != NULL; entry = entry->next) {
        double first = missing;
        for (size_t i = 0; i < options->count; ++i) {
            if (entry->values[i] != missing) {
                first = entry->values[i];
                break;
            }
        }

        int severity = 0;
        for (size_t i = 0; i < options->count; ++i) {
            int result = compare_values(first, entry->values[i], options);
            if (result > severity)
                severity = result;
        }
        if (severity <= (int)options->common_only)
            continue;

        differences = true;
        fprintf(output, "%-34s", entry->name);
        for (size_t i = 0; i < options->count; ++i) {
            if (entry->values[i] == missing)
                fprintf(output, " %15s", " ");
            else
                fprintf(output, " %13g %c", entry->values[i], entry->codes[i]);
        }
        fputc('\n', output);
    }
    return differences;
}

int main(int argc, char **argv)
{
    struct Options options = {
        .column = RESIDUAL,
        .relative_tolerance = 0.0005,
        .absolute_tolerance = 0.0001,
    };
    if (!parse_options(argc, argv, &options)) {
        usage();
        return ERROR;
    }

    FILE *output = stdout;
    if (options.output != NULL) {
        output = fopen(options.output, "w");
        if (output == NULL) {
            fprintf(stderr, "Can't open %s\n", options.output);
            return ERROR;
        }
    }

    struct Equations equations = {0};
    int result = ERROR;
    bool ok = true;
    for (size_t i = 0; i < options.count && ok; ++i)
        ok = read_input(&equations, &options, i);
    if (ok)
        result = report(output, &equations, &options) ? DIFFERENCES : NO_DIFFERENCES;
    free_equations(&equations);

    bool write_error = ferror(output) != 0;
    int write_status = output == stdout ? fflush(output) : fclose(output);
    if (write_error || write_status != 0) {
        fputs("Can't write comparison output\n", stderr);
        return ERROR;
    }
    return result;
}
