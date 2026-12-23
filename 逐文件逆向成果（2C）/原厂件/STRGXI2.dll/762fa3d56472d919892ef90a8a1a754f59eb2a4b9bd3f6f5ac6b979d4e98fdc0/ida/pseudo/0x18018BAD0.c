__int64 __fastcall sub_18018BAD0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r8
  bool v13; // zf
  int v14; // eax
  __int16 *v15; // rdx
  __int16 v16; // cx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-E0h] BYREF
  int v25; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v26; // [rsp+2Ch] [rbp-D4h] BYREF
  __int16 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v28; // [rsp+32h] [rbp-CEh]
  char v29[2080]; // [rsp+850h] [rbp+750h] BYREF
  char DstBuf[1040]; // [rsp+1070h] [rbp+F70h] BYREF
  _WORD Src[1040]; // [rsp+1480h] [rbp+1380h] BYREF

  qmemcpy(&v24, ":.\\", 3);
  ((void (__fastcall *)(char *, __int64, char *, __int64, __int64))sub_1801ACDE0)(
    (char *)&v24 + 4,
    1,
    (char *)&v24 + 2,
    1,
    v24);
  memset(v29, 0, sizeof(v29));
  memset(Src, 0, sizeof(Src));
  ((void (__fastcall *)(int *, __int64, __int64 *, __int64))sub_1801ACDE0)(&v25, 1, &v24, 1);
  ((void (__fastcall *)(__int16 *, __int64, char *, __int64, __int64))sub_1801ACDE0)(&v26, 1, (char *)&v24 + 1, 1, v24);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  sub_1801ACDE0(&v27, 1040, a1, v7 + 1, v24, v25);
  if ( v28 != (_WORD)v25 )
  {
    if ( v27 == v26 )
    {
      if ( v28 != v26 || getcwd(DstBuf, a3) != nullptr )
      {
        do
          v13 = DstBuf[++v6] == 0;
        while ( !v13 );
        sub_1801ACDE0(Src, 1040, DstBuf, v6 + 1, v24, v25);
        v14 = sub_1801AD080(Src);
        v15 = &Src[v14];
        do
        {
          v16 = *v15;
          --v14;
          --v15;
        }
        while ( v16 != WORD2(v24) );
        v17 = v14 + 1;
        if ( v17 > 0 )
          memmove(v29, Src, 2LL * v17);
        sub_1801ACF60(v29, (char *)&v24 + 4, 1);
        v27 += 3;
        v18 = sub_1801AD080(&v27);
        sub_1801ACF60(v29, &v27, v18 + 1);
        v10 = sub_1801AD080(v29);
        v11 = v29;
        goto LABEL_18;
      }
    }
    else if ( getcwd(DstBuf, a3) != nullptr )
    {
      do
        v13 = DstBuf[++v6] == 0;
      while ( !v13 );
      sub_1801ACDE0(Src, 1040, DstBuf, v6 + 1, v24, v25);
      sub_1801ACF60(Src, (char *)&v24 + 4, 1);
      v19 = sub_1801AD080(&v27);
      v20 = sub_1801AD080(&v27);
      sub_1801AD010(v29, v20 + 1, &v27, v19 + 1);
      v21 = sub_1801AD080(v29);
      sub_1801ACF60(Src, v29, v21 + 1);
      v22 = sub_1801AD080(Src);
      v23 = sub_1801AD080(&v27);
      sub_1801AD010(v29, v23 + 1, Src, v22 + 1);
      v10 = sub_1801AD080(&v27);
      v11 = (char *)&v27;
      goto LABEL_18;
    }
    return 12;
  }
  v8 = sub_1801AD080(&v27);
  v9 = sub_1801AD080(&v27);
  sub_1801AD010(v29, v9 + 1, &v27, v8 + 1);
  v10 = sub_1801AD080(v29);
  v11 = v29;
LABEL_18:
  sub_1801ACE00(a2, 1040, v11, v10 + 1);
  return 0;
}
