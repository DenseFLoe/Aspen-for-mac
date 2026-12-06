#include "internal.h"

#include <iconv.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static const SimExecMethod diagnostic_methods[] = {
    {"SendMsgToHistory", 0x60040000, 1, 0}, {"SendMsgToTerminal", 0x60040001, 1, 0},
    {"RaiseError", 0x60040002, 3, 0}
};
const SimExecTypeInfo diagnostic_type = {
    "IATCapeXDiagnostic", &SIMEXEC_IDIAGNOSTIC, diagnostic_methods,
    sizeof(diagnostic_methods) / sizeof(diagnostic_methods[0])
};

/* The original uses CP_ACP. Use an explicit portable encoding in the Mac API.
 * iconv rejects a character outside that encoding instead of losing an ID.
 */
static SimExecResult convert(const char *to, const char *from, const void *input, size_t in_bytes,
                             void *output, size_t out_bytes)
{
    iconv_t conversion = iconv_open(to, from);
    if (conversion == (iconv_t)-1)
        return SIMEXEC_FAIL;

    char *source = (char *)input;
    char *destination = output;
    size_t result = iconv(conversion, &source, &in_bytes, &destination, &out_bytes);
    int failure = errno;
    iconv_close(conversion);
    if (result == (size_t)-1)
        return failure == EILSEQ || failure == EINVAL ? SIMEXEC_TYPE_MISMATCH : SIMEXEC_FAIL;
    return SIMEXEC_OK;
}

SimExecResult simexec_encode(const uint16_t *text, char **output)
{
    *output = NULL;
    if (!text)
        return SIMEXEC_BAD_ARGUMENT;
    size_t count = 0;
    while (text[count])
        ++count;
    char *bytes = malloc(count + 1);
    if (!bytes)
        return SIMEXEC_NO_MEMORY;

    SimExecResult result = convert("CP1252", "UTF-16LE", text, (count + 1) * 2, bytes, count + 1);
    if (result != SIMEXEC_OK) {
        free(bytes);
        return result;
    }

    *output = bytes;
    return SIMEXEC_OK;
}

SimExecResult simexec_decode(const char *text, uint16_t **output)
{
    *output = NULL;
    size_t bytes = strlen(text) + 1;
    uint16_t *characters = malloc(bytes * sizeof(*characters));
    if (!characters)
        return SIMEXEC_NO_MEMORY;

    SimExecResult result = convert("UTF-16LE", "CP1252", text, bytes, characters, bytes * 2);
    if (result != SIMEXEC_OK) {
        free(characters);
        return result;
    }

    *output = characters;
    return SIMEXEC_OK;
}

SimExecResult simexec_pack(const SimExecHost *host, int64_t *packed, const uint16_t *text, size_t width)
{
    char *bytes;
    SimExecResult result = simexec_encode(text, &bytes);
    if (result == SIMEXEC_OK) {
        host->rto_str2int_c(packed, bytes, width);
        free(bytes);
    }
    return result;
}

static SimExecResult send_message(const SimExecHost *host, bool history, const SimExecValue *argument)
{
    if (argument->type != SIMEXEC_TEXT)
        return SIMEXEC_TYPE_MISMATCH;
    if ((history && !host->dms_wrthstr) || (!history && !host->dms_wrttrmh))
        return SIMEXEC_DEPENDENCY_MISSING;

    char *message;
    SimExecResult result = simexec_encode(argument->data.text, &message);
    if (result != SIMEXEC_OK)
        return result;

    size_t length = strlen(message);
    if (history) {
        const int64_t history_device = 132;
        host->dms_wrthstr(message, &history_device, length);
    } else {
        host->dms_wrttrmh(message, length);
    }
    free(message);
    return SIMEXEC_OK;
}

static SimExecResult raise_error(const SimExecHost *host, const SimExecValue *args)
{
    if (args[0].type != SIMEXEC_I32 || args[1].type != SIMEXEC_TEXT || args[2].type != SIMEXEC_TEXT)
        return SIMEXEC_TYPE_MISMATCH;
    int64_t severity = args[0].data.i32;
    if (severity < 0 || severity > 3)
        return SIMEXEC_FAIL;
    if (!host->rto_str2int_c || !host->dms_irrchk2 || !host->dms_wrterr)
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t context[2];
    SimExecResult result = simexec_pack(host, context, args[1].data.text, 8);
    if (result != SIMEXEC_OK)
        return result;

    const int64_t error_unit = 999;
    if (!host->dms_irrchk2(context, &severity, &error_unit))
        return SIMEXEC_OK;

    char *message;
    result = simexec_encode(args[2].data.text, &message);
    if (result != SIMEXEC_OK)
        return result;
    host->dms_wrterr(message, strlen(message));
    free(message);
    return SIMEXEC_OK;
}

SimExecResult simexec_invoke_diagnostic(const SimExecHost *host, size_t method, const SimExecValue *args)
{
    if (method < 2)
        return send_message(host, method == 0, args);
    return raise_error(host, args);
}
