int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  return _vswprintf_s_l(Buffer, BufferCount, (int)Format, nullptr, (int)ArgList);
}
