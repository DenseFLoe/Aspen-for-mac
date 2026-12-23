__int64 __fastcall sub_18019C650(unsigned int *a1, char *a2, __int64 a3, int a4)
{
  int v4; // r14d
  size_t v5; // rbp
  __int64 v8; // rdi
  char v9; // al
  char *v11; // rax
  char *v12; // rsi
  __int64 v13; // rcx
  char *v14; // rdx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rdi
  __int64 v24; // rcx
  char v25; // al
  char *v26; // rcx
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  char v30; // al
  char *v31; // rcx
  __int64 v32; // rdx
  char v33; // al
  char *v34; // rcx
  __int64 v35; // rdi
  char v36; // al
  char v37; // [rsp+20h] [rbp-8h]

  v4 = 0;
  v5 = a4;
  if ( a1 != nullptr )
    v4 = sub_1801EC620(*a1);
  if ( a2[1] != 58 )
  {
    v11 = (char *)sub_18019E280((unsigned int)v5);
    v12 = v11;
    if ( v11 == nullptr )
    {
      sub_1801EBB00(v4, (int)&off_1804DED60, 818, 2, v37);
      return 818;
    }
    memset(v11, 0, v5);
    if ( *a2 == 46 )
    {
      if ( a2[1] == 46 )
      {
        getcwd(v12, v5);
        v13 = -1;
        do
          ++v13;
        while ( v12[v13] != 0 );
        v14 = &v12[(int)v13];
        do
        {
          v15 = *v14;
          LODWORD(v13) = v13 - 1;
          --v14;
        }
        while ( v15 != 92 );
        v16 = (int)v13 + 1;
        if ( (int)v13 + 1 > 0 )
        {
          v17 = a3;
          do
          {
            v18 = v12[v17++ - a3];
            *(_BYTE *)(v17 - 1) = v18;
            --v16;
          }
          while ( v16 != 0 );
        }
        v19 = a3 - 1;
        do
          v20 = *(_BYTE *)++v19 == 0;
        while ( !v20 );
        v21 = 0;
        do
        {
          v22 = byte_1804DA1D4[v21++];
          *(_BYTE *)(v19 + v21 - 1) = v22;
        }
        while ( v22 != 0 );
        v23 = a3 - 1;
        do
          v20 = *(_BYTE *)++v23 == 0;
        while ( !v20 );
        v24 = 0;
        do
        {
          v25 = a2[v24++ + 3];
          *(_BYTE *)(v23 + v24 - 1) = v25;
        }
        while ( v25 != 0 );
        goto LABEL_40;
      }
      a2 += 2;
    }
    getcwd(v12, v5);
    v26 = v12 - 1;
    do
      v20 = *++v26 == 0;
    while ( !v20 );
    v27 = 0;
    do
    {
      v28 = byte_1804DA1D8[v27++];
      v26[v27 - 1] = v28;
    }
    while ( v28 != 0 );
    v29 = a3 - (_QWORD)a2;
    do
    {
      v30 = *a2++;
      a2[v29 - 1] = v30;
    }
    while ( v30 != 0 );
    v31 = v12 - 1;
    do
      v20 = *++v31 == 0;
    while ( !v20 );
    v32 = 0;
    do
    {
      v33 = *(_BYTE *)(a3 + v32++);
      v31[v32 - 1] = v33;
    }
    while ( v33 != 0 );
    v34 = v12;
    v35 = a3 - (_QWORD)v12;
    do
    {
      v36 = *v34++;
      v34[v35 - 1] = v36;
    }
    while ( v36 != 0 );
LABEL_40:
    free(v12);
    return 0;
  }
  v8 = a3 - (_QWORD)a2;
  do
  {
    v9 = *a2++;
    a2[v8 - 1] = v9;
  }
  while ( v9 != 0 );
  return 0;
}
