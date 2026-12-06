#include "isom.h"

#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

static bool valid_index(int64_t index, size_t count)
{
    return index > 0 && (uint64_t)index <= count;
}

static bool valid_columns(const int64_t *indices, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        if (indices[i] <= 0) {
            return false;
        }
    }
    return true;
}

static IsomStatus check_table(const double *data, size_t length,
                              const int64_t *columns, size_t count)
{
    if (!data) {
        return ISOM_INVALID_ARGUMENT;
    }
    for (size_t i = 0; i < count; ++i) {
        if (!valid_index(columns[i], length)) {
            return ISOM_INDEX_RANGE;
        }
    }
    return ISOM_OK;
}

static IsomStatus write_sparsity(IsomOutput *output, const int64_t *columns, size_t count)
{
    if (!valid_columns(columns, count)) {
        return ISOM_INDEX_RANGE;
    }
    if (!output->columns.data || !output->rows.data ||
        output->columns.count < count || output->rows.count < count) {
        return ISOM_OUTPUT_CAPACITY;
    }
    for (size_t i = 0; i < count; ++i) {
        output->rows.data[i] = 1;
        output->columns.data[i] = columns[i];
    }
    output->count = count;
    return ISOM_OK;
}

static IsomStatus write_jacobian(IsomOutput *output, const double *entries, size_t count)
{
    if (!output->jacobian.data || output->jacobian.count < count) {
        return ISOM_OUTPUT_CAPACITY;
    }
    memcpy(output->jacobian.data, entries, count * sizeof(*entries));
    output->count = count;
    return ISOM_OK;
}

static bool equation_operation(uint8_t operation)
{
    return operation == 'I' || operation == 'J' || operation == 'R' || operation == 'S';
}

static IsomStatus skip_operation(IsomOutput *output)
{
    output->count = 0;
    return ISOM_OK;
}

IsomStatus AT_ISOM_UKINCEQN(uint8_t operation, int64_t input, int64_t target,
                           IsomValues variables, IsomOutput *output)
{
    if (!output) {
        return ISOM_INVALID_ARGUMENT;
    }
    const int64_t columns[] = {target, input};
    const double jacobian[] = {1.0, -1.0};
    switch (operation) {
    case 'S':
        return write_sparsity(output, columns, 2);
    case 'J':
        return write_jacobian(output, jacobian, 2);
    case 'I':
    case 'R':
        break;
    default:
        return skip_operation(output);
    }

    IsomStatus status = check_table(variables.data, variables.count, columns, 2);
    if (status != ISOM_OK) {
        return status;
    }
    if (operation == 'I') {
        variables.data[target - 1] = variables.data[input - 1];
    } else {
        if (!output->scalar) {
            return ISOM_INVALID_ARGUMENT;
        }
        *output->scalar = variables.data[target - 1] - variables.data[input - 1];
    }
    return skip_operation(output);
}

IsomStatus AT_ISOM_UKINGEQN(uint8_t operation, int64_t base, int64_t target,
                           int64_t coefficient, IsomValues variables, IsomOutput *output)
{
    if (!output) {
        return ISOM_INVALID_ARGUMENT;
    }
    if (!equation_operation(operation)) {
        return skip_operation(output);
    }
    if (base <= 0 || base > INT64_MAX - 28 ||
        coefficient <= 0 || coefficient == INT64_MAX || target <= 0) {
        return ISOM_INDEX_RANGE;
    }
    // The jump table orders the six summed columns differently from storage order.
    const int64_t columns[] = {
        target, coefficient, coefficient + 1, base, base + 8, base + 15,
        base + 16, base + 14, base + 27, base + 28
    };
    if (operation == 'S') {
        return write_sparsity(output, columns, 10);
    }
    IsomStatus status = check_table(variables.data, variables.count, columns, 10);
    if (status != ISOM_OK) {
        return status;
    }

    const double *x = variables.data;
    double sum = x[columns[4] - 1];
    for (size_t i = 5; i < 10; ++i) {
        sum += x[columns[i] - 1];
    }
    double a = x[coefficient - 1];
    double b = x[coefficient];
    double denominator = b * sum + (a * x[base - 1] + 1.0);
    if (operation == 'J') {
        double current = x[target - 1];
        double jacobian[10] = {denominator, x[base - 1] * current, sum * current, a * current};
        for (size_t i = 4; i < 10; ++i) {
            jacobian[i] = current * b;
        }
        return write_jacobian(output, jacobian, 10);
    }
    if (operation == 'I') {
        variables.data[target - 1] = 1.0 / denominator;
    } else {
        if (!output->scalar) {
            return ISOM_INVALID_ARGUMENT;
        }
        *output->scalar = denominator * x[target - 1] - 1.0;
    }
    return skip_operation(output);
}

