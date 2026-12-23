void __cdecl sub_1023B370(int a1, const char *a2)
{
  const char *v2; // eax
  char *v3; // ebx
  char *v4; // edx
  __int16 v5; // ax
  unsigned int v6; // edx
  _WORD *v7; // edi
  __int16 v8; // ax
  char *v9; // eax
  __int16 v10; // cx

  v2 = sub_1023AB30(a2);
  v3 = (char *)v2;
  if ( v2 != nullptr )
  {
    v4 = (char *)v2;
    do
    {
      v5 = *(_WORD *)v4;
      v4 += 2;
    }
    while ( v5 != 0 );
    v6 = v4 - v3;
    v7 = (_WORD *)(a1 - 2);
    do
    {
      v8 = v7[1];
      ++v7;
    }
    while ( v8 != 0 );
    v9 = v3;
    qmemcpy(v7, v3, v6);
    do
    {
      v10 = *(_WORD *)v9;
      v9 += 2;
    }
    while ( v10 != 0 );
    memset(v3, 0, 2 * ((v9 - (v3 + 2)) >> 1));
    free(v3);
  }
}
