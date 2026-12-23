size_t __cdecl fread_nolock(void *Buffer, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  return fread_nolock_s(Buffer, 0xFFFFFFFFFFFFFFFFuLL, ElementSize, ElementCount, Stream);
}
