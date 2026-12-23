__int64 __fastcall sub_180207390(__int64 a1, int a2, int a3, char *a4, _QWORD *a5)
{
  unsigned int v9; // eax
  void *v10; // r14
  unsigned int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rax
  char *v16; // rsi
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  unsigned int v20; // ebx
  int v21; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v22[4]; // [rsp+28h] [rbp-18h] BYREF

  v21 = 0;
  if ( a1 == 0 || a5 == nullptr )
    return 3501;
  *a5 = 0;
  v9 = sub_18020AF00(1);
  v10 = sub_18019E280(v9);
  if ( v10 != nullptr )
  {
    v12 = sub_18020AF00(1);
    if ( (unsigned int)sub_18020AF60(1, v10, v12) != 0 )
      goto LABEL_6;
    sub_18020AFA0(v10, a1 + 4, 4);
    sub_18020AFA0(v10, a1 + 8, 4);
    sub_18020AFA0(v10, a1 + 12, 4);
    v13 = -1493865616;
    if ( a3 != 0 )
      v13 = -1173847999;
    v21 = v13;
    sub_18020AFA0(v10, &v21, 4);
    v21 = a2 != 0 ? v21 ^ 0xB0405A03 : v21 ^ 0x2BC94172;
    sub_18020AFA0(v10, &v21, 4);
    v21 = 2036856763;
    sub_18020AFA0(v10, &v21, 4);
    v22[0] = -1014464980;
    v22[1] = 148669274;
    v22[2] = -906539224;
    v22[3] = 552708620;
    sub_18020AFA0(v10, v22, 16);
    if ( (unsigned int)sub_18020AFE0(v10, v22, 16) != 0 )
    {
LABEL_6:
      free(v10);
      return 3508;
    }
    else
    {
      if ( a4 == nullptr || *a4 == 0 )
        a4 = asc_1804E4BEC;
      v14 = -1;
      v15 = -1;
      do
        ++v15;
      while ( a4[v15] != 0 );
      v21 = v15 + 36;
      v16 = (char *)sub_18019E280((unsigned int)(v15 + 38));
      memset(v16, 0, v21 + 2);
      strncpy(v16, a4, v21 - 1);
      v17 = -1;
      do
        v18 = a4[++v17] == 0;
      while ( !v18 );
      if ( v16[v17 - 1] != 92 )
      {
        v19 = -1;
        do
          v18 = a4[++v19] == 0;
        while ( !v18 );
        v16[v19] = 92;
      }
      do
        v18 = v16[++v14] == 0;
      while ( !v18 );
      v20 = sub_180199D20((__int64)v22, 16, &v16[v14], 24);
      if ( v20 != 0 )
      {
        if ( v16 != nullptr )
          free(v16);
        free(v10);
        return v20;
      }
      else
      {
        strncat(v16, aCab_0, v21);
        *a5 = v16;
        free(v10);
        return 0;
      }
    }
  }
  else
  {
    free(nullptr);
    return 3509;
  }
}
