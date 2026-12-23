int sprintf_p(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vsprintf_p_l(Buffer, BufferCount, Format, nullptr, va);
}
