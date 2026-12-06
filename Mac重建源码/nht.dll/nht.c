#include "nht.h"

#include <math.h>
#include <stddef.h>

void AT_NHT_UKINCEQN(const char *mode, const void *, const void *, const void *,
                    const NhtCopyIndices *indices, double *values, const void *,
                    double *residual, double *jacobian, int64_t *count,
                    int64_t *rows, int64_t *columns)
{
    const int64_t input = indices->input;
    const int64_t dependent = indices->dependent;
    *count = 0;
    switch (*mode) {
    case 'I':
        values[dependent - 1] = values[input - 1];
        break;
    case 'R':
        *residual = values[dependent - 1] - values[input - 1];
        break;
    case 'J':
        jacobian[0] = 1.0;
        jacobian[1] = -1.0;
        *count = 2;
        break;
    case 'S':
        rows[0] = rows[1] = 1;
        columns[0] = dependent;
        columns[1] = input;
        *count = 2;
        break;
    }
}

void AT_NHT_UKINREQN(const char *mode, const void *, const void *, const void *,
                    const void *, const NhtRatioIndices *indices, double *values,
                    const void *, double *residual, double *jacobian,
                    int64_t *count, int64_t *rows, int64_t *columns)
{
    const int64_t input = indices->input;
    const int64_t dependent = indices->dependent;
    const int64_t divisor = indices->divisor;
    *count = 0;
    switch (*mode) {
    case 'I':
        values[dependent - 1] = values[input - 1] / values[divisor - 1];
        break;
    case 'R':
        *residual = values[dependent - 1] * values[divisor - 1] - values[input - 1];
        break;
    case 'J':
        jacobian[0] = values[divisor - 1];
        jacobian[1] = values[dependent - 1];
        jacobian[2] = -1.0;
        *count = 3;
        break;
    case 'S':
        rows[0] = rows[1] = rows[2] = 1;
        columns[0] = dependent;
        columns[1] = divisor;
        columns[2] = input;
        *count = 3;
        break;
    }
}

/* Relative one-based indices from the .rdata tables at 0x4380, 0x4340, 0x42e0. */
static const int64_t group_a[] = {25, 40, 47, 48, 49, 50, 51, 56, 61, 66, 70, 73, 76, 88, 89, 90, 91};
static const int64_t group_b[] = {80, 81, 82, 83, 84, 85, 86};
static const int64_t group_c[] = {4, 6, 10, 14, 23, 36, 44, 92, 93};

static double sum_group(const double *base, const int64_t *group, size_t count)
{
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += base[group[i] - 1];
    }
    return sum;
}

static void fill_group_columns(int64_t *columns, int64_t base, int64_t dependent,
                               int64_t coefficients)
{
    *columns++ = dependent;
    *columns++ = coefficients;
    *columns++ = base;
    *columns++ = coefficients + 1;
    for (size_t i = 0; i < sizeof group_a / sizeof *group_a; ++i) {
        *columns++ = base + group_a[i] - 1;
    }
    *columns++ = coefficients + 2;
    for (size_t i = 0; i < sizeof group_b / sizeof *group_b; ++i) {
        *columns++ = base + group_b[i] - 1;
    }
    *columns++ = coefficients + 3;
    for (size_t i = 0; i < sizeof group_c / sizeof *group_c; ++i) {
        *columns++ = base + group_c[i] - 1;
    }
}

static void fill_group_jacobian(double *jacobian, double dependent, double base,
                                double base_derivative, double a, double b, double c, const double *coefficients)
{
    *jacobian++ = dependent * base;
    *jacobian++ = base_derivative;
    *jacobian++ = dependent * a;
    for (size_t i = 0; i < sizeof group_a / sizeof *group_a; ++i) {
        *jacobian++ = dependent * coefficients[1];
    }
    *jacobian++ = dependent * b;
    for (size_t i = 0; i < sizeof group_b / sizeof *group_b; ++i) {
        *jacobian++ = dependent * coefficients[2];
    }
    *jacobian++ = dependent * c;
    for (size_t i = 0; i < sizeof group_c / sizeof *group_c; ++i) {
        *jacobian++ = dependent * coefficients[3];
    }
}

