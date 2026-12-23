BOOL __stdcall sub_1027A510(wchar_t *String1, wchar_t *String2)
{
  return String1 != nullptr && String2 != nullptr && _wcsicmp(String1, String2) == 0;
}
