__int64 __fastcall sub_18019CD50(__int64 a1)
{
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
  unsigned int v14; // esi
  bool v15; // zf
  __time64_t v16; // rax
  int v17; // eax
  int v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  _WORD v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v22[6]; // [rsp+34h] [rbp-CCh] BYREF
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  char *v24; // [rsp+48h] [rbp-B8h]
  char *v25; // [rsp+50h] [rbp-B0h]
  char *v26; // [rsp+58h] [rbp-A8h]
  BOOL v27; // [rsp+60h] [rbp-A0h]
  __time64_t v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char Destination[1040]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v33[1040]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char Buffer[1040]; // [rsp+CC0h] [rbp+BC0h] BYREF

  memset(Destination, 0, sizeof(Destination));
  sub_1801AADE0(2, off_1804DA258[0], 181, aP_6);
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
  sub_1801ACDE0(v33, 1040, &byte_180557BF0, v7, a1);
  sub_1801ACDE0(v21, 1, asc_1804DA28C, 1, v19);
  sub_1801ACDE0(v22, 1, asc_1804DA2B0, 1, v20);
  v8 = sub_1801AD080(v33);
  if ( v33[v8] == v21[0] )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(&byte_180557BF0 + v10) != 0 );
    if ( v10 >= 0x410 )
      _report_rangecheckfailure(v21[0], v9);
    *(&byte_180557BF0 + v10) = 0;
  }
  v11 = sub_1801AD080(v33);
  if ( v33[v11] == v22[0] )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(&byte_180557BF0 + v13) != 0 );
    if ( v13 >= 0x410 )
      _report_rangecheckfailure(v22[0], v12);
    *(&byte_180557BF0 + v13) = 0;
  }
  if ( *(_DWORD *)(a1 + 48) == 1 )
    snprintf(Buffer, 0x40Fu, "%s\\%s", (const char *)&byte_180557BF0, aServdatSlm_6);
  v14 = 0;
  v15 = *(_DWORD *)(a1 + 52) == 1000000000;
  v29 = -1;
  Block = nullptr;
  v30 = -1;
  v27 = !v15;
  v16 = j__time64_1(nullptr);
  v15 = *(_DWORD *)(a1 + 48) == 1;
  v28 = v16;
  if ( v15 )
  {
    v24 = Buffer;
    v26 = aSoftwareNtpadH_4;
    v17 = sub_1801EE430(&Block, aTin_6, -2147483646);
  }
  else
  {
    v24 = (char *)&byte_180557BF0;
    do
      v15 = *(&byte_180557BF0 + ++v5) == 0;
    while ( !v15 );
    strncpy(Destination, (const char *)&byte_180557BF0, v5 - 4);
    sub_18019E4B0(Destination, aTgz_8, 1039);
    v25 = Destination;
    v17 = sub_1801EE850(&Block);
  }
  v18 = v17;
  if ( Block != nullptr )
    free(Block);
  if ( *(_DWORD *)(a1 + 48) == 1 )
    *(_QWORD *)(a1 + 32) = v30;
  else
    *(_QWORD *)(a1 + 32) = v31;
  *(_QWORD *)(a1 + 40) = v29;
  if ( v18 == 0 )
    return 12;
  return v14;
}
