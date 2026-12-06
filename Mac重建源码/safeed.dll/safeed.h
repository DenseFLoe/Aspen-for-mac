#ifndef SAFEED_H
#define SAFEED_H

#include <stdbool.h>
#include <stdint.h>

typedef int32_t safeed_status;
#define SAFEED_OK                    ((safeed_status)0)
#define SAFEED_FALSE                 ((safeed_status)1)
#define SAFEED_EO_REBUILD_REQUIRED   ((safeed_status)2)
#define SAFEED_NO_INTERFACE          ((safeed_status)0x80004002u)
#define SAFEED_POINTER               ((safeed_status)0x80004003u)
#define SAFEED_UNEXPECTED            ((safeed_status)0x8000ffffu)
#define SAFEED_CLASS_NOT_AVAILABLE   ((safeed_status)0x80040111u)
#define SAFEED_INVALID_ARGUMENT      ((safeed_status)0x80070057u)
#define SAFEED_HOST_REQUIRED         ((safeed_status)0x8007007eu)

enum { SAFEED_TRANSLATION_BYTES = 20, SAFEED_STREAM_DATA_DIRTY = 0x10 };

typedef struct {
    uint32_t data1;
    uint16_t data2;
    uint16_t data3;
    uint8_t data4[8];
} safeed_guid;

typedef struct {
    const char *translation_name;
    const char *default_branch;
    const char *unit_operation;
    const char *original_dll;
    const char *original_map;
    const char *translation_entry;
    const char *top_entry;
    uint16_t image_resource_id;
    safeed_guid object_map_class;
    safeed_guid registry_script_class;
    safeed_guid registry_script_type_library;
    const char *program_id;
    const char *unversioned_program_id;
    const char *threading_model;
    uint16_t registry_resource_id;
} safeed_metadata;

const safeed_metadata *safeed_get_metadata(void);

/* Native C entry points. Handles and adapters belong to the caller. */
/* get_name writes at most bytes bytes to the scratch buffer. */
typedef void (*safeed_translate)(void *object, char *scratch, uint32_t bytes);
safeed_status Find1(void *object, int32_t translate, safeed_translate get_name,
                   bool *result);

/* Session, cursor and clone acquisition return a handle only on success. */
typedef struct {
    void *context;
    safeed_status (*open_session)(void *context, void *root, void **session);
    safeed_status (*open_cursor)(void *context, void *session, uint32_t mode, void **cursor);
    int32_t (*probe_cursor)(void *context, void *cursor);
    void (*step_cursor)(void *context, void *cursor);
    void (*record_probe)(void *context, uint32_t bucket);
    safeed_status (*clone_cursor)(void *context, void *cursor, bool copy_position, void **clone);
    void (*seek)(void *context, void *cursor, uint32_t index, const char *name);
    /* Any temporary returned owns a reference. On success, entry is borrowed. */
    safeed_status (*read_entry)(void *context, void *cursor, void **temporary, void **entry);
    void (*retain_entry)(void *context, void *entry);
    void (*release_entry)(void *context, void *entry);
    void (*release_session)(void *context, void *session);
} safeed_mapping_host;

/* Success returns one caller-owned entry reference. */
safeed_status GetTopAppEntry(void *root, const safeed_mapping_host *host, void **entry);

typedef struct {
    void *context;
    /* Success with an interface returns one caller-owned reference. */
    safeed_status (*query_factory)(void *context, const safeed_guid *iid, void **factory);
    safeed_status (*apply_registry_script)(void *context, const safeed_metadata *metadata,
                                           bool add);
    safeed_status (*register_module)(void *context);
    safeed_status (*unregister_module)(void *context);
    safeed_status (*unregister_type_library)(void *context);
} safeed_module_host;

safeed_status DllCanUnloadNow(int32_t lock_count);
safeed_status DllGetClassObject(const safeed_guid *clsid, const safeed_guid *iid,
                               const safeed_module_host *host, void **factory);
safeed_status DllRegisterServer(const safeed_module_host *host);
safeed_status DllUnregisterServer(const safeed_module_host *host);

typedef struct {
    void *context;
    void (*add_port)(void *context, int32_t direction, const char *name, int32_t maximum);
    void *(*find_port)(void *context, const char *name);
    int32_t (*count_streams)(void *context, void *port);
    bool (*read_stream_data)(void *context, bool *changed);
} safeed_ports;

typedef struct {
    int64_t feed_stream_count;
    uint32_t dirty_flags;
    void *cached_eo_form;
    bool in_synchronize;
} safeed_feed_state;

safeed_status safeed_add_outlet(const safeed_ports *ports);
safeed_status safeed_validate_outlet(const safeed_ports *ports, const char **diagnostic);
safeed_status safeed_validate_feed(safeed_feed_state *state, const safeed_ports *ports,
                                  const char **diagnostic);
safeed_status safeed_post_solve_summary(safeed_feed_state *state, const safeed_ports *ports,
                                      const char **diagnostic);
safeed_status safeed_refresh_dirty_flags(safeed_feed_state *state, const safeed_ports *ports);
/* Only checks stream input and possible reuse before the host builds an EO form. */
safeed_status safeed_eo_preflight(safeed_feed_state *state, const safeed_ports *ports,
                                 void **form, const char **diagnostic);

#endif
