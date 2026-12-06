#ifndef ZEU3AMF_H
#define ZEU3AMF_H

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Zeu3amfSession Zeu3amfSession;

typedef enum {
    ZEU3AMF_OK = 0,
    ZEU3AMF_NO_SESSION,
    ZEU3AMF_BAD_ARGUMENT,
    ZEU3AMF_MISSING_SERVICE,
    ZEU3AMF_ALLOCATION_FAILED,
    ZEU3AMF_HOST_FAILED
} Zeu3amfStatus;

typedef enum {
    ZEU3AMF_HISTORY,
    ZEU3AMF_OUTPUT,
    ZEU3AMF_MESSAGE,
    ZEU3AMF_WARNING,
    ZEU3AMF_ERROR,
    ZEU3AMF_SEVERE,
    ZEU3AMF_TERMINAL
} Zeu3amfSeverity;

typedef enum {
    ZEU3AMF_RELEASE_MUTEX,
    ZEU3AMF_BLOCK_SYNC,
    ZEU3AMF_RELEASE_SYNC,
    ZEU3AMF_ACQUIRE_MUTEX
} Zeu3amfSyncAction;

enum { ZEU3AMF_HOST_VERSION = 1 };
enum { ZEU3AMF_PROMPT_DIRECT = 0, ZEU3AMF_PROMPT_AP_TERMINAL = 1 };

/* Callbacks use the Darwin C ABI, must not throw, and may borrow input pointers
 * only during the call. A null callback reports MISSING_SERVICE if reached.
 * A session and its external services must be used serially. */
typedef struct {
    uint32_t version;
    size_t size;
    void *context;

    void (*diagnostic)(void *, Zeu3amfSeverity, int64_t block, int32_t code,
                       const char *origin, const char *message);
    int32_t (*diagnostic_level)(void *, int64_t block);
    int64_t (*calling_block)(void *, int64_t block);
    int64_t (*restart_option)(void *, int64_t block);
    int64_t (*solver_option)(void *, int64_t block);
    int64_t (*get_start)(void *, int64_t block);
    void (*set_start)(void *, int64_t block, int64_t start);
    void *(*get_frame)(void *, int64_t block);
    void (*set_frame)(void *, int64_t block, void *frame);

    /* On failure the adapter rolls back its setup. On success it returns the
     * existing frame or a newly initialized frame. A borrowed history stream
     * stays open through kernel_end. */
    Zeu3amfStatus (*kernel_begin)(void *, int32_t mode, const char *job_name,
                                  void *existing, FILE *history, const char *history_path,
                                  void **frame);
    void (*kernel_end)(void *, void *frame, int32_t retain);
    void (*destroy_frame)(void *, void *frame);
    void (*dump_history)(void *, const char *padded_path, size_t len);

    void *(*method_pipe)(void *, int64_t block, const char *method, int32_t *info);
    int32_t (*execute_block_method)(void *, void *frame, const char *name, void *pipe);
    int32_t (*execute_pipe)(void *, void *frame, void *pipe);
    void (*destroy_pipe)(void *, void *pipe);
    int32_t (*execute_command)(void *, void *frame, const char *text);
    void (*event_switch)(void *, int32_t argument, int32_t event_id);
    int32_t (*add_aspen_block)(void *, void *frame, int64_t block, const char *name);
    int64_t (*first_block_index)(void *, void *frame);
    void (*block_subid)(void *, int64_t block, char *field, size_t len);
    void (*degrees_of_freedom)(void *, void *frame, int64_t *overspecified, int64_t *free);
    const char *(*script_name)(void *, int32_t index);
    int32_t (*invoke_script)(void *, int64_t block_index, const char *script, int32_t scope);
    int32_t (*convergence_int)(void *, void *frame, const char *key);
    int32_t (*can_report_apblk)(void *, int64_t block_index);
    void (*load_results)(void *, int64_t block_index);
    void (*write_report)(void *, int64_t block_index, int64_t *status);

    /* Session begin/end manage the AP terminal device for entry kind 1.
     * Execute owns a terminal AST for returns 1 and 3; other ASTs are
     * handed to prompt_destroy_command. */
    Zeu3amfStatus (*prompt_begin)(void *, void *frame, int32_t kind, void **prompt);
    void (*prompt_end)(void *, void *prompt);
    int32_t (*input_interactive)(void *, void *prompt);
    void (*print_prompt)(void *, void *prompt);
    void (*cancel_interrupt)(void *);
    void *(*parse_command)(void *, void *prompt);
    void (*clear_input)(void *, void *prompt);
    int32_t (*input_eof)(void *, void *prompt);
    int32_t (*prompt_execute)(void *, void *prompt, void *command);
    int32_t (*interrupt_pressed)(void *);
    void (*reset_output_devices)(void *, void *prompt);
    void (*prompt_destroy_command)(void *, void *command);

    void (*sync)(void *, Zeu3amfSyncAction action);
    int32_t (*hierarchy_name)(void *, int64_t block, char *name, size_t capacity);
    void *(*top_frame)(void *);
    void *(*query_simulation_interface)(void *, void *frame);
    void (*release_simulation_interface)(void *, void *simulation);
    int32_t (*register_simulation)(void *, void *global, void *local, const char *name);
    void (*unregister_simulation)(void *, void *global, const char *name);
    void (*remote_debug)(void *, const char *padded_name, size_t len, int64_t *state);
    void (*wait_remote)(void *, int32_t interval, int32_t (*interrupted)(void *), void *);
} Zeu3amfHost;

Zeu3amfSession *zeu3amf_create_session(const Zeu3amfHost *host);
void zeu3amf_destroy_session(Zeu3amfSession *session);
Zeu3amfSession *zeu3amf_bind_session(Zeu3amfSession *session);
Zeu3amfStatus zeu3amf_last_status(void);

/* Integer arguments use the low 32 bits of the two input slots. The third
 * input slot has no effect. Fortran text lengths are byte lengths. */
void USER3I_C(const int64_t *block, const int64_t *mode, const int64_t *unused,
              const char *block_name, const char *job_name, int64_t *status,
              size_t block_name_len, size_t job_name_len);
void rto_u3_kernel_prompt(void *frame);

#ifdef __cplusplus
}
#endif

#endif
