int fwprintf(FILE *const Stream, const wchar_t *const Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return _vfwprintf_l(Stream, Format, nullptr, ArgList);
}
