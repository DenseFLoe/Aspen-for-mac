typedef unsigned long long size_type;
volatile size_type observed_calls;
volatile size_type observed_bytes;
volatile int observed_value;

void *_intel_fast_memset(void *target, int value, size_type bytes)
{
    volatile unsigned char *cursor = target;
    observed_calls++;
    observed_bytes = bytes;
    observed_value = value;
    for (size_type i = 0; i < bytes; ++i)
        cursor[i] = (unsigned char)value;
    return target;
}