IsomStatus AT_ISOM_UKINREQN(uint8_t operation, int64_t input, int64_t target,
                           int64_t multiplier, IsomValues variables, IsomOutput *output)
{
    if (!output) {
        return ISOM_INVALID_ARGUMENT;
    }
    const int64_t columns[] = {target, multiplier, input};
    if (operation == 'S') {
        return write_sparsity(output, columns, 3);
    }
    if (!equation_operation(operation)) {
        return skip_operation(output);
    }
    IsomStatus status = check_table(variables.data, variables.count, columns, 3);
    if (status != ISOM_OK) {
        return status;
    }
    double *x = variables.data;
    if (operation == 'J') {
        const double jacobian[] = {x[multiplier - 1], x[target - 1], -1.0};
        return write_jacobian(output, jacobian, 3);
    }
    if (operation == 'I') {
        x[target - 1] = x[input - 1] / x[multiplier - 1];
    } else {
        if (!output->scalar) {
            return ISOM_INVALID_ARGUMENT;
        }
        *output->scalar = x[target - 1] * x[multiplier - 1] - x[input - 1];
    }
    return skip_operation(output);
}

static int64_t offset_index(int64_t base, int64_t offset)
{
    int64_t index;
    // Subtract first so an index of INT64_MAX remains representable.
    if (base <= 0 || __builtin_add_overflow(base - 1, offset, &index)) {
        return 0;
    }
    return index;
}

static size_t reverse_terms(const IsomRateInputs *inputs)
{
    return inputs->reverse_term_count > 0 ? (size_t)inputs->reverse_term_count : 0;
}

static IsomStatus check_reverse_terms(const IsomRateInputs *inputs, size_t count,
                                     bool uses_values)
{
    if (count == 0) {
        return ISOM_OK;
    }
    if (!inputs->reverse_offsets || inputs->reverse_offset_count < count) {
        return ISOM_INVALID_ARGUMENT;
    }
    if (uses_values) {
        if (!inputs->reverse_exponents || inputs->reverse_exponent_count < count) {
            return ISOM_INVALID_ARGUMENT;
        }
        if (!inputs->extpow) {
            return ISOM_EXTPOW_REQUIRED;
        }
    }
    for (size_t i = 0; i < count; ++i) {
        int64_t index = offset_index(inputs->base, inputs->reverse_offsets[i]);
        if (index <= 0 || (uses_values && !valid_index(index, inputs->variable_count))) {
            return ISOM_INDEX_RANGE;
        }
    }
    return ISOM_OK;
}

static IsomStatus write_rate_columns(IsomOutput *output, const int64_t *columns, size_t count)
{
    if (!valid_columns(columns, count)) {
        return ISOM_INDEX_RANGE;
    }
    if (!output->columns.data || output->columns.count < count) {
        return ISOM_OUTPUT_CAPACITY;
    }
    memcpy(output->columns.data, columns, count * sizeof(*columns));
    output->count = count;
    return ISOM_OK;
}

static IsomStatus rate_sparsity(const IsomRateInputs *inputs, IsomOutput *output,
                               bool reverse, int64_t first, int64_t second)
{
    int64_t scale = inputs->scale_index;
    int64_t rev = inputs->reverse_index;
    int64_t factor = inputs->factor_index;
    if (!reverse) {
        if (inputs->model == 2) {
            const int64_t columns[] = {scale, first, second, factor};
            return write_rate_columns(output, columns, 4);
        }
        const int64_t columns[] = {scale, first, factor};
        return write_rate_columns(output, columns, 3);
    }

    size_t terms = inputs->model == 1 ? reverse_terms(inputs) : 1;
    IsomStatus status = check_reverse_terms(inputs, terms, false);
    if (status != ISOM_OK) {
        return status;
    }
    if (inputs->model == 2) {
        const int64_t columns[] = {
            scale, rev, first, second,
            offset_index(inputs->base, inputs->reverse_offsets[0]), factor
        };
        return write_rate_columns(output, columns, 6);
    }

    const int64_t fixed_columns[] = {scale, rev, first, factor};
    if (!valid_columns(fixed_columns, 4)) {
        return ISOM_INDEX_RANGE;
    }
    size_t count = terms + 4;
    if (!output->columns.data || output->columns.count < count) {
        return ISOM_OUTPUT_CAPACITY;
    }
    int64_t *columns = output->columns.data;
    columns[0] = scale;
    columns[1] = rev;
    columns[2] = first;
    for (size_t i = 0; i < terms; ++i) {
        columns[i + 3] = offset_index(inputs->base, inputs->reverse_offsets[i]);
    }
    columns[count - 1] = factor;
    output->count = count;
    return ISOM_OK;
}

