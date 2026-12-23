__int64 __fastcall sub_18019D580(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  const char *v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  bool v14; // zf
  int v15; // eax
  int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+20h] [rbp-E0h]
  _WORD v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v20[6]; // [rsp+34h] [rbp-CCh] BYREF
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  char *v22; // [rsp+48h] [rbp-B8h]
  char *v23; // [rsp+50h] [rbp-B0h]
  char *v24; // [rsp+58h] [rbp-A8h]
  BOOL v25; // [rsp+60h] [rbp-A0h]
  __time64_t v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  char Destination[1040]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v30[1040]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char Buffer[1040]; // [rsp+CC0h] [rbp+BC0h] BYREF

  memset(Destination, 0, sizeof(Destination));
  sub_1801AADE0(2, off_1804DA260, 558, aP_9);
  if ( *(_DWORD *)a1 != 56 )
    return 12;
  v3 = *(_DWORD *)(a1 + 52);
  if ( v3 != 0 && v3 != 1000000000 )
    return 12;
  v4 = *(const char **)(a1 + 24);
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( v4[v6] != 0 );
  if ( v6 > 0x410 )
    return 11;
  strncpy((char *)&byte_180557BF0, v4, 0x40Fu);
  v7 = -1;
  do
    ++v7;
  while ( *(&byte_180557BF0 + v7) != 0 );
  sub_1801ACDE0(v30, 1040, &byte_180557BF0, v7, a1);
  sub_1801ACDE0(v19, 1, asc_1804DA46C, 1, v17);
  sub_1801ACDE0(v20, 1, asc_1804DA494, 1, v18);
  v8 = sub_1801AD080(v30);
  if ( v30[v8] == v19[0] )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(&byte_180557BF0 + v10) != 0 );
    if ( v10 >= 0x410 )
      _report_rangecheckfailure(v19[0], v9);
    *(&byte_180557BF0 + v10) = 0;
  }
  v11 = sub_1801AD080(v30);
  if ( v30[v11] == v20[0] )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(&byte_180557BF0 + v13) != 0 );
    if ( v13 >= 0x410 )
      _report_rangecheckfailure(v20[0], v12);
    *(&byte_180557BF0 + v13) = 0;
  }
  if ( *(_DWORD *)(a1 + 48) == 1 )
    snprintf(Buffer, 0x40Fu, "%s\\%s", (const char *)&byte_180557BF0, aServdatSlm_8);
  v14 = *(_DWORD *)(a1 + 52) == 1000000000;
  v27 = -1;
  Block = nullptr;
  v28 = -1;
  v25 = !v14;
  v26 = j__time64_1(nullptr);
  Block = malloc(0x100u);
  if ( Block == nullptr )
    return 3355447303LL;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    v22 = Buffer;
    v24 = aSoftwareNtpadH_6;
    v15 = sub_1801EEA60(&Block, aTin_8, -2147483646);
  }
  else
  {
    v22 = (char *)&byte_180557BF0;
    do
      v14 = *(&byte_180557BF0 + ++v5) == 0;
    while ( !v14 );
    strncpy(Destination, (const char *)&byte_180557BF0, v5 - 4);
    sub_18019E4B0(Destination, aTgz_9, 1039);
    v23 = Destination;
    v15 = sub_1801EEB40(&Block);
  }
  v16 = v15;
  if ( Block != nullptr )
    free(Block);
  result = 0xFFFFFFFFLL;
  if ( v16 != 0 )
    return 0;
  return result;
}
