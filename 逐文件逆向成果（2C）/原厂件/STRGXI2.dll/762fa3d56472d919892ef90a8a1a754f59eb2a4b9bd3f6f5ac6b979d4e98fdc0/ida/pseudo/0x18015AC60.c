__int64 __fastcall sub_18015AC60(const char *a1, char *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  wchar_t *v11; // r8
  bool v13; // zf
  int v14; // eax
  wchar_t *v15; // rdx
  wchar_t v16; // cx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  char v24[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t v25[2]; // [rsp+24h] [rbp-DCh] BYREF
  wchar_t v26[2]; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t v27; // [rsp+2Ch] [rbp-D4h] BYREF
  wchar_t v28; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v29; // [rsp+32h] [rbp-CEh]
  wchar_t v30[1040]; // [rsp+850h] [rbp+750h] BYREF
  char DstBuf[1040]; // [rsp+1070h] [rbp+F70h] BYREF
  wchar_t Src[1040]; // [rsp+1480h] [rbp+1380h] BYREF

  qmemcpy(v24, ":.\\", 3);
  sub_180147BB0(v25, 1u, &v24[2], 1u);
  memset(v30, 0, sizeof(v30));
  memset(Src, 0, sizeof(Src));
  sub_180147BB0(v26, 1u, v24, 1u);
  sub_180147BB0(&v27, 1u, &v24[1], 1u);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a1[v7] != 0 );
  sub_180147BB0(&v28, 0x410u, a1, v7 + 1);
  if ( v29 != v26[0] )
  {
    if ( v28 == v27 )
    {
      if ( v29 != v27 || getcwd(DstBuf, a3) != nullptr )
      {
        do
          v13 = DstBuf[++v6] == 0;
        while ( !v13 );
        sub_180147BB0(Src, 0x410u, DstBuf, v6 + 1);
        v14 = sub_180147E50((__int64)Src);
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
        sub_180147D30(v30, v25, 1u);
        v28 += 3;
        v18 = sub_180147E50((__int64)&v28);
        sub_180147D30(v30, &v28, v18 + 1);
        v10 = sub_180147E50((__int64)v30);
        v11 = v30;
        goto LABEL_18;
      }
    }
    else if ( getcwd(DstBuf, a3) != nullptr )
    {
      do
        v13 = DstBuf[++v6] == 0;
      while ( !v13 );
      sub_180147BB0(Src, 0x410u, DstBuf, v6 + 1);
      sub_180147D30(Src, v25, 1u);
      v19 = sub_180147E50((__int64)&v28);
      v20 = sub_180147E50((__int64)&v28);
      sub_180147DE0(v30, v20 + 1, &v28, v19 + 1);
      v21 = sub_180147E50((__int64)v30);
      sub_180147D30(Src, v30, v21 + 1);
      v22 = sub_180147E50((__int64)Src);
      v23 = sub_180147E50((__int64)&v28);
      sub_180147DE0(v30, v23 + 1, Src, v22 + 1);
      v10 = sub_180147E50((__int64)&v28);
      v11 = &v28;
      goto LABEL_18;
    }
    return 12;
  }
  v8 = sub_180147E50((__int64)&v28);
  v9 = sub_180147E50((__int64)&v28);
  sub_180147DE0(v30, v9 + 1, &v28, v8 + 1);
  v10 = sub_180147E50((__int64)v30);
  v11 = v30;
LABEL_18:
  sub_180147BD0(a2, 0x410u, v11, v10 + 1);
  return 0;
}
