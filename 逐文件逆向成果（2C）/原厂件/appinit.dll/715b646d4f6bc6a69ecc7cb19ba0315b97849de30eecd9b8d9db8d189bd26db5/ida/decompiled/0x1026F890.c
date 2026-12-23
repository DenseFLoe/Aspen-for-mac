int sub_1026F890(wchar_t *Buffer, size_t BufferCount, size_t MaxCount, wchar_t *Format, ...)
{
  unsigned __int64 *v4; // eax
  int result; // eax
  va_list va; // [esp+18h] [ebp+18h] BYREF

  va_start(va, Format);
  v4 = (unsigned __int64 *)sub_102023F0();
  result = __stdio_common_vsnwprintf_s(*v4, Buffer, BufferCount, MaxCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}
