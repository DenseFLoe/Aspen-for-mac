__int64 sub_18019DCA0()
{
  unsigned int v0; // eax
  int v1; // eax
  int v3; // r15d
  int v4; // ebx
  DWORD v5; // edx
  HKEY v6; // rcx
  int v7; // ebx
  __int64 v8; // r14
  CHAR *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rax
  DWORD cchName; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  HKEY v18; // [rsp+78h] [rbp-88h] BYREF
  HKEY v19; // [rsp+80h] [rbp-80h] BYREF
  struct _SECURITY_ATTRIBUTES hKey; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  _BYTE pSecurityDescriptor[40]; // [rsp+B0h] [rbp-50h] BYREF
  CHAR ValueName[8]; // [rsp+D8h] [rbp-28h] BYREF
  BYTE Data[256]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR Name[1021]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v27[255]; // [rsp+5DDh] [rbp+4DDh] BYREF
  char v28[255]; // [rsp+6DCh] [rbp+5DCh] BYREF
  char v29[255]; // [rsp+7DBh] [rbp+6DBh] BYREF
  char v30[255]; // [rsp+8DAh] [rbp+7DAh] BYREF
  __int64 v31; // [rsp+9D9h] [rbp+8D9h]
  _BYTE v32[247]; // [rsp+9E1h] [rbp+8E1h] BYREF
  char v33[255]; // [rsp+AD8h] [rbp+9D8h] BYREF
  char v34[265]; // [rsp+BD7h] [rbp+AD7h] BYREF

  cSubKeys = 0;
  memset(Name, 0, 256);
  strcpy(&Name[256], "rana01x");
  *(_QWORD *)&hKey.nLength = 0xFFFFFFFF80000000uLL;
  hKey.lpSecurityDescriptor = (LPVOID)-2147483647LL;
  *(_QWORD *)&hKey.bInheritHandle = -2147483646;
  v21 = -2147483645;
  v22 = -2147483643;
  memset(&Name[264], 0, 0xF7u);
  strcpy(&Name[511], "sara03y");
  memset(&Name[519], 0, 0xF7u);
  strcpy(&Name[766], "alra02z");
  memset(&Name[774], 0, 0xF7u);
  strcpy(v27, "rasobh00a");
  memset(&v27[10], 0, 0xF5u);
  strcpy(v28, "rarnjn00b");
  memset(&v28[10], 0, 0xF5u);
  strcpy(v29, "rayat00c");
  memset(&v29[9], 0, 0xF6u);
  strcpy(v30, "pkrapc00a");
  memset(&v30[10], 0, 0xF5u);
  v31 = qword_1804DA660;
  memset(v32, 0, sizeof(v32));
  strcpy(v33, "rasra00c");
  memset(&v33[9], 0, 0xF6u);
  strcpy(v34, "aishwarya");
  memset(&v34[10], 0, 0xF5u);
  v0 = j__time64_1(nullptr);
  srand(v0);
  v1 = rand();
  if ( RegOpenKeyExA(*((HKEY *)&hKey.nLength + v1 % 5), nullptr, 0, 0x2001Fu, &phkResult) != 0
    || RegQueryInfoKeyA(
         phkResult,
         nullptr,
         nullptr,
         nullptr,
         &cSubKeys,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr) != 0 )
  {
    return 1;
  }
  v3 = 0;
  while ( 1 )
  {
    v4 = rand() % 2;
    v5 = rand() % cSubKeys;
    if ( v4 != 0 )
    {
      cchName = 256;
      if ( RegEnumKeyExA(phkResult, v5, Name, &cchName, nullptr, nullptr, nullptr, nullptr) != 0
        || RegOpenKeyExA(phkResult, Name, 0, 0x20019u, &v19) != 0 )
      {
        goto LABEL_22;
      }
      RegQueryValueExA(v19, nullptr, nullptr, nullptr, nullptr, nullptr);
      v6 = v19;
      goto LABEL_21;
    }
    strcpy(ValueName, "Value");
    cchName = 0;
    memset(Data, 0, sizeof(Data));
    v7 = rand() % 10;
    if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u)
      || !SetSecurityDescriptorDacl(pSecurityDescriptor, true, nullptr, false) )
    {
      return 1;
    }
    hKey.lpSecurityDescriptor = pSecurityDescriptor;
    v8 = 255LL * v7;
    v9 = &Name[v8 + 256];
    hKey.nLength = 24;
    hKey.bInheritHandle = true;
    if ( RegCreateKeyExA(phkResult, &Name[v8 + 256], 0, nullptr, 1u, 0xF003Fu, &hKey, &v18, &cchName) == 0 )
    {
      if ( cchName != 2 )
      {
        v12 = 0;
        do
        {
          if ( *v9 == 0 )
            break;
          v13 = rand();
          ++v12;
          ++v9;
          v11 = (unsigned int)((unsigned __int64)(274877907LL * v13) >> 32) >> 31;
          v10 = (unsigned int)(1000 * (v13 / 1000));
          v9[-32 - v8 - 481] = *(v9 - 1) ^ (v13 % 1000);
        }
        while ( v12 < 255 );
        if ( (unsigned __int64)v12 >= 0x100 )
          _report_rangecheckfailure(v11, v10);
        Data[v12] = 0;
        v14 = -1;
        do
          ++v14;
        while ( Data[v14] != 0 );
        RegSetValueExA(v18, ValueName, 0, 1u, Data, v14 + 1);
        v6 = v18;
LABEL_21:
        RegCloseKey(v6);
        goto LABEL_22;
      }
      RegCloseKey(v18);
      RegDeleteKeyA(phkResult, &Name[v8 + 256]);
    }
LABEL_22:
    if ( ++v3 >= 30 )
    {
      RegCloseKey(phkResult);
      return 0;
    }
  }
}
