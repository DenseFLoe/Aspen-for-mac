__int64 __fastcall sub_18011B9D0(const char *a1, char *a2, int a3)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  void *v9; // rax
  void *v10; // rsi
  unsigned int v11; // ecx
  const char *v13; // rcx
  signed __int64 v14; // rdx
  char v15; // al
  const CHAR **v16; // rax
  const CHAR *v17; // rcx
  signed __int64 v18; // r14
  char v19; // al

  sub_180025630(2u, off_1804AE790[0], 137, aEntered_69);
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return sub_180026340(0xBu, 0);
  sub_180025630(2u, off_1804AE790[0], 143, "( %s)", a1);
  v6 = -1;
  v7 = -1;
  while ( a1[++v7] != 0 )
    ;
  if ( (sub_18001DBC0() & 1) == 0 )
  {
    do
      ++v6;
    while ( a1[v6] != 0 );
    if ( (int)v6 <= a3 )
    {
      v18 = a2 - a1;
      do
      {
        v19 = *a1++;
        a1[v18 - 1] = v19;
      }
      while ( v19 != 0 );
      goto LABEL_26;
    }
LABEL_23:
    v11 = 0xC800100E;
    return sub_180026340(v11, 0);
  }
  v9 = sub_180025470((unsigned int)(v7 + 10));
  v10 = v9;
  if ( v9 != nullptr )
  {
    v13 = a1;
    v14 = (_BYTE *)v9 - a1;
    do
    {
      v15 = *v13++;
      v13[v14 - 1] = v15;
    }
    while ( v15 != 0 );
    if ( (unsigned int)sub_18001C500((char *)v10) != 0 )
    {
      free(v10);
      v11 = 58;
      return sub_180026340(v11, 0);
    }
    free(v10);
    v16 = (const CHAR **)sub_18002AD70(a1);
    if ( v16 == nullptr )
    {
      v11 = 56;
      return sub_180026340(v11, 0);
    }
    v17 = *v16;
    do
      ++v6;
    while ( v17[v6] != 0 );
    if ( (int)v6 <= a3 )
    {
      sub_180027E20(v17, a2, a3);
LABEL_26:
      sub_180025630(2u, off_1804AE790[0], 189, aLeavingNoError_24);
      return 0;
    }
    goto LABEL_23;
  }
  v11 = 0xC8001007;
  return sub_180026340(v11, 0);
}
