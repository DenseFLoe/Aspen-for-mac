__int64 __fastcall sub_1801304E0(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // eax
  const char *v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  size_t v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  bool v14; // zf
  int v15; // eax
  int v16; // ebx
  wchar_t v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v18[6]; // [rsp+34h] [rbp-CCh] BYREF
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  char *v20; // [rsp+48h] [rbp-B8h]
  char *v21; // [rsp+50h] [rbp-B0h]
  char *v22; // [rsp+58h] [rbp-A8h]
  BOOL v23; // [rsp+60h] [rbp-A0h]
  __time64_t v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  char Destination[1040]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t v28[1040]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char Buffer[1040]; // [rsp+CC0h] [rbp+BC0h] BYREF

  memset(Destination, 0, sizeof(Destination));
  sub_180025630(2u, off_1804B0548, 558, "( %p )", a1);
  if ( *a1 != 56 )
    return 12;
  v3 = a1[13];
  if ( v3 != 0 && v3 != 1000000000 )
    return 12;
  v4 = *((const char **)a1 + 3);
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( v4[v6] != 0 );
  if ( v6 > 0x410 )
    return 11;
  strncpy((char *)&byte_1805389D0, v4, 0x40Fu);
  v7 = -1;
  do
    ++v7;
  while ( *(&byte_1805389D0 + v7) != 0 );
  sub_180027150(v28, 0x410u, (const char *)&byte_1805389D0, v7);
  sub_180027150(v17, 1u, asc_1804B0754, 1u);
  sub_180027150(v18, 1u, asc_1804B077C, 1u);
  v8 = sub_1800273F0((__int64)v28);
  if ( v28[v8] == v17[0] )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(&byte_1805389D0 + v10) != 0 );
    if ( v10 >= 0x410 )
      _report_rangecheckfailure(v17[0], v9);
    *(&byte_1805389D0 + v10) = 0;
  }
  v11 = sub_1800273F0((__int64)v28);
  if ( v28[v11] == v18[0] )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(&byte_1805389D0 + v13) != 0 );
    if ( v13 >= 0x410 )
      _report_rangecheckfailure(v18[0], v12);
    *(&byte_1805389D0 + v13) = 0;
  }
  if ( a1[12] == 1 )
    snprintf(Buffer, 0x40Fu, "%s\\%s", (const char *)&byte_1805389D0, aServdatSlm_5);
  v14 = a1[13] == 1000000000;
  v25 = -1;
  Block = nullptr;
  v26 = -1;
  v23 = !v14;
  v24 = j__time64(nullptr);
  Block = malloc(0x100u);
  if ( Block == nullptr )
    return 3355447303LL;
  if ( a1[12] == 1 )
  {
    v20 = Buffer;
    v22 = aSoftwareNtpadH_3;
    v15 = sub_18013D650(&Block, aTin_5, -2147483646);
  }
  else
  {
    v20 = (char *)&byte_1805389D0;
    do
      v14 = *(&byte_1805389D0 + ++v5) == 0;
    while ( !v14 );
    strncpy(Destination, (const char *)&byte_1805389D0, v5 - 4);
    sub_18002F7A0(Destination, aTgz_7, 1039);
    v21 = Destination;
    v15 = sub_18013D730(&Block);
  }
  v16 = v15;
  if ( Block != nullptr )
    free(Block);
  result = 0xFFFFFFFFLL;
  if ( v16 != 0 )
    return 0;
  return result;
}
