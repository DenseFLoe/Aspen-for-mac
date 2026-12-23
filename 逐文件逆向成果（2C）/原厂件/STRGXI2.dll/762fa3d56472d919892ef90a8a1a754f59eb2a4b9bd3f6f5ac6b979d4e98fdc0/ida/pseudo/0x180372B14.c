size_t __cdecl wcstombs(char *Dest, const wchar_t *Source, size_t MaxCount)
{
  return wcstombs_l_helper(Dest, Source, MaxCount, nullptr);
}
