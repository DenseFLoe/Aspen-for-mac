char __stdcall sub_1020C5E0(
        LPCSTR lpValueName,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        BYTE *lpData,
        int a8,
        int a9,
        int a10,
        DWORD *cbData,
        unsigned int a12)
{
  char v12; // bl
  const CHAR *v13; // eax
  LSTATUS v14; // eax
  const CHAR *v15; // eax
  LSTATUS Key; // eax
  const CHAR *v17; // eax
  HKEY v18; // edx
  const BYTE *p_lpData; // ecx
  const CHAR *p_lpValueName; // eax
  LSTATUS v21; // eax
  CHAR *v22; // edx
  DWORD *v23; // ecx
  BYTE *v24; // edx
  DWORD *v25; // ecx
  LPSTR v27; // [esp-18h] [ebp-3Ch] BYREF
  DWORD v28; // [esp-14h] [ebp-38h]
  REGSAM v29; // [esp-10h] [ebp-34h]
  LPSECURITY_ATTRIBUTES v30; // [esp-Ch] [ebp-30h]
  size_t v31; // [esp-8h] [ebp-2Ch]
  DWORD v32; // [esp-4h] [ebp-28h]
  HKEY phkResult[4]; // [esp+14h] [ebp-10h] BYREF

  phkResult[3] = (HKEY)1;
  v32 = (DWORD)phkResult;
  v31 = 2;
  v12 = 0;
  phkResult[0] = nullptr;
  v13 = (const CHAR *)&lpSubKey;
  v30 = nullptr;
  if ( (unsigned int)dword_103D71A8 >= 0x10 )
    v13 = lpSubKey;
  v14 = RegOpenKeyExA(HKEY_CURRENT_USER, v13, (DWORD)v30, v31, (PHKEY)v32);
  if ( v14 != 0 )
  {
    if ( v14 != 1169 && v14 != 2 )
    {
      RegCloseKey(phkResult[0]);
      goto LABEL_23;
    }
    v32 = 0;
    v31 = (size_t)phkResult;
    v30 = nullptr;
    v29 = 983103;
    v28 = 0;
    v27 = nullptr;
    v15 = (const CHAR *)&lpSubKey;
    if ( (unsigned int)dword_103D71A8 >= 0x10 )
      v15 = lpSubKey;
    Key = RegCreateKeyExA(HKEY_CURRENT_USER, v15, 0, v27, v28, v29, v30, (PHKEY)v31, (LPDWORD)v32);
    if ( Key != 0 )
    {
      v12 = 2;
      v27 = nullptr;
      v31 = 0;
      v32 = 15;
      std::string::assign(&v27, &aSlmlogAppinitR_0[Key], strlen(&aSlmlogAppinitR_0[Key]));
      sub_10217C80((char)v27, v28, v29, (int)v30, v31);
      RegCloseKey(phkResult[0]);
      goto LABEL_23;
    }
  }
  RegCloseKey(phkResult[0]);
  v32 = 0;
  v31 = (size_t)phkResult;
  v30 = nullptr;
  v29 = 983103;
  v28 = 0;
  v27 = nullptr;
  v17 = (const CHAR *)&lpSubKey;
  phkResult[0] = nullptr;
  if ( (unsigned int)dword_103D71A8 >= 0x10 )
    v17 = lpSubKey;
  if ( RegCreateKeyExA(HKEY_CURRENT_USER, v17, 0, v27, v28, v29, v30, (PHKEY)v31, (LPDWORD)v32) != 0 )
    goto LABEL_21;
  v18 = phkResult[0];
  if ( phkResult[0] != nullptr )
  {
    v32 = (DWORD)cbData;
    p_lpData = (const BYTE *)&lpData;
    p_lpValueName = (const CHAR *)&lpValueName;
    if ( a12 >= 0x10 )
      p_lpData = lpData;
    v31 = (size_t)p_lpData;
    if ( a6 >= 0x10 )
      p_lpValueName = lpValueName;
    v21 = RegSetValueExA(phkResult[0], p_lpValueName, 0, 1u, (const BYTE *)v31, v32);
    if ( v21 != 0 )
    {
      v12 = 3;
      sub_101F83B0(&v27, &aSlmlogAppinitR_1[v21]);
      sub_10217C80((char)v27, v28, v29, (int)v30, v31);
    }
LABEL_21:
    v18 = phkResult[0];
  }
  RegCloseKey(v18);
LABEL_23:
  if ( a6 >= 0x10 )
  {
    v22 = (CHAR *)lpValueName;
    v23 = (DWORD *)(a6 + 1);
    if ( a6 + 1 >= 0x1000 )
    {
      v22 = *((CHAR **)lpValueName - 1);
      v23 = (DWORD *)(a6 + 36);
      if ( (unsigned int)(lpValueName - v22 - 4) > 0x1F )
        goto LABEL_32;
    }
    v32 = (DWORD)v23;
    operator delete(v22);
  }
  a5 = 0;
  a6 = 15;
  LOBYTE(lpValueName) = 0;
  if ( a12 >= 0x10 )
  {
    v24 = lpData;
    v25 = (DWORD *)(a12 + 1);
    if ( a12 + 1 < 0x1000
      || (v24 = *((BYTE **)lpData - 1), v25 = (DWORD *)(a12 + 36), (unsigned int)(lpData - v24 - 4) <= 0x1F) )
    {
      v32 = (DWORD)v25;
      operator delete(v24);
      return v12;
    }
LABEL_32:
    _invalid_parameter_noinfo_noreturn();
  }
  return v12;
}
