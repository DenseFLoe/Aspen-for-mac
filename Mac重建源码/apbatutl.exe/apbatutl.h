#ifndef APBATUTL_H
#define APBATUTL_H

#include <stdbool.h>

/* Drive numbers are one-based. Zero denotes the current drive for a directory
 * query. The registry lookup uses HKEY_LOCAL_MACHINE in the 64-bit view. */
struct apbatutl_windows_services {
    int (*current_drive)(void);
    const char *(*drive_directory)(int drive);
    bool (*select_drive)(int drive);
    void (*change_directory)(const char *path);
    const char *(*registry_string)(const char *subkey, const char *name);
};

int apbatutl_run(int argc, char **argv, const struct apbatutl_windows_services *windows);

#endif
