#include <errno.h>
#include <fcntl.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>

enum { mark_size = 8, right_column = 79, day_seconds = 86400 };

// The reference stores the whole-day product in a signed 32-bit register.
static const int64_t max_elapsed = (INT32_MAX / day_seconds + INT64_C(1)) * day_seconds - 1;

struct options {
    const char *path;
    const char *message;
    bool keep;
    bool left;
    bool nested;
    bool quiet;
};

static const char usage[] =
    "\nUse APTIME to start/stop timing (uses file aptime.fil or /ffname)\n\n"
    "Syntax: APTIME {START | STOP} [/k] [/l] [/m] [/q] [/ffname] [\"message\"]\n\n"
    "   Specify /K to keep the last timemark\n"
    "   Specify /L to left justify timing output\n"
    "   Specify /M with START to allow nested timing\n"
    "   Specify /Q to skip the printing of current time\n"
    "   Specify /ffname to use fname instead of aptime.fil\n"
    "   The default message is \"ELAPSED TIME: \"\n";

static const char read_error[] = "Error: unable to retrieve starting time\n";

static int report_error(const char *message)
{
    fputs(message, stdout);
    return 0;
}

static struct options parse_options(int argc, char **argv)
{
    struct options options = {.path = "aptime.fil", .message = "Elapsed time: "};
    for (int i = 2; i < argc; ++i) {
        const char *argument = argv[i];
        if (strcasecmp(argument, "/k") == 0) {
            options.keep = true;
        } else if (strcasecmp(argument, "/l") == 0) {
            options.left = true;
        } else if (strcasecmp(argument, "/m") == 0) {
            options.nested = true;
        } else if (strcasecmp(argument, "/q") == 0) {
            options.quiet = true;
        } else if (strncasecmp(argument, "/f", 2) == 0) {
            options.path = argument + 2;
        } else {
            options.message = argument;
        }
    }
    return options;
}

static void print_aligned(const struct options *options, const char *prefix, const char *body)
{
    const size_t length = strlen(prefix) + strlen(body);
    const int padding = !options->left && length < right_column ? right_column - (int)length : 0;
    printf("%*s%s%s\n", padding, "", prefix, body);
}

static bool print_current_time(const struct options *options, time_t now)
{
    if (options->quiet) return true;
    static const char *const weekdays[] = {
        "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday",
    };
    static const char *const months[] = {
        "January", "February", "March", "April", "May", "June", "July", "August",
        "September", "October", "November", "December",
    };
    struct tm local;
    if (!localtime_r(&now, &local)) return false;
    const int hour = local.tm_hour % 12;
    char text[80];
    snprintf(text, sizeof(text), "%d:%02d %s %s, %s %d, %d",
             hour ? hour : 12, local.tm_min, local.tm_hour < 12 ? "AM" : "PM",
             weekdays[local.tm_wday], months[local.tm_mon], local.tm_mday,
             local.tm_year + 1900);
    print_aligned(options, "", text);
    return true;
}

static void print_elapsed(const struct options *options, int64_t elapsed)
{
    const int values[] = {
        (int)(elapsed / day_seconds), (int)(elapsed % day_seconds / 3600),
        (int)(elapsed % 3600 / 60), (int)(elapsed % 60),
    };
    static const char *const units[] = {"day", "hour", "minute", "second"};
    char duration[64] = "";
    size_t used = 0;
    for (size_t i = 0; i < sizeof(values) / sizeof(values[0]); ++i) {
        const int value = values[i];
        if (value == 0 && i != 3) continue;
        const int digits = value < 10 ? 1 : (i == 0 && value >= 100 ? 3 : 2);
        char number[16];
        snprintf(number, sizeof(number), "%d", value);
        const int written = snprintf(duration + used, sizeof(duration) - used,
                                     "%s%.*s %s%s", used ? " " : "", digits, number,
                                     units[i], value == 1 ? "" : "s");
        if (written < 0 || (size_t)written >= sizeof(duration) - used) return;
        used += (size_t)written;
    }
    print_aligned(options, options->message, duration);
}

static int start_timer(const struct options *options)
{
    const int operation = options->nested ? O_APPEND : O_TRUNC;
    const int file = open(options->path, O_WRONLY | O_CREAT | operation, 0666);
    if (file < 0) return report_error("Error: unable to _open time file\n");

    const time_t now = time(NULL);
    if (now == (time_t)-1 || !print_current_time(options, now)) {
        close(file);
        return report_error("Error: unable to retrieve current time\n");
    }
    uint8_t bytes[mark_size];
    for (size_t i = 0; i < sizeof(bytes); ++i) {
        bytes[i] = (uint8_t)((uint64_t)now >> (8 * i));
    }
    ssize_t written;
    do {
        written = write(file, bytes, sizeof(bytes));
    } while (written < 0 && errno == EINTR);
    const int close_status = close(file);
    if (written != sizeof(bytes) || close_status != 0) {
        return report_error("Error: unable to write time file\n");
    }
    return 1;
}

static int stop_timer(const struct options *options)
{
    const int file = open(options->path, O_RDWR);
    if (file < 0) return report_error(read_error);

    const time_t now = time(NULL);
    if (now == (time_t)-1 || !print_current_time(options, now)) {
        close(file);
        return report_error("Error: unable to retrieve current time\n");
    }
    const off_t remainder = lseek(file, -mark_size, SEEK_END);
    uint8_t bytes[mark_size];
    ssize_t count = -1;
    if (remainder >= 0 && remainder % mark_size == 0) {
        do {
            count = read(file, bytes, sizeof(bytes));
        } while (count < 0 && errno == EINTR);
    }
    if (count != sizeof(bytes)) {
        close(file);
        return report_error(read_error);
    }
    uint64_t start = 0;
    for (size_t i = 0; i < sizeof(bytes); ++i) {
        start |= (uint64_t)bytes[i] << (8 * i);
    }
    if (start > INT64_MAX || now < 0) {
        close(file);
        return report_error(read_error);
    }
    int64_t elapsed = now - (int64_t)start;
    if (elapsed < 0) {
        elapsed += day_seconds;
        if (elapsed <= 0) {
            close(file);
            return report_error("Error: negative time reading\n");
        }
    }
    if (elapsed > max_elapsed) {
        close(file);
        return report_error("Error: elapsed time exceeds range\n");
    }
    print_elapsed(options, elapsed);

    if (!options->keep && remainder != 0 && ftruncate(file, remainder) != 0) {
        close(file);
        return report_error("Error: unable to truncate time file\n");
    }
    if (close(file) != 0) return report_error("Error: unable to close time file\n");
    if (!options->keep && remainder == 0 && unlink(options->path) != 0) {
        return report_error("Error: unable to remove time file");
    }
    return 1;
}

int main(int argc, char **argv)
{
    if (argc < 2) return report_error(usage);
    const bool start = strcasecmp(argv[1], "START") == 0;
    if (!start && strcasecmp(argv[1], "STOP") != 0) return report_error(usage);
    const struct options options = parse_options(argc, argv);
    return start ? start_timer(&options) : stop_timer(&options);
}
