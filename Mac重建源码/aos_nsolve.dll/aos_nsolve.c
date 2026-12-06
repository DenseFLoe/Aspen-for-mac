#define _POSIX_C_SOURCE 200809L

#include "aos_nsolve.h"

#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

typedef struct {
    const char *name;
    const char *description;
    AosNsolveOptionType type;
    AosNsolveValue min;
    AosNsolveValue max;
    AosNsolveValue initial;
} OptionDefinition;

enum OptionIndex {
    FUNCTION_TOLERANCE, MAXIMUM_FUNCTION_ERROR, VARIABLE_TOLERANCE, TRUST_RADIUS,
    MAXIMUM_ITERATIONS, BOUND_ITERATIONS, DIVERGENT_STEPS, STABLE_ITERATIONS,
    STABILIZATION, CHECK_STEPS, PRINT_LEVEL
};

/* PE 0x1120-0x16a2 and .rdata 0x5290-0x54ff. */
static const OptionDefinition definitions[AOS_NSOLVE_OPTION_COUNT] = {
    {"Function_tolerance", "RMS convergence tolerance on residuals",
     AOS_NSOLVE_REAL, {.real = 0}, {.real = 1000}, {.real = 1e-6}},
    {"Maximum_function_error", "Maximum function error allowed",
     AOS_NSOLVE_REAL, {.real = 1e10}, {.real = 1e35}, {.real = 1e30}},
    {"Variable_tolerance", "Relative variable step tolerance",
     AOS_NSOLVE_REAL, {.real = 1e-5}, {.real = 1}, {.real = 0.01}},
    {"Trust_radius", "Initial trust region radius fraction",
     AOS_NSOLVE_REAL, {.real = 0.001}, {.real = 10}, {.real = 0.1}},
    {"Maximum_iterations", "Maximum iterations allowed",
     AOS_NSOLVE_INTEGER, {.integer = 1}, {.integer = 10000000}, {.integer = 100}},
    {"Bound_iterations", "Maximum iterations on bound allowed",
     AOS_NSOLVE_INTEGER, {.integer = 1}, {.integer = 10000000}, {.integer = 20}},
    {"Divergent_steps", "Maximum divergent steps allowed",
     AOS_NSOLVE_INTEGER, {.integer = 1}, {.integer = 10000000}, {.integer = 20}},
    {"Stable_iterations", "Initial number of stabilizing iterations",
     AOS_NSOLVE_INTEGER, {.integer = 0}, {.integer = 10000000}, {.integer = 4}},
    {"Stabilization", "(0=dogleg;1=1d-search)",
     AOS_NSOLVE_INTEGER, {.integer = 0}, {.integer = 1}, {.integer = 1}},
    {"Check_steps", "Check variable steps?(0=no;1=yes)",
     AOS_NSOLVE_INTEGER, {.integer = 0}, {.integer = 1}, {.integer = 1}},
    {"Print_level", "Local diagnostic level",
     AOS_NSOLVE_INTEGER, {.integer = 0}, {.integer = 10}, {.integer = 5}}
};

typedef struct {
    AosNsolveInterface factory;
    AosNsolveInterface options;
    AosNsolveInterface utility;
    uint32_t refs;
} Factory;

typedef struct {
    void *storage;
    int64_t variables;
    int64_t nonzeros;
    AosNsolvePattern pattern;
    double *x, *bounds_first, *bounds_second, *weights, *residuals, *jacobian;
    void *work_10, *work_15, *work_22, *work_23, *work_24, *work_25, *work_26, *work_27;
    double function_tolerance, maximum_function_error, variable_tolerance, trust_radius;
    uint64_t work_33, work_34;
    double infinity_bound;
    int64_t decomposition_length, maximum_iterations, bound_iterations, divergent_steps;
    int64_t iterations, stable_iterations, stabilization, check_steps, print_level;
    int64_t work_41, work_44, work_46, work_48, work_49, work_50, work_51, work_52, work_54;
    int64_t diagnostic_unit, status;
} Workspace;

