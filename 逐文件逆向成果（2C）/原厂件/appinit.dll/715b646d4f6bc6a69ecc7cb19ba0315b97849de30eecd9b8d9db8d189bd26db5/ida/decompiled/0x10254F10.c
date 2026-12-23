const char *__cdecl sub_10254F10(const char *a1, LPCWSTR lpValueName)
{
  const char *result; // eax
  char *v3; // esi
  _DWORD *v4; // edi
  char *v5; // eax
  __int16 v6; // cx

  result = sub_1023AB30(a1);
  v3 = (char *)result;
  if ( result != nullptr )
  {
    v4 = sub_10254D00((LPCWSTR)result, lpValueName);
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
