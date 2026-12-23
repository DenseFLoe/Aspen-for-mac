BOOL __cdecl sub_100BACA0(const char *a1, const char *a2)
{
  if ( a1 == nullptr )
    _wassert(L"first", L".\\triostr.c", 0x29Fu);
  if ( a2 == nullptr )
    _wassert(L"second", L".\\triostr.c", 0x2A0u);
  return strcmp(a1, a2) == 0;
}