typedef struct {
    AosNsolveInterface utility;
    uint32_t refs;
    AosNsolveInterface solver;
    AosNsolveModel model;
    AosNsolveReporter reporter;
    Workspace work;
} Solver;

static const AosNsolveFactoryVtable factory_vtable;
static const AosNsolveOptionsVtable options_vtable;
static const AosNsolveUtilityVtable factory_utility_vtable;
static const AosNsolveUtilityVtable solver_utility_vtable;
static const AosNsolveSolverVtable solver_vtable;
static const AosNsolveId id_utility = AOS_NSOLVE_ID_UTIL_INIT;
static const AosNsolveId id_options = AOS_NSOLVE_ID_OPTIONS_INIT;
static const AosNsolveId id_solver = AOS_NSOLVE_ID_SOLVER_INIT;
static const AosNsolveId id_factory = AOS_NSOLVE_ID_FACTORY_INIT;
static const AosNsolveId id_unknown = AOS_NSOLVE_ID_UNKNOWN_INIT;

static pthread_mutex_t state_mutex = PTHREAD_MUTEX_INITIALIZER;
/* The math runtime's common blocks are shared across solves. */
static pthread_mutex_t solve_mutex = PTHREAD_MUTEX_INITIALIZER;
static Factory *singleton;
static AosNsolveValue values[AOS_NSOLVE_OPTION_COUNT];
static AosNsolveRuntime runtime;

static Factory *factory_owner(AosNsolveInterface *face)
{
    if (face->vtable == &options_vtable.base)
        return (Factory *)((char *)face - offsetof(Factory, options));
    if (face->vtable == &factory_utility_vtable.base)
        return (Factory *)((char *)face - offsetof(Factory, utility));
    return (Factory *)face;
}

static Solver *solver_owner(AosNsolveInterface *face)
{
    if (face->vtable == &solver_vtable.base)
        return (Solver *)((char *)face - offsetof(Solver, solver));
    return (Solver *)face;
}

static uint32_t factory_retain(AosNsolveInterface *face)
{
    pthread_mutex_lock(&state_mutex);
    uint32_t refs = ++factory_owner(face)->refs;
    pthread_mutex_unlock(&state_mutex);
    return refs;
}

static uint32_t factory_release(AosNsolveInterface *face)
{
    pthread_mutex_lock(&state_mutex);
    Factory *factory = factory_owner(face);
    uint32_t refs = --factory->refs;
    if (refs == 0) {
        singleton = NULL;
        free(factory);
    }
    pthread_mutex_unlock(&state_mutex);
    return refs;
}

static uint32_t solver_retain(AosNsolveInterface *face)
{
    pthread_mutex_lock(&state_mutex);
    uint32_t refs = ++solver_owner(face)->refs;
    pthread_mutex_unlock(&state_mutex);
    return refs;
}

static uint32_t solver_release(AosNsolveInterface *face)
{
    pthread_mutex_lock(&state_mutex);
    Solver *solver = solver_owner(face);
    uint32_t refs = --solver->refs;
    pthread_mutex_unlock(&state_mutex);
    if (refs == 0) {
        free(solver->work.storage);
        free(solver);
    }
    return refs;
}

static int same_id(const AosNsolveId *left, const AosNsolveId *right)
{
    return memcmp(left->bytes, right->bytes, sizeof left->bytes) == 0;
}

static int32_t factory_query(AosNsolveInterface *face, const AosNsolveId *id,
                             AosNsolveInterface **result)
{
    if (!id || !result)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    Factory *factory = factory_owner(face);
    AosNsolveInterface *match;
    if (same_id(id, &id_factory))
        match = &factory->factory;
    else if (same_id(id, &id_options))
        match = &factory->options;
    else if (same_id(id, &id_utility) || same_id(id, &id_unknown))
        match = &factory->utility;
    else
        return AOS_NSOLVE_NO_INTERFACE;
    factory_retain(match);
    *result = match;
    return AOS_NSOLVE_OK;
}

