__int64 __fastcall sub_18019D060(__int64 a1, int a2)
{
  int v5; // eax
  BYTE *v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  BYTE *v12; // rdx
  BYTE v13; // al
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  bool v21; // zf
  __time64_t v22; // rax
  unsigned __int64 v23; // r8
  char *v24; // rdx
  char *v25; // rax
  int v26; // esi
  int v27; // ecx
  DWORD cbData[2]; // [rsp+20h] [rbp-E0h]
  DWORD cbDataa[2]; // [rsp+20h] [rbp-E0h]
  DWORD cbDatab[2]; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v31[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v32[6]; // [rsp+44h] [rbp-BCh] BYREF
  void *Block; // [rsp+50h] [rbp-B0h] BYREF
  char *v34; // [rsp+58h] [rbp-A8h]
  char *v35; // [rsp+68h] [rbp-98h]
  BOOL v36; // [rsp+70h] [rbp-90h]
  __time64_t v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  char v40[256]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v41[1040]; // [rsp+1A0h] [rbp+A0h] BYREF
  char Buffer[1040]; // [rsp+9C0h] [rbp+8C0h] BYREF

  *(_QWORD *)cbData = a1;
  sub_1801AADE0(2, off_1804DA258[0], 303, aP_7);
  if ( *(_DWORD *)a1 != 56 )
    return 12;
  v5 = *(_DWORD *)(a1 + 52);
  if ( v5 != 0 && v5 != 1000000000 )
    return 12;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 != 9 )
        {
          if ( a2 == 10 )
            sprintf(byte_180558830, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_8, a80_1);
        }
        else
        {
          sprintf(byte_180558830, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_9, a73_5);
        }
      }
      else
      {
        sprintf(byte_180558830, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_10, a73_6);
      }
    }
    else
    {
      sprintf(byte_180558830, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_11, a72_1);
    }
  }
  v9 = *(BYTE **)(a1 + 24);
  v10 = -1;
  v11 = -1;
  do
    ++v11;
  while ( v9[v11] != 0 );
  if ( v11 > 0x410 )
    return 11;
  v12 = &byte_180557BF0;
  do
  {
    v13 = *v9;
    ++v12;
    ++v9;
    *(v12 - 1) = v13;
  }
  while ( v13 != 0 );
  v14 = -1;
  do
    ++v14;
  while ( *(&byte_180557BF0 + v14) != 0 );
  sub_1801ACDE0(v41, 1040, &byte_180557BF0, v14, *(_QWORD *)cbData);
  sub_1801ACDE0(v31, 1, asc_1804DA364, 1, *(_QWORD *)cbDataa);
  sub_1801ACDE0(v32, 1, asc_1804DA374, 1, *(_QWORD *)cbDatab);
  v15 = sub_1801AD080(v41);
  if ( v41[v15] == v31[0] )
  {
    v17 = -1;
    do
      ++v17;
    while ( *(&byte_180557BF0 + v17) != 0 );
    if ( v17 >= 0x410 )
      _report_rangecheckfailure(v31[0], v16);
    *(&byte_180557BF0 + v17) = 0;
  }
  v18 = sub_1801AD080(v41);
  if ( v41[v18] == v32[0] )
  {
    v20 = -1;
    do
      ++v20;
    while ( *(&byte_180557BF0 + v20) != 0 );
    if ( v20 >= 0x410 )
      _report_rangecheckfailure(v32[0], v19);
    *(&byte_180557BF0 + v20) = 0;
  }
  if ( *(_DWORD *)(a1 + 48) == 1 )
    sprintf(Buffer, "%s\\%s", (const char *)&byte_180557BF0, aServdatSlm_7);
  v21 = *(_DWORD *)(a1 + 52) == 1000000000;
  v38 = -1;
  Block = nullptr;
  v36 = !v21;
  v39 = -1;
  v22 = j__time64_1(nullptr);
  v21 = *(_DWORD *)(a1 + 48) == 1;
  v37 = v22;
  if ( v21 )
  {
    v23 = -2147483646;
    v24 = aTin_7;
    v34 = Buffer;
    v25 = aSoftwareNtpadH_5;
  }
  else
  {
    v25 = *(char **)(a1 + 8);
    v34 = (char *)&byte_180557BF0;
    v23 = 0xFFFFFFFF80000000uLL;
    v24 = aValue_0;
  }
  v35 = v25;
  v26 = sub_1801EE430(&Block, v24, v23);
  if ( Block != nullptr )
    free(Block);
  v27 = *(_DWORD *)(a1 + 48);
  if ( v27 == 1 )
  {
    *(_QWORD *)(a1 + 8) = byte_180558830;
    *(_QWORD *)(a1 + 16) = aKeydir_3;
  }
  *(_QWORD *)(a1 + 32) = v39;
  *(_QWORD *)(a1 + 40) = v38;
  if ( v26 == 0 )
    return 12;
  if ( v27 != 1 )
    return 0;
  do
    ++v10;
  while ( *(&byte_180557BF0 + v10) != 0 );
  if ( (unsigned int)sub_1801ED9D0(
                       HKEY_LOCAL_MACHINE,
                       byte_180558830,
                       aKeydir_4,
                       1u,
                       (int)v10 + 1,
                       &byte_180557BF0,
                       v40) != 0 )
    return 0;
  else
    return 12;
}
