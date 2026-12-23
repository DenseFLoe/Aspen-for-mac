int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vsprintf_s_l(Buffer, BufferCount, Format, nullptr, va);
}
