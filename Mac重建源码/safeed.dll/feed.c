#include "safeed.h"

#include <stddef.h>

static const char outlet_name[] = "Outlet";

safeed_status safeed_add_outlet(const safeed_ports *ports)
{
    if (!ports || !ports->add_port) {
        return SAFEED_HOST_REQUIRED;
    }
    ports->add_port(ports->context, 1, outlet_name, 1);
    return SAFEED_OK;
}

safeed_status safeed_validate_outlet(const safeed_ports *ports, const char **diagnostic)
{
    if (!diagnostic) {
        return SAFEED_POINTER;
    }
    if (!ports || !ports->find_port || !ports->count_streams) {
        return SAFEED_HOST_REQUIRED;
    }
    void *outlet = ports->find_port(ports->context, outlet_name);
    if (!outlet) {
        return SAFEED_UNEXPECTED;
    }
    if (ports->count_streams(ports->context, outlet) < 1) {
        *diagnostic = "No outlet stream is connected to the block";
        return SAFEED_FALSE;
    }
    if (ports->count_streams(ports->context, outlet) > 1) {
        *diagnostic = "Only one outlet stream can be connected to the block";
        return SAFEED_FALSE;
    }
    return SAFEED_OK;
}

static bool read_stream_data(safeed_feed_state *state, const safeed_ports *ports)
{
    bool changed = false;
    bool readable = ports->read_stream_data(ports->context, &changed);
    if (readable && changed) {
        state->dirty_flags |= SAFEED_STREAM_DATA_DIRTY;
    }
    return readable;
}

safeed_status safeed_validate_feed(safeed_feed_state *state, const safeed_ports *ports,
                                  const char **diagnostic)
{
    if (!state || !diagnostic) {
        return SAFEED_POINTER;
    }
    if (state->in_synchronize) {
        return SAFEED_OK;
    }
    *diagnostic = NULL;
    if (state->feed_stream_count != 1) {
        *diagnostic = "Feed stream is not connected to feed block.";
        return SAFEED_FALSE;
    }
    if (!ports || !ports->read_stream_data) {
        return SAFEED_HOST_REQUIRED;
    }
    if (!read_stream_data(state, ports)) {
        *diagnostic = "Feed stream is not fully specified.";
        return SAFEED_FALSE;
    }
    return SAFEED_OK;
}

safeed_status safeed_post_solve_summary(safeed_feed_state *state, const safeed_ports *ports,
                                      const char **diagnostic)
{
    safeed_status status = safeed_validate_feed(state, ports, diagnostic);
    if (status == SAFEED_OK) {
        *diagnostic = "Feed solved with no errors";
    }
    return status;
}

safeed_status safeed_refresh_dirty_flags(safeed_feed_state *state, const safeed_ports *ports)
{
    if (!state) {
        return SAFEED_POINTER;
    }
    if (!state->dirty_flags && state->cached_eo_form) {
        if (!ports || !ports->read_stream_data) {
            return SAFEED_HOST_REQUIRED;
        }
        read_stream_data(state, ports);
    }
    return SAFEED_OK;
}

safeed_status safeed_eo_preflight(safeed_feed_state *state, const safeed_ports *ports,
                                 void **form, const char **diagnostic)
{
    if (!state || !form || !diagnostic) {
        return SAFEED_POINTER;
    }
    *form = NULL;
    if (!ports || !ports->read_stream_data) {
        return SAFEED_HOST_REQUIRED;
    }
    if (!read_stream_data(state, ports)) {
        *diagnostic = "Feed stream is not specified or has zero flow, unable to create EO form";
        return SAFEED_FALSE;
    }
    if (!state->dirty_flags && state->cached_eo_form) {
        *form = state->cached_eo_form;
        return SAFEED_OK;
    }
    return SAFEED_EO_REBUILD_REQUIRED;
}