void AT_NHT_UKINGEQN(const char *mode, const void *, const void *,
                    const NhtGroupIndices *indices, double *values, const void *,
                    double *residual, double *jacobian, int64_t *count,
                    int64_t *rows, int64_t *columns)
{
    const int64_t base = indices->group_base;
    const int64_t dependent = indices->dependent;
    const int64_t coefficients = indices->coefficients;
    *count = 0;
    switch (*mode) {
    case 'S':
        fill_group_columns(columns, base, dependent, coefficients);
        columns[39] = coefficients + 4;
        columns[40] = base + 78;
        fill_group_columns(columns + 41, base, dependent + 1, coefficients + 5);
        for (size_t i = 0; i < 80; ++i) {
            rows[i] = i < 41 ? 1 : 2;
        }
        *count = 80;
        return;
    case 'I':
    case 'R':
    case 'J':
        break;
    default:
        return;
    }

    const double *group = values + (base - 1);
    double *outputs = values + (dependent - 1);
    const double *first = values + (coefficients - 1);
    const double x = group[0];
    const double a = sum_group(group, group_a, sizeof group_a / sizeof *group_a);
    const double b = sum_group(group, group_b, sizeof group_b / sizeof *group_b);
    const double c = sum_group(group, group_c, sizeof group_c / sizeof *group_c);
    const double extra = group[78];
    const double first_common = (first[2] * b + first[1] * a) + (first[0] * x + 1.0);
    /* I uses coefficient 6 for the extra term, while R/J use coefficient 5. */
    const double first_denominator = (first[*mode == 'I' ? 5 : 4] * extra + first_common) + first[3] * c;

    if (*mode == 'I') {
        outputs[0] = 1.0 / first_denominator;
    } else if (*mode == 'R') {
        residual[0] = first_denominator * outputs[0] - 1.0;
    } else {
        jacobian[0] = first_denominator;
        fill_group_jacobian(jacobian + 1, outputs[0], x, first[0] * outputs[0], a, b, c, first);
        jacobian[39] = extra * outputs[0];
        jacobian[40] = first[4] * outputs[0];
    }

    const double *second = first + 5;
    const double second_pair = second[2] * b + second[1] * a;
    const double second_constant = second[0] * x + 1.0;
    if (*mode == 'J') {
        /* The source adds these terms in a different order in J. */
        jacobian[41] = (second[3] * c + second_pair) + second_constant;
        /* Slot 44 uses the first dependent value in the original. */
        fill_group_jacobian(jacobian + 42, outputs[1], x, second[0] * outputs[0], a, b, c, second);
        *count = 80;
    } else {
        const double second_denominator = second[3] * c + (second_pair + second_constant);
        if (*mode == 'I') {
            outputs[1] = 1.0 / second_denominator;
        } else {
            residual[1] = second_denominator * outputs[1] - 1.0;
        }
    }
}

/* Scalar DMO_DLN from zepml.dll, including its linear extension below 1e-6. */
static double continued_log(double value)
{
    const double threshold = 0x1.0c6f7a0b5ed8dp-20;
    if (value < threshold) {
        return log(threshold) + (value - threshold) / threshold;
    }
    return log(value);
}

void AT_NHT_UKINRATE(const char *mode, const void *, const void *, const void *,
                    const int64_t *selector, const void *, const void *,
                    const void *, const NhtRateBases *bases,
                    const void *, const void *, const void *, const void *,
                    const NhtRateIndices *indices, const double *values,
                    double *rate, double *jacobian, int64_t *count, int64_t *columns)
{
    *count = 0;
    if (*mode != 'R' && *mode != 'J' && *mode != 'S') {
        return;
    }
    const int64_t number = *selector;
    if (number < 1 || number > 4) {
        return;
    }

    const int64_t shift = indices->offset - 1;
    const int64_t linear_index = bases->linear_base + shift;
    const int64_t power_index = bases->power_base + shift;
    const int64_t exponent_index = indices->exponents + 8 + number;
    const int64_t multiplier_index = indices->multipliers + (number != 1);
    if (*mode == 'S') {
        columns[0] = indices->factor;
        columns[1] = linear_index;
        columns[2] = power_index;
        columns[3] = exponent_index;
        columns[4] = multiplier_index;
        *count = 5;
        return;
    }

    const double factor = values[indices->factor - 1];
    const double linear = values[linear_index - 1];
    const double power_base = values[power_index - 1];
    const double exponent = values[exponent_index - 1];
    const double multiplier = values[multiplier_index - 1];
    const double power = pow(power_base, exponent);
    if (*mode == 'R') {
        *rate = (power * (factor * linear)) * multiplier;
        return;
    }

    jacobian[0] = (linear * multiplier) * power;
    jacobian[1] = (factor * multiplier) * power;
    const double shifted_power = pow(power_base, exponent - 1.0);
    if (number <= 2) {
        jacobian[2] = (shifted_power * ((factor * linear) * exponent)) * multiplier;
    } else {
        /* Selectors 3/4 share selector 2's exponent in this slot only. */
        const double second_exponent = values[indices->exponents + 9];
        jacobian[2] = ((second_exponent * factor) * multiplier) * (shifted_power * linear);
    }
    jacobian[3] = ((continued_log(power_base) * factor) * (power * linear)) * multiplier;
    jacobian[4] = power * (factor * linear);
    *count = 5;
}