static int32_t solver_query(AosNsolveInterface *face, const AosNsolveId *id,
                            AosNsolveInterface **result)
{
    if (!id || !result)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    Solver *solver = solver_owner(face);
    AosNsolveInterface *match;
    if (same_id(id, &id_solver))
        match = &solver->solver;
    else if (same_id(id, &id_utility) || same_id(id, &id_unknown))
        match = &solver->utility;
    else
        return AOS_NSOLVE_NO_INTERFACE;
    solver_retain(match);
    *result = match;
    return AOS_NSOLVE_OK;
}

static const char *version(AosNsolveInterface *face)
{
    (void)face;
    return "1";
}

static const char *long_name(AosNsolveInterface *face)
{
    (void)face;
    return "NSOLVE as ext AOS solver";
}

static const char *short_name(AosNsolveInterface *face)
{
    (void)face;
    return "NSOLVE non-linear solver";
}

static int32_t option_count(AosNsolveInterface *face)
{
    (void)face;
    return AOS_NSOLVE_OPTION_COUNT;
}

static int find_option(const char *name)
{
    for (int i = 0; i < AOS_NSOLVE_OPTION_COUNT; ++i)
        if (strcasecmp(name, definitions[i].name) == 0)
            return i;
    return -1;
}

static char *copy_string(const AosNsolveRuntime *bound, const char *source)
{
    int32_t length = (int32_t)strlen(source) + 1;
    char *dest = bound->allocate_string(bound->context, length);
    if (dest)
        memcpy(dest, source, (size_t)length);
    return dest;
}

static AosNsolveRuntime runtime_snapshot(void)
{
    pthread_mutex_lock(&state_mutex);
    AosNsolveRuntime snapshot = runtime;
    pthread_mutex_unlock(&state_mutex);
    return snapshot;
}

static int32_t option_names(AosNsolveInterface *face, char **names, size_t capacity)
{
    (void)face;
    if (!names || capacity < AOS_NSOLVE_OPTION_COUNT)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    AosNsolveRuntime bound = runtime_snapshot();
    if (!bound.allocate_string)
        return AOS_NSOLVE_RUNTIME_MISSING;
    char *copies[AOS_NSOLVE_OPTION_COUNT];
    for (size_t i = 0; i < AOS_NSOLVE_OPTION_COUNT; ++i) {
        copies[i] = copy_string(&bound, definitions[i].name);
        if (!copies[i]) {
            while (i > 0)
                bound.release_string(bound.context, copies[--i]);
            return AOS_NSOLVE_NO_MEMORY;
        }
    }
    memcpy(names, copies, sizeof copies);
    return AOS_NSOLVE_OK;
}

static int32_t option_get(AosNsolveInterface *face, const char *name,
                          AosNsolveOptionType *type, AosNsolveValue *value)
{
    (void)face;
    if (!name || !type || !value)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    int i = find_option(name);
    if (i < 0)
        return AOS_NSOLVE_UNKNOWN_OPTION;
    *type = definitions[i].type;
    pthread_mutex_lock(&state_mutex);
    *value = values[i];
    pthread_mutex_unlock(&state_mutex);
    return AOS_NSOLVE_OK;
}

static int32_t option_describe(AosNsolveInterface *face, const char *name,
                               AosNsolveOption *description)
{
    if (!description)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    AosNsolveOption option = {0};
    int32_t result = option_get(face, name, &option.type, &option.value);
    if (result != AOS_NSOLVE_OK)
        return result;
    AosNsolveRuntime bound = runtime_snapshot();
    if (!bound.allocate_string)
        return AOS_NSOLVE_RUNTIME_MISSING;
    const OptionDefinition *definition = &definitions[find_option(name)];
    option.name = copy_string(&bound, definition->name);
    if (!option.name)
        return AOS_NSOLVE_NO_MEMORY;
    option.description = copy_string(&bound, definition->description);
    if (!option.description) {
        bound.release_string(bound.context, option.name);
        return AOS_NSOLVE_NO_MEMORY;
    }
    option.min = definition->min;
    option.max = definition->max;
    *description = option;
    return AOS_NSOLVE_OK;
}

