wchar_t *__fastcall sub_180147D80(const wchar_t *a1, __int64 a2, wchar_t a3, int a4)
{
  if ( a4 != 0 )
    return wcsrchr(a1, a3);
  else
    return wcschr(a1, a3);
}
