int swprintf(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  int *v3; // eax
  int result; // eax
  va_list va; // [esp+14h] [ebp+14h] BYREF

  va_start(va, Format);
  v3 = (int *)sub_102023F0();
  result = sub_102A341C(*v3, v3[1], (int)Buffer, BufferCount, (int)Format, nullptr, (int)va);
  if ( result < 0 )
    return -1;
  return result;
}
