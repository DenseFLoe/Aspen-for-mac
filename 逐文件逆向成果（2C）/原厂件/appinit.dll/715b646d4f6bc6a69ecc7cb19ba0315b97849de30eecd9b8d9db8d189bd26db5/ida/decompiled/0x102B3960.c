size_t __cdecl wcstombs(char *Dest, const wchar_t *Source, size_t MaxCount)
{
  return _wcstombs_l_helper((__crt_mbstring *)Dest, Source, (const wchar_t **)MaxCount, nullptr);
}
