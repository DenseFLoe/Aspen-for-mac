_DWORD *__cdecl sub_10235D50(unsigned int *a1)
{
  unsigned int v1; // edi
  _DWORD *v2; // ebx
  char *v3; // eax
  char *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax
  _DWORD *result; // eax
  unsigned int i; // esi
  int v9; // eax

  v1 = 0;
  v2 = nullptr;
  v3 = (char *)sub_102476F0(2, 0, 0);
  v4 = v3;
  if ( v3 != nullptr )
  {
    sub_1024CD30(2, v3);
    v5 = v4;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v4, 0, 2 * ((v5 - (v4 + 2)) >> 1));
    free(v4);
  }
  if ( sub_10235A60((int)&dword_103D7408) && dword_103D740C != 0 )
  {
    v1 = dword_103D740C;
    result = malloc(4 * dword_103D740C);
    v2 = result;
    if ( result == nullptr )
      return result;
    for ( i = 0; i < v1; ++i )
    {
      if ( **(_DWORD **)(dword_103D7408 + 4 * i) != 0 )
        v9 = sub_10244710(**(LPCWCH **)(dword_103D7408 + 4 * i), dword_103D734C, Size);
      else
        v9 = 0;
      v2[i] = v9;
    }
  }
  *a1 = v1;
  return v2;
}
