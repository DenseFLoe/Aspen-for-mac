#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

/* The output file uses the same on-disk newlines as the Windows text stream. */
static void write_text(FILE *output, const char *text)
{
    const char *newline;
    while ((newline = strchr(text, '\n')) != NULL) {
        fwrite(text, 1, (size_t)(newline - text), output);
        fputs("\r\n", output);
        text = newline + 1;
    }
    fputs(text, output);
}

/* Preserve the original text-mode fgets(100), CR replacement, and fputs. */
static void copy_input(FILE *input, FILE *output)
{
    char chunk[100];
    size_t length = 0;
    int byte;

    while ((byte = fgetc(input)) != EOF && byte != 0x1a) {
        if (byte == '\r') {
            int following = fgetc(input);
            if (following == '\n') {
                byte = '\n';
            } else {
                byte = ' ';
                if (following != EOF) {
                    ungetc(following, input);
                }
            }
        }

        chunk[length++] = (char)byte;
        if (byte == '\n' || length == sizeof(chunk) - 1) {
            chunk[length] = '\0';
            write_text(output, chunk);
            length = 0;
        }
    }
    if (length != 0 && !ferror(input)) {
        chunk[length] = '\0';
        write_text(output, chunk);
    }
}

static void append_input(FILE *output, const char *path, const char *warning)
{
    FILE *input = fopen(path, "rb");
    if (input != NULL) {
        struct stat info;
        if (fstat(fileno(input), &info) != 0 || S_ISDIR(info.st_mode)) {
            /* Darwin fopen can succeed for a directory opened for reading. */
            fclose(input);
            input = NULL;
        }
    }
    if (input == NULL) {
        puts(warning);
        return;
    }
    copy_input(input, output);
    fclose(input);
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Error: Problem name must be supplied");
        return 0;
    }

    const char *problem = argv[1];
    const char var_suffix[] = ".var";
    size_t name_length = strlen(problem);
    char *var_path = malloc(name_length + sizeof(var_suffix));
    if (var_path == NULL) {
        fputs("Error:  Could not allocate variables file path\n", stderr);
        return EXIT_FAILURE;
    }
    memcpy(var_path, problem, name_length);
    memcpy(var_path + name_length, var_suffix, sizeof(var_suffix));

    FILE *output = fopen("skel.rto", "wb");
    if (output == NULL) {
        puts("Error:  Could not open skel.rto file");
        free(var_path);
        return 0;
    }

    fputs("!    Keyword input file for problem ", output);
    write_text(output, problem);
    write_text(output, "\n"
               "!\n"
               "  RT-OPT\n"
               "    READ-OPT=NO READ-PLANT=NO\n\n"
               "  SOLVER LS-SQP\n\n"
               "  TAGS\n");

    append_input(output, var_path, "Warning:  No variables file found");
    write_text(output, "\n");
    append_input(output, "o3vars.o3n", "Warning:  No SET-VAR file found");

    fclose(output);
    free(var_path);
    return 0;
}
