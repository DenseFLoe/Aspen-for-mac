__int64 __fastcall sub_180103A20(char *a1)
{
  __int64 v3; // r9
  wchar_t *v4; // rcx
  wchar_t *v5; // r9
  wchar_t v6; // dx
  wchar_t v7; // r8
  wchar_t v8; // ax
  wchar_t i; // ax
  const wchar_t *v10; // rdi
  wchar_t *v11; // rsi
  __int64 v12; // rax
  wchar_t *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  size_t v17; // rax
  __int64 v18; // rax
  char v19; // [rsp+20h] [rbp-E0h] BYREF
  char v20[3]; // [rsp+21h] [rbp-DFh] BYREF
  wchar_t v21; // [rsp+24h] [rbp-DCh] BYREF
  wchar_t v22[2]; // [rsp+28h] [rbp-D8h] BYREF
  char Destination[4]; // [rsp+2Ch] [rbp-D4h] BYREF
  wchar_t v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v25[1024]; // [rsp+40h] [rbp-C0h] BYREF

  v19 = 47;
  v20[0] = 92;
  strncpy(Destination, asc_1804AB104, 3u);
  Destination[3] = 0;
  sub_180027150(v22, 1u, &v19, 1u);
  sub_180027150(&v21, 1u, v20, 1u);
  sub_180027150(v24, 4u, Destination, 4u);
  if ( a1 == nullptr )
    return 4294967294LL;
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  sub_180027150(v25, 0x400u, a1, v3 + 1);
  v4 = v25;
  v5 = v25;
  if ( v25[0] != 0 )
  {
    v6 = v22[0];
    v7 = v21;
    while ( 1 )
    {
      v8 = *v4++;
      *v5 = v8;
      if ( v8 == v7 )
        break;
      if ( v8 == v6 )
        goto LABEL_10;
LABEL_14:
      ++v5;
      if ( *v4 == 0 )
        goto LABEL_15;
    }
    *v5 = v6;
LABEL_10:
    for ( i = *v4; i != 0; ++v4 )
    {
      if ( i != v6 && i != v7 )
        break;
      i = v4[1];
    }
    goto LABEL_14;
  }
LABEL_15:
  v10 = v25;
  *v5 = 0;
  v11 = v25;
  v12 = sub_1800273F0((__int64)v25);
  v13 = sub_1800273E0(v25, v12, v24);
  if ( v13 != nullptr )
  {
    do
    {
      v14 = v13 - v10;
      v15 = sub_1800273F0((__int64)v10);
      sub_180027380(v11, 1024, v10, v15 + 1);
      v10 = v13 + 2;
      v11 += (int)v14;
      v16 = sub_1800273F0((__int64)(v13 + 2));
      v13 = sub_1800273E0(v13 + 2, v16, v24);
    }
    while ( v13 != nullptr );
    if ( v10 > v11 )
    {
      v17 = sub_1800273F0((__int64)v11);
      sub_180027380(v11, 1024, v10, v17);
    }
  }
  v18 = sub_1800273F0((__int64)v25);
  sub_180027170(a1, 0x400u, v25, v18 + 1);
  return 0;
}
