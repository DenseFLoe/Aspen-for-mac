int __stdcall sub_10207D40(GUID *rguid, _DWORD *a2, int a3)
{
  _DWORD *v3; // edi
  int v4; // ecx
  int i; // ebx
  bool v6; // zf
  int v7; // ecx
  int v8; // eax
  int v9; // ebx
  int v10; // ecx
  HKEY v11; // esi
  int v12; // edi
  void *v13; // esp
  char *v14; // ebx
  char *v15; // eax
  errno_t v16; // eax
  errno_t v17; // eax
  errno_t v18; // eax
  HKEY v19; // edi
  HKEY InfoKeyA; // eax
  errno_t v21; // eax
  errno_t v22; // eax
  errno_t v23; // eax
  HKEY v24; // edi
  LSTATUS v25; // eax
  HKEY v27; // [esp-4h] [ebp-144h]
  int v28; // [esp+0h] [ebp-140h] BYREF
  HKEY v29[3]; // [esp+Ch] [ebp-134h] BYREF
  LSTATUS v30; // [esp+18h] [ebp-128h]
  HKEY hKey; // [esp+1Ch] [ebp-124h] BYREF
  HKEY phkResult; // [esp+20h] [ebp-120h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-11Ch] BYREF
  int cbMultiByte; // [esp+28h] [ebp-118h] BYREF
  __int128 v35; // [esp+2Ch] [ebp-114h] BYREF
  OLECHAR sz[64]; // [esp+3Ch] [ebp-104h] BYREF
  CHAR SubKey[128]; // [esp+BCh] [ebp-84h] BYREF

  v3 = a2;
  ppv = nullptr;
  if ( a2 != nullptr
    && (rguid->Data1 != 0
     || rguid->Data2 != 0u
     || rguid->Data3 != 0u
     || *(_DWORD *)rguid->Data4 != 0
     || *(_DWORD *)&rguid->Data4[4] != 0)
    && CoCreateInstance(&rclsid, nullptr, 1u, &riid, &ppv) >= 0 )
  {
    v4 = *a2;
    for ( i = a3; v4 != 0; v3 += 2 )
    {
      v35 = *(_OWORD *)v3[1];
      if ( i != 0 )
      {
        v6 = v4 == 1;
        v7 = *(_DWORD *)ppv;
        if ( v6 )
          v8 = (*(int (__stdcall **)(LPVOID, GUID *, int, __int128 *))(v7 + 20))(ppv, rguid, 1, &v35);
        else
          v8 = (*(int (__stdcall **)(LPVOID, GUID *, int, __int128 *))(v7 + 28))(ppv, rguid, 1, &v35);
        v9 = v8;
        if ( v8 < 0 )
          goto LABEL_44;
        i = a3;
      }
      else
      {
        v6 = v4 == 1;
        v10 = *(_DWORD *)ppv;
        if ( v6 )
          (*(void (__stdcall **)(LPVOID, GUID *, int, __int128 *))(v10 + 24))(ppv, rguid, 1, &v35);
        else
          (*(void (__stdcall **)(LPVOID, GUID *, int, __int128 *))(v10 + 32))(ppv, rguid, 1, &v35);
      }
      v4 = v3[2];
    }
    if ( i == 0 )
    {
      if ( StringFromGUID2(rguid, sz, 64) == 0 )
      {
        v9 = 13;
        goto LABEL_44;
      }
      v11 = nullptr;
      phkResult = nullptr;
      cbMultiByte = wcslen(sz) + 1;
      if ( sub_10204080((unsigned int *)&cbMultiByte, cbMultiByte, 2) >= 0 )
      {
        v12 = cbMultiByte;
        if ( cbMultiByte <= 1024 && sub_10207570(cbMultiByte) != 0 )
        {
          v13 = alloca(v12);
          v14 = (char *)&v28;
        }
        else
        {
          v15 = (char *)sub_102049C0(&phkResult, v12);
          v11 = phkResult;
          v14 = v15;
        }
        if ( v14 != nullptr )
        {
          *v14 = 0;
          if ( WideCharToMultiByte(3u, 0, sz, -1, v14, v12, nullptr, nullptr) != 0 )
          {
            v16 = strcpy_s(SubKey, 0x80u, "CLSID\\");
            sub_10204AD0(v16);
            v17 = strcat_s(SubKey, 0x80u, v14);
            sub_10204AD0(v17);
            v18 = strcat_s(SubKey, 0x80u, "\\Required Categories");
            sub_10204AD0(v18);
            v29[0] = HKEY_CLASSES_ROOT;
            v29[1] = nullptr;
            v29[2] = nullptr;
            cbMultiByte = 0;
            phkResult = nullptr;
            if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) == 0 )
            {
              v19 = phkResult;
              InfoKeyA = (HKEY)RegQueryInfoKeyA(
                                 phkResult,
                                 nullptr,
                                 nullptr,
                                 nullptr,
                                 (LPDWORD)&cbMultiByte,
                                 nullptr,
                                 nullptr,
                                 nullptr,
                                 nullptr,
                                 nullptr,
                                 nullptr,
                                 nullptr);
              hKey = InfoKeyA;
              if ( v19 != nullptr )
              {
                RegCloseKey(v19);
                InfoKeyA = hKey;
              }
              if ( InfoKeyA == nullptr && cbMultiByte == 0 )
                sub_10205090(v29, SubKey);
            }
            v21 = strcpy_s(SubKey, 0x80u, "CLSID\\");
            sub_10204AD0(v21);
            v22 = strcat_s(SubKey, 0x80u, v14);
            sub_10204AD0(v22);
            v23 = strcat_s(SubKey, 0x80u, "\\Implemented Categories");
            sub_10204AD0(v23);
            hKey = nullptr;
            if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) == 0 )
            {
              v24 = hKey;
              v25 = RegQueryInfoKeyA(
                      hKey,
                      nullptr,
                      nullptr,
                      nullptr,
                      (LPDWORD)&cbMultiByte,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr);
              v30 = v25;
              if ( v24 != nullptr )
              {
                RegCloseKey(v24);
                v25 = v30;
              }
              if ( v25 == 0 && cbMultiByte == 0 )
                sub_10205090(v29, SubKey);
            }
            RegCloseKey(HKEY_CLASSES_ROOT);
          }
        }
      }
      while ( v11 != nullptr )
      {
        v27 = v11;
        v11 = *(HKEY *)v11;
        free(v27);
      }
    }
  }
  v9 = 0;
LABEL_44:
  if ( ppv != nullptr )
    (*(void (__stdcall **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
  return v9;
}
