int __cdecl sub_10013A44(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  if ( MaxCount == -1 )
    return wcscmp(String1, String2);
  else
    return wcsncmp(String1, String2, MaxCount);
}
