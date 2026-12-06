#ifndef SIMEXEC_INTERNAL_H
#define SIMEXEC_INTERNAL_H

#include "simexecutive.h"
#include <stdbool.h>

extern const SimExecTypeInfo assay_type, diagnostic_type;

SimExecResult simexec_invoke_assay(const SimExecHost *, size_t, const SimExecValue *, SimExecValue *);
SimExecResult simexec_invoke_diagnostic(const SimExecHost *, size_t, const SimExecValue *);
SimExecResult simexec_encode(const uint16_t *, char **);
SimExecResult simexec_decode(const char *, uint16_t **);
SimExecResult simexec_pack(const SimExecHost *, int64_t *, const uint16_t *, size_t);

#endif