static int32_t option_set(AosNsolveInterface *face, const char *name, AosNsolveValue value)
{
    (void)face;
    if (!name)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    int i = find_option(name);
    if (i < 0)
        return AOS_NSOLVE_UNKNOWN_OPTION;
    const OptionDefinition *definition = &definitions[i];
    /* An ordered comparison rejects NaN and accepts both endpoints. */
    if (definition->type == AOS_NSOLVE_REAL) {
        if (!(value.real >= definition->min.real && value.real <= definition->max.real))
            return AOS_NSOLVE_OUT_OF_RANGE;
    } else if (value.integer < definition->min.integer || value.integer > definition->max.integer) {
        return AOS_NSOLVE_OUT_OF_RANGE;
    }
    pthread_mutex_lock(&state_mutex);
    values[i] = value;
    pthread_mutex_unlock(&state_mutex);
    return AOS_NSOLVE_OK;
}

static int32_t factory_create(AosNsolveInterface *face, const AosNsolveModel *model,
                              const AosNsolveReporter *reporter, AosNsolveInterface **result)
{
    (void)face;
    if (!model || !model->variables || !model->equations || !model->bounds ||
        !model->set_values || !model->get_values || !model->evaluate ||
        !model->nonzeros || !model->pattern || !reporter || !reporter->report || !result)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    Solver *solver = calloc(1, sizeof *solver);
    if (!solver)
        return AOS_NSOLVE_NO_MEMORY;
    solver->solver.vtable = &solver_vtable.base;
    solver->utility.vtable = &solver_utility_vtable.base;
    solver->refs = 1;
    solver->model = *model;
    solver->reporter = *reporter;
    *result = &solver->solver;
    return AOS_NSOLVE_OK;
}

/* PE 0x1000, called when the decomposition workspace is first allocated. */
static void initialize_common_blocks(const AosNsolveRuntime *bound)
{
    for (size_t i = 0; i < 10; ++i)
        bound->spopt2[i] = 999;
    bound->spopt2[6] = 0;
    bound->spopt2[10] = 2;
    bound->spopt2[11] = 4;
    bound->spopt1[0] = 1e30;
    bound->spopt1[1] = 1e30;
    bound->spopt1[2] = 1;
    bound->sparmi[1] = 2;
    bound->sparmi[2] = 4;
}

static void *workspace_vector(unsigned char **cursor, size_t length)
{
    void *vector = *cursor;
    *cursor += length * sizeof(double);
    return vector;
}

static int32_t allocate_workspace(Workspace *work, int64_t variables, int64_t nonzeros)
{
    /* The original converts this length to a signed 32-bit integer at 0x1ab0. */
    int64_t columns = (variables + (5 * variables) / 8 + nonzeros / 2) / 2;
    int64_t decomposition = 9 * (nonzeros / 4 + 10 + variables + columns)
                            + 11 * nonzeros + 2 * variables;
    if (decomposition > INT32_MAX)
        return AOS_NSOLVE_INVALID_ARGUMENT;

    size_t n = (size_t)variables, z = (size_t)nonzeros, d = (size_t)decomposition;
    size_t entries = 25 * n + 2 * z + 2 * d;
    unsigned char *memory = calloc(entries, sizeof(double));
    if (!memory)
        return AOS_NSOLVE_NO_MEMORY;

    free(work->storage);
    *work = (Workspace){
        .storage = memory, .variables = variables, .nonzeros = nonzeros,
        .decomposition_length = decomposition, .infinity_bound = 1e30, .work_52 = 999
    };
    unsigned char *cursor = memory;
    work->x = workspace_vector(&cursor, n);
    work->residuals = workspace_vector(&cursor, n);
    work->jacobian = workspace_vector(&cursor, z);
    work->bounds_first = workspace_vector(&cursor, n);
    work->bounds_second = workspace_vector(&cursor, n);
    work->weights = workspace_vector(&cursor, n);
    work->work_10 = workspace_vector(&cursor, n);
    work->work_15 = workspace_vector(&cursor, n);
    work->work_22 = workspace_vector(&cursor, n);
    work->work_23 = workspace_vector(&cursor, n);
    work->work_24 = workspace_vector(&cursor, z + 2 * n);
    work->work_25 = workspace_vector(&cursor, 7 * n);
    work->work_26 = workspace_vector(&cursor, 7 * n);
    /* The original reserves a second buffer of this length after work_27. */
    work->work_27 = workspace_vector(&cursor, 2 * d);
    return AOS_NSOLVE_OK;
}

