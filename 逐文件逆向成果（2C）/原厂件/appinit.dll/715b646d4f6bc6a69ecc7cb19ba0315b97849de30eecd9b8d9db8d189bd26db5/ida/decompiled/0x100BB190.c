int __cdecl sub_100BB190(char *String, char **EndPtr, int Radix)
{
  if ( String == nullptr )
    _wassert(L"string", L".\\triostr.c", 0x586u);
  if ( Radix < 2 || Radix > 36 )
    _wassert(L"(base >= 2) && (base <= 36)", L".\\triostr.c", 0x587u);
  return strtol(String, EndPtr, Radix);
}
