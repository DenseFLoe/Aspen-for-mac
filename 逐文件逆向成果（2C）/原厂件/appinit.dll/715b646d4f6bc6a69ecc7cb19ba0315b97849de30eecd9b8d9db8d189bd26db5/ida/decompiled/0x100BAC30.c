BOOL __cdecl sub_100BAC30(char *String1, char *String2)
{
  if ( String1 == nullptr )
    _wassert(L"first", L".\\triostr.c", 0x275u);
  if ( String2 == nullptr )
    _wassert(L"second", L".\\triostr.c", 0x276u);
  return _stricmp(String1, String2) == 0;
}