static void set_solver_options(Workspace *work)
{
    pthread_mutex_lock(&state_mutex);
    work->function_tolerance = values[FUNCTION_TOLERANCE].real;
    work->maximum_function_error = values[MAXIMUM_FUNCTION_ERROR].real;
    work->variable_tolerance = values[VARIABLE_TOLERANCE].real;
    work->trust_radius = values[TRUST_RADIUS].real;
    work->maximum_iterations = values[MAXIMUM_ITERATIONS].integer;
    work->bound_iterations = values[BOUND_ITERATIONS].integer;
    work->divergent_steps = values[DIVERGENT_STEPS].integer;
    work->stable_iterations = values[STABLE_ITERATIONS].integer;
    work->stabilization = values[STABILIZATION].integer;
    work->check_steps = values[CHECK_STEPS].integer;
    work->print_level = values[PRINT_LEVEL].integer;
    pthread_mutex_unlock(&state_mutex);
}

static int32_t initialize_solve(Solver *solver, const AosNsolveRuntime *bound,
                                int64_t variables, int64_t nonzeros)
{
    Workspace *work = &solver->work;
    AosNsolveModel *model = &solver->model;
    const char *problem = bound->problem_id(bound->context);
    const char extension[] = ".atslv";
    size_t max_problem_length = AOS_NSOLVE_LOG_NAME_WIDTH - (sizeof extension - 1);
    if (!problem)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    size_t length = strnlen(problem, max_problem_length + 1);
    if (length > max_problem_length)
        return AOS_NSOLVE_INVALID_ARGUMENT;

    char filename[AOS_NSOLVE_LOG_NAME_WIDTH + 1];
    memset(filename, ' ', sizeof filename - 1);
    memcpy(filename, problem, length);
    memcpy(filename + length, extension, sizeof extension - 1);
    filename[sizeof filename - 1] = '\0';

    const int needs_workspace = !work->storage || work->variables != variables ||
                                work->nonzeros != nonzeros;
    if (needs_workspace) {
        int32_t status = allocate_workspace(work, variables, nonzeros);
        if (status != AOS_NSOLVE_OK)
            return status;
    }
    work->diagnostic_unit = -25;
    bound->open_log(bound->context, filename, &work->diagnostic_unit, AOS_NSOLVE_LOG_NAME_WIDTH);
    if (needs_workspace)
        initialize_common_blocks(bound);

    if (!work->pattern.first)
        model->pattern(model->context, &work->pattern);
    model->bounds(model->context, 0, work->bounds_second, work->bounds_first);
    model->get_values(model->context, 0, work->x);

    set_solver_options(work);
    work->iterations = 0;
    work->work_41 = 0;
    work->work_44 = 0;
    work->work_46 = 0;
    work->work_48 = 1;
    work->work_49 = 0;
    work->work_50 = 0;
    work->work_51 = 1;
    work->status = 1;
    for (int64_t i = 0; i < variables; ++i)
        work->weights[i] = work->infinity_bound;
    return AOS_NSOLVE_OK;
}

