__int64 __fastcall sub_18001D7F0(__int64 a1, __int64 a2, int a3)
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
  int v24; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v25[2]; // [rsp+24h] [rbp-DCh] BYREF
  _WORD v26[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v27; // [rsp+2Ch] [rbp-D4h] BYREF
  __int16 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v29; // [rsp+32h] [rbp-CEh]
  char v30[2080]; // [rsp+850h] [rbp+750h] BYREF
  char DstBuf[1040]; // [rsp+1070h] [rbp+F70h] BYREF
  _WORD Src[1040]; // [rsp+1480h] [rbp+1380h] BYREF

  qmemcpy(&v24, ":.\\", 3);
  sub_180027150(v25, 1, (char *)&v24 + 2, 1, v24);
  memset(v30, 0, sizeof(v30));
  memset(Src, 0, sizeof(Src));
  ((void (__fastcall *)(_WORD *, __int64, int *, __int64))sub_180027150)(v26, 1, &v24, 1);
  sub_180027150(&v27, 1, (char *)&v24 + 1, 1, v24);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  sub_180027150(&v28, 1040, a1, v7 + 1, v24);
  if ( v29 != v26[0] )
  {
    if ( v28 == v27 )
    {
      if ( v29 != v27 || getcwd(DstBuf, a3) != nullptr )
      {
        do
          v13 = DstBuf[++v6] == 0;
        while ( !v13 );
        sub_180027150(Src, 1040, DstBuf, v6 + 1, v24);
        v14 = sub_1800273F0(Src);
        v15 = &Src[v14];
        do
        {
          v16 = *v15;
          --v14;
          --v15;
        }
        while ( v16 != v25[0] );
        v17 = v14 + 1;
        if ( v17 > 0 )
          memmove(v30, Src, 2LL * v17);
        sub_1800272D0(v30, v25, 1);
        v28 += 3;
        v18 = sub_1800273F0(&v28);
        sub_1800272D0(v30, &v28, v18 + 1);
        v10 = sub_1800273F0(v30);
        v11 = v30;
        goto LABEL_18;
      }
    }
    else if ( getcwd(DstBuf, a3) != nullptr )
    {
      do
        v13 = DstBuf[++v6] == 0;
      while ( !v13 );
      sub_180027150(Src, 1040, DstBuf, v6 + 1, v24);
      sub_1800272D0(Src, v25, 1);
      v19 = sub_1800273F0(&v28);
      v20 = sub_1800273F0(&v28);
      sub_180027380(v30, v20 + 1, &v28, v19 + 1);
      v21 = sub_1800273F0(v30);
      sub_1800272D0(Src, v30, v21 + 1);
      v22 = sub_1800273F0(Src);
      v23 = sub_1800273F0(&v28);
      sub_180027380(v30, v23 + 1, Src, v22 + 1);
      v10 = sub_1800273F0(&v28);
      v11 = (char *)&v28;
      goto LABEL_18;
    }
    return 12;
  }
  v8 = sub_1800273F0(&v28);
  v9 = sub_1800273F0(&v28);
  sub_180027380(v30, v9 + 1, &v28, v8 + 1);
  v10 = sub_1800273F0(v30);
  v11 = v30;
LABEL_18:
  sub_180027170(a2, 1040, v11, v10 + 1);
  return 0;
}
