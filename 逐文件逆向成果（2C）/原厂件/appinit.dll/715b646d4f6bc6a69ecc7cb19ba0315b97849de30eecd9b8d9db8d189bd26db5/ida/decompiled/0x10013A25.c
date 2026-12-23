wchar_t *__cdecl sub_10013A25(wchar_t *Str, int a2, wchar_t a3, int a4)
{
  if ( a4 != 0 )
    return wcsrchr(Str, a3);
  else
    return wcschr(Str, a3);
}