static void run_backend(const AosNsolveRuntime *bound, Workspace *work,
                        int64_t *variables, int64_t *nonzeros, int64_t *shared_workspace,
                        uint64_t scratch_21[2])
{
    uint64_t scratch_56[7] = {0};
    AosNsolveCall call = {
        .variables = variables,
        .nonzeros = nonzeros,
        .shared_workspace = shared_workspace,
        .x = work->x,
        .bounds_first = work->bounds_first,
        .bounds_second = work->bounds_second,
        .weights = work->weights,
        .work_10 = work->work_10,
        .residuals = work->residuals,
        .pattern_first = work->pattern.first,
        .pattern_second = work->pattern.second,
        .jacobian = work->jacobian,
        .work_15 = work->work_15,
        .work_21 = scratch_21,
        .work_22 = work->work_22,
        .work_23 = work->work_23,
        .work_24 = work->work_24,
        .work_25 = work->work_25,
        .work_26 = work->work_26,
        .work_27 = work->work_27,
        .function_tolerance = &work->function_tolerance,
        .maximum_function_error = &work->maximum_function_error,
        .variable_tolerance = &work->variable_tolerance,
        .trust_radius = &work->trust_radius,
        .work_33 = &work->work_33,
        .work_34 = &work->work_34,
        .infinity_bound = &work->infinity_bound,
        .decomposition_length = &work->decomposition_length,
        .maximum_iterations = &work->maximum_iterations,
        .bound_iterations = &work->bound_iterations,
        .divergent_steps = &work->divergent_steps,
        .iterations = &work->iterations,
        .work_41 = &work->work_41,
        .stable_iterations = &work->stable_iterations,
        .stabilization = &work->stabilization,
        .work_44 = &work->work_44,
        .check_steps = &work->check_steps,
        .work_46 = &work->work_46,
        .print_level = &work->print_level,
        .work_48 = &work->work_48,
        .work_49 = &work->work_49,
        .work_50 = &work->work_50,
        .work_51 = &work->work_51,
        .work_52 = &work->work_52,
        .diagnostic_unit = &work->diagnostic_unit,
        .work_54 = &work->work_54,
        .status = &work->status,
        .work_56 = scratch_56
    };
    bound->step(bound->context, &call);
}

static const char *failure_message(int64_t status, int32_t evaluation)
{
    static const char *const messages[] = {
        "NSOLVE: Failed to converge.\n",
        "NSOLVE: Iterations diverge for more than allowed number of iterations.\n"
        "Try increasing Bound iterations value.\n",
        "NSOLVE: Variables stay on bound for more than allowed number of iterations.\n"
        "Try increasing Divergence steps value.\n",
        "NSOLVE: Improper structure of Jacobian encountered in linear solver.\n",
        "NSOLVE: Jacobian is numerically singular. Some variables are indeterminate at the current point.\n",
        "NSOLVE: Insufficient storage allocation for decomposition.\n",
        "NSOLVE: Jacobian is structually singular. Check your model equations.\n",
        "NSOLVE: Stopped by the user.\n"
    };
    if (status < 0)
        return status >= -8 ? messages[-status - 1] : "NSOLVE: Unknown return code.\n";
    if (evaluation)
        return "NSOLVE: Evalution error.\n";
    return NULL;
}

