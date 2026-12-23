int __fastcall sub_180027170(char *a1, size_t a2, wchar_t *a3, unsigned __int64 a4)
{
  int result; // eax

  if ( a4 <= 1 )
    return wctomb(a1, *a3);
  result = wcstombs(a1, a3, a2);
  if ( a2 != 0 && a1 != nullptr )
    a1[a2 - 1] = 0;
  return result;
}
