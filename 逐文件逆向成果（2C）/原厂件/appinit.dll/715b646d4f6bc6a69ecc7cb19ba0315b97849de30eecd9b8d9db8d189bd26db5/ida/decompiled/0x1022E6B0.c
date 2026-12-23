char sub_1022E6B0()
{
  size_t v1[9]; // [esp+0h] [ebp-1A8h] BYREF
  size_t v2; // [esp+24h] [ebp-184h]
  size_t Size; // [esp+28h] [ebp-180h]
  size_t v4; // [esp+2Ch] [ebp-17Ch]
  LPCSTR lpSubKey; // [esp+30h] [ebp-178h]
  LPCSTR v6; // [esp+34h] [ebp-174h]
  const CHAR *v7; // [esp+38h] [ebp-170h]
  DWORD cbData; // [esp+3Ch] [ebp-16Ch] BYREF
  LPCSTR v9; // [esp+40h] [ebp-168h]
  BOOL v10; // [esp+44h] [ebp-164h]
  HKEY phkResult; // [esp+48h] [ebp-160h] BYREF
  const CHAR **v12; // [esp+4Ch] [ebp-15Ch]
  DWORD Type; // [esp+50h] [ebp-158h] BYREF
  LSTATUS v14; // [esp+54h] [ebp-154h]
  bool v15; // [esp+5Ah] [ebp-14Eh]
  char v16; // [esp+5Bh] [ebp-14Dh]
  _DWORD v17[4]; // [esp+5Ch] [ebp-14Ch] BYREF
  size_t v18; // [esp+6Ch] [ebp-13Ch]
  _DWORD v19[4]; // [esp+74h] [ebp-134h] BYREF
  size_t v20; // [esp+84h] [ebp-124h]
  BYTE Data[264]; // [esp+8Ch] [ebp-11Ch] BYREF
  size_t *v22; // [esp+198h] [ebp-10h]
  int v23; // [esp+1A4h] [ebp-4h]

  v22 = v1;
  v16 = 0;
  v23 = 0;
  v12 = (const CHAR **)&unk_1041193C;
  v9 = (LPCSTR)&unk_1041193C;
  v10 = unk_10411950 >= 0x10u;
  v15 = unk_10411950 >= 0x10u;
  if ( unk_10411950 >= 0x10u )
  {
    v7 = *v12;
    v9 = v7;
  }
  v6 = v9;
  lpSubKey = v9;
  v14 = RegOpenKeyExA(HKEY_LOCAL_MACHINE, v9, 0, 0x20119u, &phkResult);
  if ( v14 == 0 )
  {
    v1[5] = (size_t)sub_101F83B0(v17, (void *)&byte_102D48B1);
    LOBYTE(v23) = 1;
    v1[4] = (size_t)sub_101F83B0(v19, (void *)&byte_102D48B1);
    LOBYTE(v23) = 2;
    Type = 0;
    cbData = 260;
    v14 = RegQueryValueExA(phkResult, "HostName", nullptr, &Type, Data, &cbData);
    if ( v14 == 0 && Type == 1 )
    {
      v4 = strlen((const char *)Data);
      Size = v4;
      std::string::assign(v17, Data, v4);
    }
    v14 = RegQueryValueExA(phkResult, "VirtualMachineName", nullptr, &Type, Data, &cbData);
    if ( v14 == 0 && Type == 1 )
    {
      v2 = strlen((const char *)Data);
      v1[8] = v2;
      std::string::assign(v19, Data, v2);
    }
    v1[7] = v18;
    if ( v18 != 0 )
    {
      v1[6] = v20;
      if ( v20 != 0 )
        v16 = 1;
    }
    LOBYTE(v23) = 1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v19);
    LOBYTE(v23) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v17);
  }
  RegCloseKey(phkResult);
  return v16;
}
