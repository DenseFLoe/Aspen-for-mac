__int64 __fastcall sub_18007A810(char *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  signed int i; // edi
  int v5; // eax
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
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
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
  char v42[100]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+114h] [rbp+14h]
  __int64 v44[152]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v45[152]; // [rsp+5E0h] [rbp+4E0h] BYREF
  CHAR ValueName[24]; // [rsp+AA0h] [rbp+9A0h] BYREF
  char String[56]; // [rsp+AB8h] [rbp+9B8h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+AF0h] [rbp+9F0h] BYREF
  CHAR SubKey[1040]; // [rsp+F00h] [rbp+E00h] BYREF
  BYTE v50[1040]; // [rsp+1310h] [rbp+1210h] BYREF
  BYTE Data[1024]; // [rsp+1720h] [rbp+1620h] BYREF
  char v52[1024]; // [rsp+1B20h] [rbp+1A20h] BYREF

  cchValueName = 20;
  Type = 1;
  cbData = 1024;
  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, sizeof(v45));
  memset(v50, 0, sizeof(v50));
  memset(Block, 0, 24);
  strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) != 0 )
  {
    sub_18007A5A0();
    sub_180025630(4u, off_18049E1B0[0], 1020, (const char *)0x105);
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
      if ( strcmp(ValueName, aFilepath_2) != 0 )
      {
        Data[0] = 0;
        cbData = 1024;
        RegQueryValueExA(hKey, ValueName, nullptr, &Type, Data, &cbData);
        v5 = atoi_0(ValueName);
        sub_1800464C0(v45, v5);
        memset(v52, 0, sizeof(v52));
        v6 = -1;
        while ( Data[++v6] != 0 )
          ;
        sub_180094A00(Data, v52, (unsigned int)(v6 + 1), 39, 0);
        if ( (unsigned int)sub_180049AA0((__int64)v45, v52) == 0 )
        {
          v8 = sub_180079A20(v45[0], v45[17], v45[18], LODWORD(v45[150]));
          sub_180079BC0(v45[0], 0, v45[17], v45[18], LODWORD(v45[150]), 0, 1, v8 != 0);
        }
      }
    }
  }
  RegCloseKey(hKey);
  if ( (unsigned int)sub_18004B3E0() != 0 )
    return 0;
  v9 = 0;
  v10 = Block;
  do
  {
    v11 = sub_180025470(0x410u);
    *v10 = v11;
    if ( v11 == nullptr )
    {
      v31 = 0;
      dword_18056AD3C = 0;
      do
      {
        v32 = Block[v31];
        if ( v32 != nullptr )
        {
          free(v32);
          v31 = dword_18056AD3C;
          Block[dword_18056AD3C] = nullptr;
        }
        dword_18056AD3C = ++v31;
      }
      while ( v31 < 2 );
      return 18;
    }
    memset(v11, 0, 0x410u);
    ++v9;
    ++v10;
  }
  while ( v9 < 2 );
  v12 = sub_18004B030((__int64 *)Block, 1040);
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
  v17 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)v33);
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
  if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 && sub_180031CA0(MultiByteStr, aW_32) == nullptr )
    return 0xFFFFFFFFLL;
  v18 = sub_18008BD50(v33, MultiByteStr, 0);
  v19 = v18;
  if ( v18 == 815 )
  {
    v20 = sub_180046230(v50, 0x410u);
    if ( v20 != 0 )
      goto LABEL_35;
    v20 = sub_18008D660(v33, MultiByteStr, v50);
    if ( v20 != 0 )
      goto LABEL_35;
    v20 = sub_18008BD50(v33, MultiByteStr, 0);
    if ( v20 != 0 )
      goto LABEL_35;
  }
  else if ( v18 != 0 )
  {
    sub_18008D450(v33);
    sub_18007A5A0();
    return v19;
  }
  v21 = sub_18008E010((unsigned int)&v34, 0, 0, 0, 0, 0, 0, 0);
  if ( v21 != 0 )
  {
    sub_18008BAD0(v33, MultiByteStr, 0, 0);
    sub_18008D450(v33);
    return v21;
  }
  v20 = sub_18008E220(v34, MultiByteStr, 1, &v35, 3, 0);
  if ( v20 != 0 || (v20 = sub_18008E730(v35, v42)) != 0 )
  {
    sub_18008E1E0(&v34);
    sub_18008BAD0(v33, MultiByteStr, 0, 0);
LABEL_35:
    sub_18008D450(v33);
    return v20;
  }
  do
  {
    if ( v43 != 0 )
    {
      sub_18008E1E0(&v34);
      sub_18008BAD0(v33, MultiByteStr, 0, 0);
      sub_18008D450(v33);
      return 8;
    }
    v22 = atoi_0(v42);
    sub_1800464C0(v44, v22);
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aStartDate_4, 50, (__int64)String) == 0 )
    {
      v23 = atoi_0(String);
      sub_180046580((__int64)v44, v23);
    }
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aLastDate_4, 50, (__int64)String) == 0 )
    {
      v24 = atoi_0(String);
      sub_1800465D0((__int64)v44, v24);
    }
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aNumExec_4, 50, (__int64)String) == 0 )
    {
      v25 = atoi(String);
      sub_180046760((__int64)v44, v25);
    }
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aUsageTime_4, 50, (__int64)String) == 0 )
    {
      v26 = atoi(String);
      sub_180046620((__int64)v44, v26);
    }
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aUsageCount_4, 50, (__int64)String) == 0 )
    {
      v27 = atoi(String);
      sub_180046670((__int64)v44, v27);
    }
    if ( (unsigned int)sub_18008F780(v35, (unsigned int)v42, (unsigned int)aStatus_15, 50, (__int64)String) == 0 )
    {
      v28 = atoi(String);
      sub_1800467B0((__int64)v44, v28);
    }
    v29 = sub_180079A20(v44[0], v44[17], v44[18], LODWORD(v44[150]));
    sub_180079BC0(v44[0], 0, v44[17], v44[18], LODWORD(v44[150]), 0, 1, v29 != 0);
  }
  while ( (unsigned int)sub_18008EAE0(v35, v42) == 0 );
  v30 = sub_18008E4D0(&v35, 3);
  if ( v30 != 0 )
  {
    sub_18008E1E0(&v34);
    goto LABEL_61;
  }
  v30 = sub_18008E1E0(&v34);
  if ( v30 != 0 )
  {
LABEL_61:
    sub_18008BAD0(v33, MultiByteStr, 0, 0);
LABEL_62:
    sub_18008D450(v33);
    return v30;
  }
  v30 = sub_18008BAD0(v33, MultiByteStr, v50, 0);
  if ( v30 != 0 )
    goto LABEL_62;
  result = sub_18008D450(v33);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
