/* Controlled link dependency shared by all three images. */
typedef unsigned long long size64;

static volatile size64 calls;

size64 clear_calls(void)
{
    return calls;
}

void *_intel_fast_memset(void *destination, int value, size64 count)
{
    volatile unsigned char *bytes = destination;
    ++calls;
    for (size64 i = 0; i < count; ++i)
        bytes[i] = (unsigned char)value;
    return destination;
}
