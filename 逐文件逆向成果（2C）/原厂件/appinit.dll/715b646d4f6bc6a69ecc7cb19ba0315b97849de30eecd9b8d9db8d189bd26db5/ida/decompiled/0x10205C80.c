LSTATUS __thiscall sub_10205C80(int this, LPCSTR lpSubKey)
{
  REGSAM v2; // edi
  LSTATUS v3; // esi
  HKEY v4; // eax
  HKEY v6; // [esp-14h] [ebp-148h]
  struct _FILETIME ftLastWriteTime; // [esp+Ch] [ebp-128h] BYREF
  HKEY *v8; // [esp+14h] [ebp-120h]
  LPCSTR v9; // [esp+18h] [ebp-11Ch]
  HKEY phkResult; // [esp+1Ch] [ebp-118h] BYREF
  DWORD cchName; // [esp+20h] [ebp-114h] BYREF
  HKEY hKey; // [esp+24h] [ebp-110h]
  int v13; // [esp+28h] [ebp-10Ch]
  int v14; // [esp+2Ch] [ebp-108h]
  CHAR Name[256]; // [esp+30h] [ebp-104h] BYREF

  hKey = nullptr;
  v2 = *(_DWORD *)(this + 4) | 0x2001F;
  v8 = (HKEY *)this;
  v6 = *(HKEY *)this;
  v9 = lpSubKey;
  v13 = 0;
  v14 = 0;
  phkResult = nullptr;
  v3 = RegOpenKeyExA(v6, lpSubKey, 0, v2, &phkResult);
  v4 = hKey;
  if ( v3 == 0 )
  {
    v3 = 0;
    if ( hKey != nullptr )
      v3 = RegCloseKey(hKey);
    v4 = phkResult;
    hKey = phkResult;
    v13 = v2 & 0x300;
    if ( v3 == 0 )
    {
      cchName = 256;
      if ( RegEnumKeyExA(phkResult, 0, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) != 0 )
      {
LABEL_8:
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        v13 = 0;
        v3 = sub_10205090(v8, v9);
      }
      else
      {
        while ( 1 )
        {
          v3 = sub_10205C80(Name);
          if ( v3 != 0 )
            break;
          cchName = 256;
          if ( RegEnumKeyExA(hKey, 0, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) != 0 )
            goto LABEL_8;
        }
      }
      v4 = hKey;
    }
  }
  if ( v4 != nullptr )
    RegCloseKey(v4);
  return v3;
}
