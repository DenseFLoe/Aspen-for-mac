__int64 sub_18001BB80()
{
  unsigned int v0; // esi
  char v1; // r14
  unsigned __int64 v2; // r10
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned int v5; // edi
  __int64 v6; // r11
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // r11
  unsigned int v11; // eax
  unsigned int v12; // r11d
  __int64 v13; // r9
  unsigned int v14; // eax
  LSTATUS v15; // eax
  HKEY v16; // rcx
  BYTE *lpData; // rax
  BYTE *v18; // rdi
  const CHAR *v19; // rbx
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-C4h] BYREF
  CHAR String2[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+58h] [rbp-A8h]
  __int16 v28; // [rsp+5Ch] [rbp-A4h]
  CHAR ValueName[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  CHAR SubKey[112]; // [rsp+90h] [rbp-70h] BYREF

  v0 = 0;
  phkResult = nullptr;
  Type = 0;
  cbData = 0;
  memset(SubKey, 0, 0x64u);
  v1 = byte_1804779DA;
  v2 = -1;
  v3 = 0;
  v4 = -1;
  *(_QWORD *)ValueName = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  *(_QWORD *)String2 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  do
    ++v4;
  while ( byte_180477A70[v4] != 0 );
  v5 = dword_1804779F4;
  if ( v4 != 0 )
  {
    v6 = 0;
    do
    {
      v7 = v3++;
      SubKey[v6] = v1 + ((16 * byte_180477A70[v6]) | (byte_180477A70[v6] >> 4)) - byte_180477A68[v7 % v5];
      v6 = v3;
    }
    while ( v3 < v4 );
  }
  v8 = 0;
  v9 = -1;
  do
    ++v9;
  while ( byte_180477AA0[v9] != 0 );
  if ( v9 != 0 )
  {
    v10 = 0;
    do
    {
      v11 = v8++;
      ValueName[v10] = v1 + ((16 * byte_180477AA0[v10]) | (byte_180477AA0[v10] >> 4)) - byte_180477A68[v11 % v5];
      v10 = v8;
    }
    while ( v8 < v9 );
  }
  v12 = 0;
  do
    ++v2;
  while ( byte_180477AB0[v2] != 0 );
  if ( v2 != 0 )
  {
    v13 = 0;
    do
    {
      v14 = v12++;
      String2[v13] = v1 + ((16 * byte_180477AB0[v13]) | (byte_180477AB0[v13] >> 4)) - byte_180477A68[v14 % v5];
      v13 = v12;
    }
    while ( v12 < v2 );
  }
  v15 = RegOpenKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult);
  v16 = phkResult;
  if ( v15 != 0 )
  {
    if ( phkResult == nullptr )
      return 0;
LABEL_34:
    RegCloseKey(v16);
    return 0;
  }
  if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, nullptr, &cbData) != 0 || cbData == 0 )
  {
LABEL_33:
    v16 = phkResult;
    goto LABEL_34;
  }
  lpData = (BYTE *)LocalAlloc(0x40u, cbData);
  v16 = phkResult;
  v18 = lpData;
  if ( lpData == nullptr )
    goto LABEL_34;
  if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, lpData, &cbData) != 0 || Type != 7 )
  {
    LocalFree(v18);
    goto LABEL_33;
  }
  v19 = (const CHAR *)v18;
  if ( *v18 != 0 )
  {
    while ( lstrcmpA(v19, String2) != 0 )
    {
      v19 += lstrlenA(v19) + 1;
      if ( *v19 == 0 )
        goto LABEL_29;
    }
    v0 = 1;
  }
LABEL_29:
  LocalFree(v18);
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
  return v0;
}
