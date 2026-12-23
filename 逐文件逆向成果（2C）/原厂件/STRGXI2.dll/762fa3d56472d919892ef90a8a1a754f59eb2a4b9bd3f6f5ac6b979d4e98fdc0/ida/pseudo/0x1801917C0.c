__int64 __fastcall sub_1801917C0(char *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  signed int i; // edi
  unsigned int v5; // eax
  __int64 v6; // rax
  int v8; // eax
  int v9; // r14d
  void **v10; // rdi
  void *v11; // rax
  unsigned int v12; // edi
  CHAR *v13; // rcx
  char v14; // al
  void **v15; // rdi
  __int64 v16; // rsi
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi
  unsigned int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // edx
  void *v32; // rcx
  _BYTE v33[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+70h] [rbp-90h] BYREF
  DWORD cValues; // [rsp+74h] [rbp-8Ch] BYREF
  DWORD cchValueName; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  DWORD Type; // [rsp+88h] [rbp-78h] BYREF
  void *Block[4]; // [rsp+90h] [rbp-70h] BYREF
  char v42[104]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+118h] [rbp+18h]
  __int64 v44[152]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v45[152]; // [rsp+5F0h] [rbp+4F0h] BYREF
  CHAR ValueName[24]; // [rsp+AB0h] [rbp+9B0h] BYREF
  char String[56]; // [rsp+AC8h] [rbp+9C8h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+B00h] [rbp+A00h] BYREF
  CHAR SubKey[1040]; // [rsp+F10h] [rbp+E10h] BYREF
  BYTE v50[1040]; // [rsp+1320h] [rbp+1220h] BYREF
  BYTE Data[1024]; // [rsp+1730h] [rbp+1630h] BYREF
  _BYTE v52[1024]; // [rsp+1B30h] [rbp+1A30h] BYREF

  cchValueName = 20;
  Type = 1;
  cbData = 1024;
  if ( qword_180551EC8 == 0 )
    return 0xFFFFFFFFLL;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, sizeof(v45));
  memset(v50, 0, sizeof(v50));
  memset(Block, 0, 24);
  strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) != 0 )
  {
    sub_180191550();
    sub_1801AADE0(4, off_1804D9700[0], 1021, 261);
    return 824;
  }
  v3 = 0;
  RegQueryInfoKeyA(
    hKey,
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    &cValues,
    nullptr,
    nullptr,
    nullptr,
    nullptr);
  if ( cValues != 0 )
  {
    for ( i = 0; i < (int)cValues; ++i )
    {
      cchValueName = 20;
      ValueName[0] = 0;
      RegEnumValueA(hKey, i, ValueName, &cchValueName, nullptr, nullptr, nullptr, nullptr);
      if ( strcmp(ValueName, aFilepath_3) != 0 )
      {
        Data[0] = 0;
        cbData = 1024;
        RegQueryValueExA(hKey, ValueName, nullptr, &Type, Data, &cbData);
        v5 = atoi_0(ValueName);
        sub_1801B6940(v45, v5);
        memset(v52, 0, sizeof(v52));
        v6 = -1;
        while ( Data[++v6] != 0 )
          ;
        sub_1801BBA30(Data, v52, (unsigned int)(v6 + 1), 39, 0);
        if ( (unsigned int)sub_1801B9FB0(v45, v52) == 0 )
        {
          v8 = sub_1801909D0(v45[0], v45[17], v45[18], LODWORD(v45[150]));
          sub_180190B70(v45[0], 0, v45[17], v45[18], LODWORD(v45[150]), 0, 1, v8 != 0);
        }
      }
    }
  }
  RegCloseKey(hKey);
  if ( (unsigned int)sub_1801BB8F0() != 0 )
    return 0;
  v9 = 0;
  v10 = Block;
  do
  {
    v11 = (void *)sub_18019E280(0x410u);
    *v10 = v11;
    if ( v11 == nullptr )
    {
      v31 = 0;
      dword_180577A20 = 0;
      do
      {
        v32 = Block[v31];
        if ( v32 != nullptr )
        {
          free(v32);
          v31 = dword_180577A20;
          Block[dword_180577A20] = nullptr;
        }
        dword_180577A20 = ++v31;
      }
      while ( v31 < 2 );
      return 18;
    }
    memset(v11, 0, 0x410u);
    ++v9;
    ++v10;
  }
  while ( v9 < 2 );
  v12 = sub_1801BB540(Block, 1040);
  if ( v12 != 0 )
  {
    do
      free(Block[v3++]);
    while ( v3 < 2 );
    return v12;
  }
  v13 = (CHAR *)(MultiByteStr - a1);
  do
  {
    v14 = *a1++;
    a1[(_QWORD)v13 - 1] = v14;
  }
  while ( v14 != 0 );
  v15 = Block;
  v16 = 2;
  v17 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)v33);
  do
  {
    if ( *v15 != nullptr )
    {
      free(*v15);
      *v15 = nullptr;
    }
    ++v15;
    --v16;
  }
  while ( v16 != 0 );
  if ( v17 != 0 )
    return v17;
  if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) == -1 && sub_1801493D0(MultiByteStr, aW_16) == nullptr )
    return 0xFFFFFFFFLL;
  v18 = sub_1801B1800(v33, MultiByteStr, 0);
  v19 = v18;
  if ( v18 == 815 )
  {
    v20 = sub_1801B66B0(v50);
    if ( v20 != 0 )
      goto LABEL_35;
    v20 = sub_1801B31A0(v33, MultiByteStr, v50);
    if ( v20 != 0 )
      goto LABEL_35;
    v20 = sub_1801B1800(v33, MultiByteStr, 0);
    if ( v20 != 0 )
      goto LABEL_35;
  }
  else if ( v18 != 0 )
  {
    sub_1801B2F90(v33);
    sub_180191550();
    return v19;
  }
  v21 = sub_1801B3B50((unsigned int)&v34, 0, 0, 0, 0, 0, 0, 0);
  if ( v21 != 0 )
  {
    sub_1801B1580(v33, MultiByteStr, 0, 0);
    sub_1801B2F90(v33);
    return v21;
  }
  v20 = sub_1801B3D60(v34, MultiByteStr, 1, &v35, 3, 0);
  if ( v20 != 0 || (v20 = sub_1801B4270(v35, v42)) != 0 )
  {
    sub_1801B3D20(&v34);
    sub_1801B1580(v33, MultiByteStr, 0, 0);
LABEL_35:
    sub_1801B2F90(v33);
    return v20;
  }
  do
  {
    if ( v43 != 0 )
    {
      sub_1801B3D20(&v34);
      sub_1801B1580(v33, MultiByteStr, 0, 0);
      sub_1801B2F90(v33);
      return 8;
    }
    v22 = atoi_0(v42);
    sub_1801B6940(v44, v22);
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aStartDate_12, 50, (__int64)String) == 0 )
    {
      v23 = atoi_0(String);
      sub_1801B6A00(v44, v23);
    }
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aLastDate_12, 50, (__int64)String) == 0 )
    {
      v24 = atoi_0(String);
      sub_1801B6A50(v44, v24);
    }
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aNumExec_12, 50, (__int64)String) == 0 )
    {
      v25 = atoi(String);
      sub_1801B6BE0(v44, v25);
    }
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aUsageTime_12, 50, (__int64)String) == 0 )
    {
      v26 = atoi(String);
      sub_1801B6AA0(v44, v26);
    }
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aUsageCount_12, 50, (__int64)String) == 0 )
    {
      v27 = atoi(String);
      sub_1801B6AF0(v44, v27);
    }
    if ( (unsigned int)sub_1801B52C0(v35, (unsigned int)v42, (unsigned int)aStatus_23, 50, (__int64)String) == 0 )
    {
      v28 = atoi(String);
      sub_1801B6C30(v44, v28);
    }
    v29 = sub_1801909D0(v44[0], v44[17], v44[18], LODWORD(v44[150]));
    sub_180190B70(v44[0], 0, v44[17], v44[18], LODWORD(v44[150]), 0, 1, v29 != 0);
  }
  while ( (unsigned int)sub_1801B4620(v35, v42) == 0 );
  v30 = sub_1801B4010(&v35, 3);
  if ( v30 != 0 )
  {
    sub_1801B3D20(&v34);
    goto LABEL_61;
  }
  v30 = sub_1801B3D20(&v34);
  if ( v30 != 0 )
  {
LABEL_61:
    sub_1801B1580(v33, MultiByteStr, 0, 0);
LABEL_62:
    sub_1801B2F90(v33);
    return v30;
  }
  v30 = sub_1801B1580(v33, MultiByteStr, v50, 0);
  if ( v30 != 0 )
    goto LABEL_62;
  result = sub_1801B2F90(v33);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
