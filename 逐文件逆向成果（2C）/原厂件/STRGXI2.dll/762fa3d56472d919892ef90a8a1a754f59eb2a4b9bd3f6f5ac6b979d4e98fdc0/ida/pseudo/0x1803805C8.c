int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  return vsnprintf_s_l(Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
}