static int32_t solve(Solver *solver, int32_t mode, int32_t *iterations)
{
    Workspace *work = &solver->work;
    AosNsolveModel *model = &solver->model;
    const AosNsolveReporter *reporter = &solver->reporter;
    int64_t equations = model->equations(model->context);
    int64_t variables = model->variables(model->context);
    if (variables != equations) {
        char message[96];
        snprintf(message, sizeof message,
                 "NSOLVE:Error,number of variables (%d) not equal to number of equations (%d)\n",
                 (int)model->variables(model->context), (int)equations);
        reporter->report(reporter->context, message);
        return AOS_NSOLVE_DIMENSION_MISMATCH;
    }
    int64_t nonzeros = model->nonzeros(model->context);
    if (variables < 0 || nonzeros < 0)
        return AOS_NSOLVE_INVALID_ARGUMENT;

    AosNsolveRuntime bound = runtime_snapshot();
    if (!bound.step || !bound.problem_id || !bound.interrupted ||
        !bound.open_log || !bound.write_log || !bound.spopt1 || !bound.spopt2 || !bound.sparmi)
        return AOS_NSOLVE_RUNTIME_MISSING;
    if (mode == 0) {
        int32_t result = initialize_solve(solver, &bound, variables, nonzeros);
        if (result != AOS_NSOLVE_OK)
            return result;
    } else {
        if (!work->storage || work->variables != variables || work->nonzeros != nonzeros)
            return AOS_NSOLVE_RESTART_REQUIRED;
        work->iterations = *iterations;
    }
    work->work_54 = 1;

    const int budget = variables < 50 ? 100 : variables < 500 ? 10 : variables < 5000 ? 5 : 1;
    int64_t shared_workspace = 0;
    uint64_t scratch_21[2] = {0};
    int32_t request = -1;
    int32_t evaluation = 0;
    for (int i = 0; i <= budget; ++i) {
        if (work->status >= 2 && work->status <= 7)
            request = work->status < 6 ? 2 : 12;
        if (request != -1) {
            model->set_values(model->context, 0, work->x);
            evaluation = model->evaluate(model->context, 0, work->residuals, work->jacobian, request);
        }
        if (!evaluation)
            run_backend(&bound, work, &variables, &nonzeros, &shared_workspace, scratch_21);
        *iterations = (int32_t)work->iterations;
        if ((work->status == 6 || work->status == 7) && bound.interrupted(bound.context))
            work->status = -8;
        if (work->status <= 0 || evaluation)
            break;
    }

    const char *message = failure_message(work->status, evaluation);
    if (message) {
        char log_line[128];
        memcpy(log_line, message, strlen(message) + 1);
        reporter->report(reporter->context, log_line);
        char *newline = strrchr(log_line, '\n');
        if (newline)
            *newline = '\0';
        int64_t unit = work->diagnostic_unit;
        bound.write_log(bound.context, log_line, &unit, strlen(log_line));
        return AOS_NSOLVE_FAILURE;
    }
    return work->status > 0 ? AOS_NSOLVE_MORE : AOS_NSOLVE_OK;
}

static int32_t solver_solve(AosNsolveInterface *face, int32_t mode, int32_t *iterations)
{
    if (!iterations)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    if (pthread_mutex_trylock(&solve_mutex) != 0)
        return AOS_NSOLVE_BUSY;
    int32_t status = solve(solver_owner(face), mode, iterations);
    pthread_mutex_unlock(&solve_mutex);
    return status;
}

static const AosNsolveFactoryVtable factory_vtable = {
    {factory_query, factory_retain, factory_release}, factory_create
};
static const AosNsolveOptionsVtable options_vtable = {
    {factory_query, factory_retain, factory_release},
    option_count, option_names, option_describe, option_get, option_set
};
static const AosNsolveUtilityVtable factory_utility_vtable = {
    {factory_query, factory_retain, factory_release}, version, long_name, short_name
};
static const AosNsolveUtilityVtable solver_utility_vtable = {
    {solver_query, solver_retain, solver_release}, version, long_name, short_name
};
static const AosNsolveSolverVtable solver_vtable = {
    {solver_query, solver_retain, solver_release}, solver_solve
};

int32_t AosNsolveBindRuntime(const AosNsolveRuntime *bound)
{
    if (!bound || bound->abi_version != AOS_NSOLVE_ABI_VERSION ||
        !!bound->allocate_string != !!bound->release_string)
        return AOS_NSOLVE_INVALID_ARGUMENT;
    pthread_mutex_lock(&state_mutex);
    int32_t status = AOS_NSOLVE_RUNTIME_ALREADY_BOUND;
    if (!runtime.abi_version) {
        runtime = *bound;
        status = AOS_NSOLVE_OK;
    }
    pthread_mutex_unlock(&state_mutex);
    return status;
}

AosNsolveInterface *GetFactoryNLASystem(void)
{
    pthread_mutex_lock(&state_mutex);
    if (!singleton) {
        singleton = calloc(1, sizeof *singleton);
        if (singleton) {
            singleton->factory.vtable = &factory_vtable.base;
            singleton->options.vtable = &options_vtable.base;
            singleton->utility.vtable = &factory_utility_vtable.base;
            singleton->refs = 1;
            for (size_t i = 0; i < AOS_NSOLVE_OPTION_COUNT; ++i)
                values[i] = definitions[i].initial;
        }
    }
    AosNsolveInterface *factory = singleton ? &singleton->factory : NULL;
    pthread_mutex_unlock(&state_mutex);
    return factory;
}
