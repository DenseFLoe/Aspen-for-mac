const char *__cdecl sub_1023B450(wchar_t *Str, const char *a2)
{
  const char *result; // eax
  char *v3; // esi
  wchar_t *v4; // edi
  char *v5; // eax
  __int16 v6; // cx

  result = sub_1023AB30(a2);
  v3 = (char *)result;
  if ( result != nullptr )
  {
    v4 = wcsstr(Str, (const wchar_t *)result);
    v5 = v3;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v3, 0, 2 * ((v5 - (v3 + 2)) >> 1));
    free(v3);
    return (const char *)v4;
  }
  return result;
}
