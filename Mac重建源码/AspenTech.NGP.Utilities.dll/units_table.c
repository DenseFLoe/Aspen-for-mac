#include "aspen_ngp_utilities.h"

#include "units_table.inc"

const AspenNgpQuantityUnits *aspen_ngp_conversion_factors(size_t *count)
{
    if (count != NULL) {
        *count = sizeof(conversion_factors) / sizeof(conversion_factors[0]);
    }
    return conversion_factors;
}

const AspenNgpQuantityUnits *aspen_ngp_find_conversion_factors(AspenNgpPhysicalQuantity quantity)
{
    size_t count;
    const AspenNgpQuantityUnits *table = aspen_ngp_conversion_factors(&count);
    for (size_t index = 0; index < count; ++index) {
        if (table[index].quantity == quantity) {
            return &table[index];
        }
    }
    return NULL;
}

double aspen_ngp_unit_offset(AspenNgpPhysicalQuantity quantity, int32_t column)
{
    if (quantity == ASPEN_NGP_QUANTITY_Temperature) {
        if (column == 1) {
            return 255.372222222222;
        }
        if (column == 3) {
            return 273.15;
        }
    }
    return 0.0;
}
