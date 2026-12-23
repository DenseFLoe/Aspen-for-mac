void __cdecl sub_1023B3F0(int a1, const char *a2)
{
  const char *v2; // eax
  char *v3; // esi
  const char *v4; // ecx
  int v5; // edx
  __int16 v6; // ax
  char *v7; // ecx
  __int16 v8; // ax

  v2 = sub_1023AB30(a2);
  v3 = (char *)v2;
  if ( v2 != nullptr )
  {
    v4 = v2;
    v5 = a1 - (_DWORD)v2;
    do
    {
      v6 = *(_WORD *)v4;
      v4 += 2;
      *(_WORD *)&v4[v5 - 2] = v6;
    }
    while ( v6 != 0 );
    v7 = v3;
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != 0 );
    memset(v3, 0, 2 * ((v7 - (v3 + 2)) >> 1));
    free(v3);
  }
}
