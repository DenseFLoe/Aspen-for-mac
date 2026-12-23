__int64 __fastcall sub_18012FFC0(_DWORD *a1, int a2)
{
  int v5; // eax
  BYTE *v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  BYTE *v12; // rdx
  BYTE v13; // al
  size_t v14; // r9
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
  wchar_t v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v29[6]; // [rsp+44h] [rbp-BCh] BYREF
  void *Block; // [rsp+50h] [rbp-B0h] BYREF
  char *v31; // [rsp+58h] [rbp-A8h]
  char *v32; // [rsp+68h] [rbp-98h]
  BOOL v33; // [rsp+70h] [rbp-90h]
  __time64_t v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  char v37[256]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v38[1040]; // [rsp+1A0h] [rbp+A0h] BYREF
  char Buffer[1040]; // [rsp+9C0h] [rbp+8C0h] BYREF

  sub_180025630(2u, off_1804B0540[0], 303, "( %p )", a1);
  if ( *a1 != 56 )
    return 12;
  v5 = a1[13];
  if ( v5 != 0 && v5 != 1000000000 )
    return 12;
  if ( a1[12] == 1 )
  {
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 != 9 )
        {
          if ( a2 == 10 )
            sprintf(byte_180539610, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm, a80);
        }
        else
        {
          sprintf(byte_180539610, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_0, a73_3);
        }
      }
      else
      {
        sprintf(byte_180539610, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_1, a73_4);
      }
    }
    else
    {
      sprintf(byte_180539610, "SOFTWARE\\Rainbow Technologies\\%s\\%s", aSentinellm_2, a72);
    }
  }
  v9 = *((BYTE **)a1 + 3);
  v10 = -1;
  v11 = -1;
  do
    ++v11;
  while ( v9[v11] != 0 );
  if ( v11 > 0x410 )
    return 11;
  v12 = &byte_1805389D0;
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
  while ( *(&byte_1805389D0 + v14) != 0 );
  sub_180027150(v38, 0x410u, (const char *)&byte_1805389D0, v14);
  sub_180027150(v28, 1u, asc_1804B064C, 1u);
  sub_180027150(v29, 1u, asc_1804B065C, 1u);
  v15 = sub_1800273F0((__int64)v38);
  if ( v38[v15] == v28[0] )
  {
    v17 = -1;
    do
      ++v17;
    while ( *(&byte_1805389D0 + v17) != 0 );
    if ( v17 >= 0x410 )
      _report_rangecheckfailure(v28[0], v16);
    *(&byte_1805389D0 + v17) = 0;
  }
  v18 = sub_1800273F0((__int64)v38);
  if ( v38[v18] == v29[0] )
  {
    v20 = -1;
    do
      ++v20;
    while ( *(&byte_1805389D0 + v20) != 0 );
    if ( v20 >= 0x410 )
      _report_rangecheckfailure(v29[0], v19);
    *(&byte_1805389D0 + v20) = 0;
  }
  if ( a1[12] == 1 )
    sprintf(Buffer, "%s\\%s", (const char *)&byte_1805389D0, aServdatSlm_4);
  v21 = a1[13] == 1000000000;
  v35 = -1;
  Block = nullptr;
  v33 = !v21;
  v36 = -1;
  v22 = j__time64(nullptr);
  v21 = a1[12] == 1;
  v34 = v22;
  if ( v21 )
  {
    v23 = -2147483646;
    v24 = aTin_4;
    v31 = Buffer;
    v25 = aSoftwareNtpadH_2;
  }
  else
  {
    v25 = *((char **)a1 + 1);
    v31 = (char *)&byte_1805389D0;
    v23 = 0xFFFFFFFF80000000uLL;
    v24 = aValue;
  }
  v32 = v25;
  v26 = sub_18013D020(&Block, v24, v23);
  if ( Block != nullptr )
    free(Block);
  v27 = a1[12];
  if ( v27 == 1 )
  {
    *((_QWORD *)a1 + 1) = byte_180539610;
    *((_QWORD *)a1 + 2) = aKeydir;
  }
  *((_QWORD *)a1 + 4) = v36;
  *((_QWORD *)a1 + 5) = v35;
  if ( v26 == 0 )
    return 12;
  if ( v27 != 1 )
    return 0;
  do
    ++v10;
  while ( *(&byte_1805389D0 + v10) != 0 );
  if ( (unsigned int)sub_1800CDD30(
                       HKEY_LOCAL_MACHINE,
                       byte_180539610,
                       aKeydir_0,
                       1u,
                       (int)v10 + 1,
                       &byte_1805389D0,
                       v37) != 0 )
    return 0;
  else
    return 12;
}