static IsomStatus evaluate_extpow(const IsomRateInputs *inputs, size_t term,
                                  IsomExtPowMode mode, double *value)
{
    int64_t index = offset_index(inputs->base, inputs->reverse_offsets[term]);
    return inputs->extpow(inputs->extpow_context, inputs->variables[index - 1],
                         inputs->reverse_exponents[term], 0.0001, mode, value) == 0
           ? ISOM_OK : ISOM_EXTPOW_FAILED;
}

static IsomStatus extended_product(const IsomRateInputs *inputs, size_t terms, double *product)
{
    *product = 1.0;
    for (size_t i = 0; i < terms; ++i) {
        double value;
        IsomStatus status = evaluate_extpow(inputs, i, ISOM_EXTPOW_VALUE, &value);
        if (status != ISOM_OK) {
            return status;
        }
        *product *= value;
    }
    return ISOM_OK;
}

static IsomStatus model_one_jacobian(const IsomRateInputs *inputs, IsomOutput *output,
                                    size_t terms, double coefficient, double scale,
                                    double rev, double factor)
{
    size_t count = terms + 4;
    if (!output->jacobian.data || output->jacobian.count < count) {
        return ISOM_OUTPUT_CAPACITY;
    }
    if (count > SIZE_MAX / sizeof(double)) {
        return ISOM_NO_MEMORY;
    }
    double fixed[4];
    double *entries = terms ? malloc(count * sizeof(*entries)) : fixed;
    if (!entries) {
        return ISOM_NO_MEMORY;
    }
    double product;
    IsomStatus status = extended_product(inputs, terms, &product);
    if (status == ISOM_OK) {
        double difference = coefficient - product / rev;
        entries[0] = difference * factor;
        entries[1] = (product * factor) * ((scale / rev) / rev);
        entries[2] = factor * scale;
        for (size_t i = 0; i < terms && status == ISOM_OK; ++i) {
            double derivative;
            status = evaluate_extpow(inputs, i, ISOM_EXTPOW_DERIVATIVE, &derivative);
            if (status != ISOM_OK) {
                break;
            }
            double entry = -((scale / rev) * factor) * derivative;
            for (size_t j = 0; j < terms; ++j) {
                if (j != i) {
                    double value;
                    status = evaluate_extpow(inputs, j, ISOM_EXTPOW_VALUE, &value);
                    if (status != ISOM_OK) {
                        break;
                    }
                    entry *= value;
                }
            }
            entries[i + 3] = entry;
        }
        if (status == ISOM_OK) {
            entries[count - 1] = difference * scale;
            status = write_jacobian(output, entries, count);
        }
    }
    if (terms) {
        free(entries);
    }
    return status;
}

static IsomStatus rate_jacobian(const IsomRateInputs *inputs, IsomOutput *output,
                               bool reverse, int64_t first, int64_t second)
{
    const double *x = inputs->variables;
    double scale = x[inputs->scale_index - 1];
    double factor = x[inputs->factor_index - 1];
    double a = x[first - 1];
    if (inputs->model != 2) {
        if (!reverse || inputs->model >= 3) {
            const double entries[] = {a * factor, factor * scale, a * scale};
            return write_jacobian(output, entries, 3);
        }
        size_t terms = reverse_terms(inputs);
        IsomStatus status = check_reverse_terms(inputs, terms, true);
        if (status != ISOM_OK) {
            return status;
        }
        return model_one_jacobian(inputs, output, terms, a, scale,
                                  x[inputs->reverse_index - 1], factor);
    }
    double b = x[second - 1];
    double exponent = inputs->forward_exponents[1];
    double forward = pow(b, exponent) * a;
    double db = (pow(b, exponent - 1.0) * ((a * exponent) * scale)) * factor;
    double da = (scale * factor) * pow(b, exponent);
    if (!reverse) {
        const double entries[] = {forward * factor, da, db, forward * scale};
        return write_jacobian(output, entries, 4);
    }
    int64_t term = offset_index(inputs->base, inputs->reverse_offsets[0]);
    double term_value = x[term - 1];
    double rev = x[inputs->reverse_index - 1];
    double difference = forward - term_value / rev;
    const double entries[] = {
        difference * factor, ((term_value * factor) * scale) / (rev * rev),
        da, db, -((scale / rev) * factor), difference * scale
    };
    return write_jacobian(output, entries, 6);
}

