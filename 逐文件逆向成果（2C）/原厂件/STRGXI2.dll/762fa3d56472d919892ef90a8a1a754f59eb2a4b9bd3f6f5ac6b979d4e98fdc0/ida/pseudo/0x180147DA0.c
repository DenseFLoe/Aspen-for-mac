int __fastcall sub_180147DA0(const wchar_t *a1, const wchar_t *a2, size_t a3)
{
  signed __int64 v3; // rdx
  wchar_t v4; // ax

  if ( a3 != -1 )
    return wcsncmp(a1, a2, a3);
  v3 = (char *)a2 - (char *)a1;
  while ( 1 )
  {
    v4 = *a1;
    if ( *a1 != *(const wchar_t *)((char *)a1 + v3) )
      break;
    ++a1;
    if ( v4 == 0 )
      return 0;
  }
  return v4 < *(const wchar_t *)((char *)a1 + v3) ? -1 : 1;
}
