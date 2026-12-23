BOOL __cdecl sub_100BAD30(char *String1, char *String2)
{
  if ( String1 == nullptr )
    _wassert(L"first", L".\\triostr.c", 0x2DBu);
  if ( String2 == nullptr )
    _wassert(L"second", L".\\triostr.c", 0x2DCu);
  return sub_100BAC30(String1, String2);
}
