#define _POSIX_C_SOURCE 200809L
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>

static const char help[] =
    "\nUtility for checking path (variables) by Hern Chen. Version 1.0 (5/31/2007)\n"
    "\nUsage: ChkPath [-h] [env_var1 env_var2 ...]\n"
    "\nExamples:\n"
    "   ChkPath\n"
    "   ChkPath PATH LIB INCLUDE\n"
    "\nNon-zero return code indicates likely error(s)\n";

static bool requests_help(const char *argument)
{
    return argument[0] == '?' || argument[0] == '-' ||
           (argument[0] != '\0' && argument[1] == '?') ||
           strcasecmp(argument, "/h") == 0 ||
           strcasecmp(argument, "/help") == 0;
}

static size_t check_entry(const char *entry)
{
    size_t errors = 0;
    struct stat attributes;

    printf("(%s)\n", entry);
    if (stat(entry, &attributes) != 0) {
        puts("   *** the directory does not exist ***");
        ++errors;
    } else if (!S_ISDIR(attributes.st_mode)) {
        puts("   *** this is a file (not directory) ***");
        ++errors;
    }

    const size_t length = strlen(entry);
    if (isspace((unsigned char)entry[0]) ||
        isspace((unsigned char)entry[length - 1])) {
        puts("   *** it contains leading/trailing space(s) ***");
        ++errors;
    }

    const char *special = strchr(entry, '%');
    if (special == NULL) {
        special = strchr(entry, '?');
    }
    if (special != NULL) {
        printf("   *** it contains %c ***\n", *special);
        ++errors;
    }

    if (entry[0] != '/') {
        puts("   *** this is not an absolute path ***");
        ++errors;
    }

    // Preserve the original exemption for a doubled separator at the start.
    if (strstr(entry + 1, "//") != NULL) {
        puts("     * it has extra slash");
    }

    return errors;
}

static int check_environment(const char *name)
{
    const char *value = getenv(name);
    if (value == NULL) {
        printf("\n ***** Enviroment variable (%s) is not set *****\n", name);
        return EXIT_SUCCESS;
    }

    char *list = strdup(value);
    if (list == NULL) {
        fputs("ChkPath: unable to copy the path list\n", stderr);
        return EXIT_FAILURE;
    }

    printf("\n<<<Checking enviroment variable (%s)>>>\n", name);
    size_t errors = 0;
    char *cursor = NULL;
    for (char *entry = strtok_r(list, ":", &cursor); entry != NULL;
         entry = strtok_r(NULL, ":", &cursor)) {
        errors += check_entry(entry);
    }
    free(list);

    if (errors != 0) {
        printf("\n***** %s may have %zu serious errors\n", name, errors);
    }
    // The original main discards the diagnostic count and returns zero.
    return EXIT_SUCCESS;
}

int main(int argc, char *argv[])
{
    if (argc < 2) {
        return check_environment("PATH");
    }

    int status = EXIT_SUCCESS;
    for (int index = 1; index < argc; ++index) {
        if (requests_help(argv[index])) {
            fputs(help, stdout);
        } else if (check_environment(argv[index]) != EXIT_SUCCESS) {
            status = EXIT_FAILURE;
        }
    }
    return status;
}
