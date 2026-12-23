int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list va; // [esp+14h] [ebp+14h] BYREF

  va_start(va, Format);
  return sub_102CCAC1(Buffer, BufferCount, (int)Format, nullptr, (int)va);
}
