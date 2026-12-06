#include "zechargebal.h"

#include <math.h>

static void scale_feed(const ChgbFeed *feed, double zero, const ChgbBalance *balance)
{
    double total = 0.0;
    double weighted = 0.0;
    for (size_t i = 0; i < feed->count; ++i) {
        double flow = feed->component_flows[i];
        if (flow == 0.0) {
            continue;
        }
        const double charge = feed->charges[i];
        if (charge > zero) {
            flow *= balance->positive_factor;
            feed->component_flows[i] = flow;
        } else if (charge < -zero) {
            flow *= balance->negative_factor;
            feed->component_flows[i] = flow;
        }
        weighted += feed->weights[i] * flow;
        total += flow;
    }
    *feed->total_flow = total;
    *feed->weighted_mean = weighted / total;
}

static void check_difference(const ChgbOptions *options, ChgbBalance *balance)
{
    const double positive = balance->positive_flow;
    const double negative = balance->negative_flow;
    /* MINSD and MAXSD select the second operand on ties and unordered inputs. */
    const double lower = positive < negative ? positive : negative;
    const double upper = positive > negative ? positive : negative;
    balance->signed_difference = positive - negative;
    if (options->message_mode == 3) {
        return;
    }
    if (lower > options->cutoff) {
        balance->checked_difference = balance->signed_difference / lower;
    } else if ((lower > options->charge_zero && options->cutoff >= lower) ||
               (options->charge_zero >= lower && upper > options->charge_zero)) {
        balance->difference_kind = CHGB_ABSOLUTE_DIFFERENCE;
        balance->checked_difference = balance->signed_difference;
    }
    if (fabs(balance->checked_difference) > options->tolerance) {
        switch (options->message_mode) {
        case 0:
            balance->severity = 3;
            balance->status_code = -2;
            break;
        case 1:
            balance->severity = 2;
            balance->status_code = -3;
            break;
        default:
            balance->severity = 4;
            break;
        }
    }
}

ChgbResult chgb_balance(const ChgbFeed *feed, const ChgbOptions *options, ChgbBalance *balance)
{
    if (!feed || !options || !balance || !feed->total_flow || !feed->weighted_mean ||
        feed->count > PTRDIFF_MAX / sizeof(double)) {
        return CHGB_INVALID_ARGUMENT;
    }

    ChgbBalance result = {.positive_factor = 1.0, .negative_factor = 1.0};
    if (*feed->total_flow == 0.0) {
        result.zero_feed = true;
        *balance = result;
        return CHGB_OK;
    }
    if (feed->count && (!feed->component_flows || !feed->charges || !feed->weights)) {
        return CHGB_INVALID_ARGUMENT;
    }
    for (size_t i = 0; i < feed->count; ++i) {
        const double flow = feed->component_flows[i];
        if (flow == 0.0) {
            continue;
        }
        const double charge = feed->charges[i];
        if (charge > options->charge_zero) {
            result.positive_flow += charge * flow;
        } else if (charge < -options->charge_zero) {
            result.negative_flow -= charge * flow;
        }
    }
    if (result.positive_flow > 0.0 && result.negative_flow > 0.0) {
        const double target = (result.positive_flow + result.negative_flow) * 0.5;
        result.positive_factor = target / result.positive_flow;
        result.negative_factor = target / result.negative_flow;
        result.scaled = true;
        scale_feed(feed, options->charge_zero, &result);
    }
    check_difference(options, &result);
    *balance = result;
    return CHGB_OK;
}
