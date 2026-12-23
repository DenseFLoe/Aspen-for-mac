wchar_t *__cdecl sub_10238EE0(wchar_t *Source, int a2)
{
  rsize_t v2; // ebx
  wchar_t *v3; // eax
  wchar_t *v4; // esi
  wchar_t *v5; // eax
  wchar_t *v6; // edi
  char *v7; // ecx
  __int16 v8; // ax
  wchar_t *v10; // ecx
  __int16 v11; // ax

  v2 = wcslen(Source) + 11;
  v3 = (wchar_t *)malloc(2 * v2);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  wcscpy_s(v3, v2, Source);
  v5 = (wchar_t *)malloc(0x14u);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v7 = (char *)v4;
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != 0 );
    memset(v4, 0, 2 * ((v7 - (char *)(v4 + 1)) >> 1));
    free(v4);
    return nullptr;
  }
  sub_1023B310(v5, 9, &unk_102DA090, a2);
  wcscat_s(v4, v2, v6);
  v10 = v6;
  do
    v11 = *v10++;
  while ( v11 != 0 );
  memset(v6, 0, 2 * (v10 - (v6 + 1)));
  free(v6);
  return v4;
}
