__int64 __fastcall sub_18012FCB0(_DWORD *a1)
{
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
  unsigned int v14; // esi
  bool v15; // zf
  __time64_t v16; // rax
  int v17; // eax
  int v18; // ebx
  wchar_t v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v20[6]; // [rsp+34h] [rbp-CCh] BYREF
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  char *v22; // [rsp+48h] [rbp-B8h]
  char *v23; // [rsp+50h] [rbp-B0h]
  char *v24; // [rsp+58h] [rbp-A8h]
  BOOL v25; // [rsp+60h] [rbp-A0h]
  __time64_t v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  char Destination[1040]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t v31[1040]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char Buffer[1040]; // [rsp+CC0h] [rbp+BC0h] BYREF

  memset(Destination, 0, sizeof(Destination));
  sub_180025630(2u, off_1804B0540[0], 181, "( %p )", a1);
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
  sub_180027150(v31, 0x410u, (const char *)&byte_1805389D0, v7);
  sub_180027150(v19, 1u, asc_1804B0574, 1u);
  sub_180027150(v20, 1u, asc_1804B0598, 1u);
  v8 = sub_1800273F0((__int64)v31);
  if ( v31[v8] == v19[0] )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(&byte_1805389D0 + v10) != 0 );
    if ( v10 >= 0x410 )
      _report_rangecheckfailure(v19[0], v9);
    *(&byte_1805389D0 + v10) = 0;
  }
  v11 = sub_1800273F0((__int64)v31);
  if ( v31[v11] == v20[0] )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(&byte_1805389D0 + v13) != 0 );
    if ( v13 >= 0x410 )
      _report_rangecheckfailure(v20[0], v12);
    *(&byte_1805389D0 + v13) = 0;
  }
  if ( a1[12] == 1 )
    snprintf(Buffer, 0x40Fu, "%s\\%s", (const char *)&byte_1805389D0, aServdatSlm_3);
  v14 = 0;
  v15 = a1[13] == 1000000000;
  v27 = -1;
  Block = nullptr;
  v28 = -1;
  v25 = !v15;
  v16 = j__time64(nullptr);
  v15 = a1[12] == 1;
  v26 = v16;
  if ( v15 )
  {
    v22 = Buffer;
    v24 = aSoftwareNtpadH_1;
    v17 = sub_18013D020(&Block, aTin_3, -2147483646);
  }
  else
  {
    v22 = (char *)&byte_1805389D0;
    do
      v15 = *(&byte_1805389D0 + ++v5) == 0;
    while ( !v15 );
    strncpy(Destination, (const char *)&byte_1805389D0, v5 - 4);
    sub_18002F7A0(Destination, aTgz_6, 1039);
    v23 = Destination;
    v17 = sub_18013D440(&Block);
  }
  v18 = v17;
  if ( Block != nullptr )
    free(Block);
  if ( a1[12] == 1 )
    *((_QWORD *)a1 + 4) = v28;
  else
    *((_QWORD *)a1 + 4) = v29;
  *((_QWORD *)a1 + 5) = v27;
  if ( v18 == 0 )
    return 12;
  return v14;
}