static IsomStatus rate_value(const IsomRateInputs *inputs, IsomOutput *output,
                            bool reverse, int64_t first, int64_t second)
{
    if (!output->scalar) {
        return ISOM_INVALID_ARGUMENT;
    }
    const double *x = inputs->variables;
    double scale = x[inputs->scale_index - 1];
    double factor = x[inputs->factor_index - 1];
    double a = x[first - 1];
    double value;

    if (inputs->model == 4) {
        value = (pow(a, inputs->forward_exponents[0]) * scale) * x[second - 1];
    } else if (inputs->model == 2) {
        value = pow(x[second - 1], inputs->forward_exponents[1]) * (a * scale);
        if (reverse) {
            int64_t term = offset_index(inputs->base, inputs->reverse_offsets[0]);
            value -= (scale / x[inputs->reverse_index - 1]) * x[term - 1];
        }
    } else {
        value = inputs->model == 1 ? a * scale : scale * a;
        if (reverse && inputs->model == 1) {
            size_t terms = reverse_terms(inputs);
            IsomStatus status = check_reverse_terms(inputs, terms, true);
            if (status != ISOM_OK) {
                return status;
            }
            double product;
            status = extended_product(inputs, terms, &product);
            if (status != ISOM_OK) {
                return status;
            }
            value -= (scale / x[inputs->reverse_index - 1]) * product;
        }
    }

    *output->scalar = value * factor;
    return skip_operation(output);
}

IsomStatus AT_ISOM_UKINRATE(uint8_t operation, const IsomRateInputs *inputs,
                           IsomOutput *output)
{
    if (!output) {
        return ISOM_INVALID_ARGUMENT;
    }
    if (operation != 'J' && operation != 'R' && operation != 'S') {
        return skip_operation(output);
    }
    if (!inputs) {
        return ISOM_INVALID_ARGUMENT;
    }
    int64_t model = inputs->model;
    if (model < 1 || model > 4) {
        return skip_operation(output);
    }
    bool pairs = model == 2 || (model == 4 && operation == 'R');
    if (!inputs->forward_offsets || inputs->forward_offset_count < (pairs ? 2u : 1u)) {
        return ISOM_INVALID_ARGUMENT;
    }
    int64_t first = offset_index(inputs->base, inputs->forward_offsets[0]);
    int64_t second = pairs ? offset_index(inputs->base, inputs->forward_offsets[1]) : first;
    uint64_t flags = inputs->dependency_flags;
    if (operation == 'R') {
        flags &= inputs->rate_flags;
    }
    bool reverse = model <= 2 && (flags & 1) != 0;
    if (operation == 'S') {
        return rate_sparsity(inputs, output, reverse, first, second);
    }

    const int64_t columns[] = {inputs->scale_index, first, second, inputs->factor_index};
    IsomStatus status = check_table(inputs->variables, inputs->variable_count, columns, 4);
    if (status != ISOM_OK) {
        return status;
    }
    if (reverse && !valid_index(inputs->reverse_index, inputs->variable_count)) {
        return ISOM_INDEX_RANGE;
    }
    if ((model == 2 || (model == 4 && operation == 'R')) &&
        (!inputs->forward_exponents || inputs->forward_exponent_count < (model == 2 ? 2u : 1u))) {
        return ISOM_INVALID_ARGUMENT;
    }
    // Model 2's Jacobian fetches the reverse variable before checking the flag.
    if (model == 2 && (reverse || operation == 'J')) {
        if (!inputs->reverse_offsets || inputs->reverse_offset_count == 0) {
            return ISOM_INVALID_ARGUMENT;
        }
        int64_t term = offset_index(inputs->base, inputs->reverse_offsets[0]);
        if (!valid_index(term, inputs->variable_count)) {
            return ISOM_INDEX_RANGE;
        }
    }
    if (operation == 'J') {
        return rate_jacobian(inputs, output, reverse, first, second);
    }
    return rate_value(inputs, output, reverse, first, second);
}
