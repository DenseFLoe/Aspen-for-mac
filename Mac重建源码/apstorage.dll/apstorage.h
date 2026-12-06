#ifndef APSTORAGE_H
#define APSTORAGE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define APSTORAGE_API __attribute__((visibility("default")))

typedef int32_t APStorageResult;
typedef int64_t APStorageReference;
typedef struct APStorage APStorage;
typedef struct APStorageStream APStorageStream;
typedef struct APStorageIterator APStorageIterator;

typedef struct APStorageEntry {
    char name[256];
    uint32_t type;
    uint32_t mode;
    uint32_t length;
    uint8_t class_id[16];
} APStorageEntry;

#define APSTG_OK                ((APStorageResult)0)
#define APSTG_PARTIAL           ((APStorageResult)1)
#define APSTG_INVALID_FUNCTION  ((APStorageResult)0x80030001u)
#define APSTG_NOT_FOUND         ((APStorageResult)0x80030002u)
#define APSTG_ACCESS_DENIED     ((APStorageResult)0x80030005u)
#define APSTG_EXISTS            ((APStorageResult)0x80030050u)
#define APSTG_INVALID_FLAG      ((APStorageResult)0x800300ffu)
#define APSTG_REVERTED          ((APStorageResult)0x80030102u)
#define APSTG_FAILURE           ((APStorageResult)0x80004005u)
#define APSTG_OUT_OF_MEMORY     ((APStorageResult)0x8007000eu)
#define APSTG_INVALID_ARGUMENT  ((APStorageResult)0x80070057u)

enum {
    APSTG_HOST_VERSION = 1,
    APSTG_NAME_CAPACITY = 256,
    APSTG_READ = 0,
    APSTG_WRITE = 1,
    APSTG_READWRITE = 2,
    APSTG_SHARE_EXCLUSIVE = 0x10,
    APSTG_CREATE = 0x1000,
    APSTG_STORAGE_ENTRY = 0,
    APSTG_STREAM_ENTRY = 1,
    APSTG_ROOT_ERROR = -1
};

/*
 * Native host adapter. Names are NUL-terminated byte strings in the host's
 * chosen encoding. Root and child records are stored in the host's DMS area.
 * locate returns a writable span or NULL and does not move existing spans.
 * allocate/resize take the observed DMS counts in four-byte words. Allocation
 * produces a stable, nonzero reference. Resize preserves that reference and
 * existing bytes up to the new size. A failed allocation/resize leaves the
 * host area unchanged. Spans may move on allocate, resize or release.
 * select_bead and release correspond to non-returning-status DMS operations.
 */
typedef struct APStorageHost {
    uint32_t version;
    void *context;
    int (*block_container)(void *context, int64_t block, int32_t *container);
    int (*block_name)(void *context, int64_t block, char *name, size_t capacity);
    void *(*locate)(void *context, APStorageReference reference, size_t offset, size_t bytes);
    void (*select_bead)(void *context, int64_t bead);
    int (*allocate)(void *context, uint32_t words, APStorageReference *reference);
    int (*resize)(void *context, APStorageReference reference, uint32_t words);
    void (*release)(void *context, APStorageReference reference);
} APStorageHost;

/*
 * Bind per calling thread. A NULL adapter unbinds. The host must outlive the
 * binding, serialize access to shared DMS records, and avoid reentering this
 * library from its callbacks. Release all handles before switching bindings.
 */
APSTORAGE_API APStorageResult APStorageBindHost(const APStorageHost *host);

/* Original symbol names, using the native handle API below. */
APSTORAGE_API APStorage *GetRootIStorage(void);
APSTORAGE_API int32_t GetObjectStorage(int32_t block, int32_t variant, APStorage **storage);
APSTORAGE_API int32_t DelObjectStorage(int32_t block, int32_t variant);
APSTORAGE_API int32_t RenObjectStorage(int32_t block, int32_t variant,
                                      const char *old_name, const char *new_name);
APSTORAGE_API int32_t APStrg_ClearRootStorage(void);
APSTORAGE_API int32_t APSTRG_CLEARROOTSTORAGE_F(void);
APSTORAGE_API int32_t APStrg_RestoreRefCounts(void);
APSTORAGE_API int32_t APSTRG_RESTOREREFCOUNTS_F(void);

/* Each successful open/create and root lookup yields one owned reference. */
APSTORAGE_API uint32_t APStorageRetain(APStorage *storage);
APSTORAGE_API uint32_t APStorageRelease(APStorage *storage);
APSTORAGE_API APStorageResult APStorageOpen(APStorage *parent, const char *name, uint32_t mode,
                                           APStorage **storage);
APSTORAGE_API APStorageResult APStorageCreate(APStorage *parent, const char *name, uint32_t mode,
                                             APStorage **storage);
APSTORAGE_API APStorageResult APStorageDestroy(APStorage *parent, const char *name);
APSTORAGE_API APStorageResult APStorageRename(APStorage *parent, const char *old_name,
                                             const char *new_name);
APSTORAGE_API APStorageResult APStorageStat(APStorage *storage, char *name, size_t capacity,
                                           uint32_t *mode, uint8_t class_id[16]);
APSTORAGE_API APStorageResult APStorageSetClass(APStorage *storage, const uint8_t class_id[16]);

/* The source list must remain unchanged while a cursor over it is in use. */
APSTORAGE_API APStorageResult APStorageEnumerate(APStorage *storage, APStorageIterator **iterator);
APSTORAGE_API APStorageResult APStorageIteratorNext(APStorageIterator *iterator, uint32_t count,
                                                   APStorageEntry *entries, uint32_t *fetched);
APSTORAGE_API APStorageResult APStorageIteratorSkip(APStorageIterator *iterator, uint32_t count);
APSTORAGE_API APStorageResult APStorageIteratorReset(APStorageIterator *iterator);
APSTORAGE_API APStorageResult APStorageIteratorClone(APStorageIterator *iterator,
                                                    APStorageIterator **clone);
APSTORAGE_API uint32_t APStorageIteratorRelease(APStorageIterator *iterator);

APSTORAGE_API uint32_t APStorageStreamRetain(APStorageStream *stream);
APSTORAGE_API uint32_t APStorageStreamRelease(APStorageStream *stream);
APSTORAGE_API APStorageResult APStorageCreateStream(APStorage *parent, const char *name,
                                                   uint32_t mode, APStorageStream **stream);
APSTORAGE_API APStorageResult APStorageOpenStream(APStorage *parent, const char *name,
                                                 uint32_t mode, APStorageStream **stream);
APSTORAGE_API APStorageResult APStorageStreamRead(APStorageStream *stream, void *buffer,
                                                 uint32_t count, uint32_t *read_count);
APSTORAGE_API APStorageResult APStorageStreamWrite(APStorageStream *stream, const void *buffer,
                                                  uint32_t count, uint32_t *written);
APSTORAGE_API APStorageResult APStorageStreamSeek(APStorageStream *stream, int64_t offset,
                                                 uint32_t origin, uint64_t *position);

APSTORAGE_API APStorageResult APStorageStreamSetSize(APStorageStream *stream, uint64_t size);
APSTORAGE_API APStorageResult APStorageStreamStat(APStorageStream *stream, char *name,
                                                 size_t capacity, uint32_t *mode, uint32_t *length);
APSTORAGE_API APStorageResult APStorageStreamClone(APStorageStream *stream, APStorageStream **clone);

#ifdef __cplusplus
}
#endif

#endif
