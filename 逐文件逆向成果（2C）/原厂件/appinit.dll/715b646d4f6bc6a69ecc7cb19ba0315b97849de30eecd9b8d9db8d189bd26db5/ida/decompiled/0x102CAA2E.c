int __cdecl GetTableIndexFromLocaleName(wchar_t *a1)
{
  int v1; // edi
  int v2; // ebx
  int v3; // esi
  int v4; // eax

  v1 = 0;
  v2 = 227;
  while ( 1 )
  {
    v3 = (v2 + v1) / 2;
    v4 = __ascii_wcsnicmp(a1, *((unsigned __int16 **)&`anonymous namespace'::LocaleNameToIndexTable + 2 * v3), 85);
    if ( v4 == 0 )
      break;
    if ( v4 >= 0 )
      v1 = v3 + 1;
    else
      v2 = v3 - 1;
    if ( v1 > v2 )
      return -1;
  }
  return dword_103C5AA4[2 * v3];
}
