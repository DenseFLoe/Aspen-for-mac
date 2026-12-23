int __thiscall sub_10206520(LPSTR *this, CHAR *lpString1, HKEY a3, int a4, int a5)
{
  int result; // eax
  int v6; // esi
  BOOL v7; // edi
  CHAR v8; // al
  const CHAR *v9; // ecx
  LPCSTR *v10; // esi
  LPSTR *v11; // edi
  HKEY v12; // edi
  LSTATUS v13; // eax
  HKEY v14; // edi
  LSTATUS v15; // eax
  CHAR v16; // al
  const CHAR *v17; // ecx
  _DWORD *v18; // esi
  HMODULE ModuleHandleA; // eax
  FARPROC ProcAddress; // eax
  LSTATUS v21; // eax
  HKEY v22; // edi
  HMODULE v23; // eax
  FARPROC v24; // eax
  LSTATUS v25; // eax
  HMODULE v26; // eax
  FARPROC v27; // eax
  _DWORD *v28; // esi
  HMODULE v29; // eax
  LSTATUS v30; // edi
  FARPROC v31; // eax
  LSTATUS v32; // eax
  int v33; // eax
  errno_t v34; // eax
  unsigned int v35; // eax
  LPCSTR *v36; // edi
  BOOL v37; // edi
  HMODULE v38; // eax
  FARPROC v39; // eax
  int v40; // [esp+10h] [ebp-114Ch] BYREF
  int v41; // [esp+14h] [ebp-1148h]
  int v42; // [esp+18h] [ebp-1144h]
  DWORD dwDisposition; // [esp+1Ch] [ebp-1140h] BYREF
  HKEY v44; // [esp+20h] [ebp-113Ch] BYREF
  int v45; // [esp+24h] [ebp-1138h]
  int v46; // [esp+28h] [ebp-1134h]
  HKEY phkResult; // [esp+2Ch] [ebp-1130h] BYREF
  HKEY v48; // [esp+30h] [ebp-112Ch] BYREF
  int v49; // [esp+34h] [ebp-1128h]
  _DWORD *v50; // [esp+38h] [ebp-1124h]
  LPSTR *v51; // [esp+3Ch] [ebp-1120h]
  HKEY hKey; // [esp+40h] [ebp-111Ch]
  HKEY v53; // [esp+44h] [ebp-1118h] BYREF
  CHAR ValueName[4096]; // [esp+48h] [ebp-1114h] BYREF
  CHAR String1[260]; // [esp+1048h] [ebp-114h] BYREF
  int v56; // [esp+1158h] [ebp-4h]

  v51 = this;
  hKey = a3;
  v48 = nullptr;
  v49 = 0;
  v50 = nullptr;
  v56 = 0;
  result = sub_102057E0(this, lpString1);
  v6 = result;
  if ( result < 0 )
    return result;
  if ( *lpString1 == 125 )
    goto LABEL_156;
  while ( 1 )
  {
    phkResult = (HKEY)1;
    v7 = lstrcmpiA(lpString1, "Delete") == 0;
    if ( lstrcmpiA(lpString1, "ForceRemove") == 0 || v7 )
    {
      v6 = sub_102057E0(v51, lpString1);
      if ( v6 < 0 )
        goto LABEL_156;
      if ( a4 != 0 )
      {
        v8 = *lpString1;
        v9 = lpString1;
        v44 = nullptr;
        v46 = 0;
        if ( v8 != 0 )
        {
          while ( v8 != 92 )
          {
            v9 = CharNextA(v9);
            v8 = *v9;
            if ( *v9 == 0 )
              goto LABEL_12;
          }
          if ( v9 != nullptr )
            goto LABEL_152;
        }
LABEL_12:
        v10 = (LPCSTR *)off_102D5470;
        while ( lstrcmpiA(lpString1, *v10) != 0 )
        {
          if ( (int)++v10 >= (int)&dword_102D54A0 )
          {
            v44 = hKey;
            v45 = 0;
            v46 = 0;
            sub_10205C80((int)&v44, lpString1);
            v44 = nullptr;
            v46 = 0;
            break;
          }
        }
        if ( v7 )
        {
          v11 = v51;
          v6 = sub_102057E0(v51, lpString1);
          if ( v6 < 0 )
            goto LABEL_156;
          v6 = sub_10206EE0(lpString1);
          if ( v6 < 0 )
            goto LABEL_156;
          v45 = 0;
          goto LABEL_88;
        }
        v45 = 0;
      }
    }
    if ( lstrcmpiA(lpString1, "NoRemove") != 0 )
    {
      v12 = phkResult;
    }
    else
    {
      v12 = nullptr;
      phkResult = nullptr;
      v6 = sub_102057E0(v51, lpString1);
      if ( v6 < 0 )
        goto LABEL_156;
    }
    if ( lstrcmpiA(lpString1, "Val") == 0 )
      break;
    v16 = *lpString1;
    v17 = lpString1;
    if ( *lpString1 != 0 )
    {
      while ( v16 != 92 )
      {
        v17 = CharNextA(v17);
        v16 = *v17;
        if ( *v17 == 0 )
          goto LABEL_46;
      }
      if ( v17 != nullptr )
        goto LABEL_152;
    }
LABEL_46:
    if ( a4 != 0 )
    {
      v18 = v50;
      v53 = nullptr;
      if ( v50 != nullptr )
      {
        if ( *v50 != 0 )
        {
          ModuleHandleA = GetModuleHandleA("Advapi32.dll");
          if ( ModuleHandleA != nullptr )
          {
            ProcAddress = GetProcAddress(ModuleHandleA, "RegOpenKeyTransactedA");
            v21 = ProcAddress != nullptr
                ? ((int (__stdcall *)(HKEY, CHAR *, _DWORD, int, HKEY *, _DWORD, _DWORD))ProcAddress)(
                    hKey,
                    lpString1,
                    0,
                    131103,
                    &v53,
                    *v18,
                    0)
                : 1;
LABEL_55:
            if ( v21 == 0 )
            {
              if ( v48 != nullptr )
                v21 = RegCloseKey(v48);
              v22 = v53;
              v48 = v53;
              v49 = 0;
              if ( v21 == 0 )
                goto LABEL_85;
LABEL_61:
              v53 = nullptr;
              if ( v18 == nullptr )
                goto LABEL_68;
              if ( *v18 != 0 )
              {
                v23 = GetModuleHandleA("Advapi32.dll");
                if ( v23 != nullptr )
                {
                  v24 = GetProcAddress(v23, "RegOpenKeyTransactedA");
                  if ( v24 != nullptr )
                    v25 = ((int (__stdcall *)(HKEY, CHAR *, _DWORD, int, HKEY *, _DWORD, _DWORD))v24)(
                            hKey,
                            lpString1,
                            0,
                            131097,
                            &v53,
                            *v18,
                            0);
                  else
                    v25 = 1;
                  goto LABEL_69;
                }
LABEL_73:
                v53 = nullptr;
                if ( v18 != nullptr )
                {
                  if ( *v18 != 0 )
                  {
                    v26 = GetModuleHandleA("Advapi32.dll");
                    if ( v26 != nullptr )
                    {
                      v27 = GetProcAddress(v26, "RegCreateKeyTransactedA");
                      if ( v27 != nullptr )
                        v13 = ((int (__stdcall *)(HKEY, CHAR *, _DWORD, _DWORD, _DWORD, int, _DWORD, HKEY *, DWORD *, _DWORD, _DWORD))v27)(
                                hKey,
                                lpString1,
                                0,
                                0,
                                0,
                                131103,
                                0,
                                &v53,
                                &dwDisposition,
                                *v18,
                                0);
                      else
                        v13 = 1;
LABEL_81:
                      if ( v13 != 0 )
                        goto LABEL_154;
                      if ( v22 != nullptr )
                        v13 = RegCloseKey(v22);
                      v48 = v53;
                      v49 = 0;
                      if ( v13 != 0 )
                        goto LABEL_154;
LABEL_85:
                      v11 = v51;
                      v6 = sub_102057E0(v51, lpString1);
                      if ( v6 < 0 )
                        goto LABEL_156;
                      if ( *lpString1 == 61 )
                      {
                        v6 = sub_102043E0(v11, &v48, nullptr, (int)lpString1);
                        if ( v6 < 0 )
                          goto LABEL_156;
                      }
                      goto LABEL_88;
                    }
                    v13 = 1;
LABEL_154:
                    v35 = HRESULT_FROM_WIN32(v13);
LABEL_155:
                    v6 = v35;
                    goto LABEL_156;
                  }
                  if ( v18[1] == 0 )
                  {
                    v13 = 1;
                    goto LABEL_81;
                  }
                }
                v13 = RegCreateKeyExA(hKey, lpString1, 0, nullptr, 0, 0x2001Fu, nullptr, &v53, &dwDisposition);
                goto LABEL_81;
              }
              if ( v18[1] != 0 )
LABEL_68:
                v25 = RegOpenKeyExA(hKey, lpString1, 0, 0x20019u, &v53);
              else
                v25 = 1;
LABEL_69:
              if ( v25 != 0 )
                goto LABEL_73;
              if ( v22 != nullptr )
                v25 = RegCloseKey(v22);
              v22 = v53;
              v48 = v53;
              v49 = 0;
              if ( v25 != 0 )
                goto LABEL_73;
              goto LABEL_85;
            }
          }
          v22 = v48;
          goto LABEL_61;
        }
        if ( v50[1] == 0 )
        {
          v21 = 1;
          goto LABEL_55;
        }
      }
      v21 = RegOpenKeyExA(hKey, lpString1, 0, 0x2001Fu, &v53);
      goto LABEL_55;
    }
    if ( a5 != 0 )
    {
      v30 = 2;
      goto LABEL_109;
    }
    v28 = v50;
    v53 = nullptr;
    if ( v50 == nullptr )
      goto LABEL_102;
    if ( *v50 == 0 )
    {
      if ( v50[1] == 0 )
        goto LABEL_101;
LABEL_102:
      v32 = RegOpenKeyExA(hKey, lpString1, 0, 0x20019u, &v53);
      goto LABEL_103;
    }
    v29 = GetModuleHandleA("Advapi32.dll");
    if ( v29 == nullptr )
    {
      v30 = 1;
      goto LABEL_109;
    }
    v31 = GetProcAddress(v29, "RegOpenKeyTransactedA");
    if ( v31 == nullptr )
    {
LABEL_101:
      v30 = 1;
      goto LABEL_104;
    }
    v32 = ((int (__stdcall *)(HKEY, CHAR *, _DWORD, int, HKEY *, _DWORD, _DWORD))v31)(
            hKey,
            lpString1,
            0,
            131097,
            &v53,
            *v28,
            0);
LABEL_103:
    v30 = v32;
LABEL_104:
    if ( v30 == 0 )
    {
      if ( v48 != nullptr )
        v30 = RegCloseKey(v48);
      v48 = v53;
      v49 = 0;
    }
LABEL_109:
    v33 = 1;
    if ( v30 == 0 )
      v33 = a5;
    v53 = (HKEY)v33;
    v34 = _mbsnbcpy_s((unsigned __int8 *)String1, 0x104u, (const unsigned __int8 *)lpString1, 0xFFFFFFFF);
    sub_10204AD0(v34);
    v6 = sub_102057E0(v51, lpString1);
    if ( v6 < 0 )
      goto LABEL_156;
    v6 = sub_10206EE0(lpString1);
    if ( v6 < 0 )
      goto LABEL_156;
    if ( *lpString1 == 123 && strlen(lpString1) == 1 )
    {
      v6 = sub_10206520(lpString1, (int)v48, 0, (int)v53);
      if ( v6 < 0 && v53 == nullptr )
        goto LABEL_156;
      v6 = sub_102057E0(v51, lpString1);
      if ( v6 < 0 )
        goto LABEL_156;
    }
    if ( v30 != 2 )
    {
      if ( v30 != 0 )
      {
        if ( a5 != 0 )
          goto LABEL_148;
        v35 = HRESULT_FROM_WIN32(v30);
        goto LABEL_155;
      }
      if ( a5 != 0
        && (v53 = nullptr,
            RegQueryInfoKeyW(
              v48,
              nullptr,
              nullptr,
              nullptr,
              (LPDWORD)&v53,
              nullptr,
              nullptr,
              nullptr,
              nullptr,
              nullptr,
              nullptr,
              nullptr) == 0)
        && v53 != nullptr )
      {
        v36 = (LPCSTR *)off_102D5470;
        while ( lstrcmpiA(String1, *v36) != 0 )
        {
          if ( (int)++v36 >= (int)&dword_102D54A0 )
          {
            if ( phkResult != nullptr )
              sub_10205C80((int)&v48, String1);
            break;
          }
        }
      }
      else
      {
        v53 = nullptr;
        v37 = RegQueryInfoKeyW(
                v48,
                nullptr,
                nullptr,
                nullptr,
                (LPDWORD)&v53,
                nullptr,
                nullptr,
                nullptr,
                nullptr,
                nullptr,
                nullptr,
                nullptr) == 0
           && v53 != nullptr;
        v13 = 0;
        if ( v48 != nullptr )
        {
          v13 = RegCloseKey(v48);
          v48 = nullptr;
        }
        v49 = 0;
        if ( v13 != 0 )
          goto LABEL_154;
        if ( phkResult != nullptr && !v37 )
        {
          if ( byte_1040F854 != 0 )
          {
            v39 = (FARPROC)dword_1040F850;
          }
          else
          {
            v38 = GetModuleHandleA("Advapi32.dll");
            if ( v38 != nullptr )
            {
              v39 = GetProcAddress(v38, "RegDeleteKeyExA");
              dword_1040F850 = (int)v39;
            }
            else
            {
              v39 = (FARPROC)dword_1040F850;
            }
            byte_1040F854 = 1;
          }
          v13 = v39 != nullptr
              ? ((int (__stdcall *)(HKEY, CHAR *, _DWORD, _DWORD))v39)(hKey, String1, 0, 0)
              : RegDeleteKeyA(hKey, String1);
          if ( v13 != 0 )
            goto LABEL_154;
        }
      }
    }
LABEL_148:
    if ( *lpString1 == 125 )
      goto LABEL_156;
  }
  v6 = sub_102057E0(v51, ValueName);
  if ( v6 < 0 )
    goto LABEL_156;
  v6 = sub_102057E0(v51, lpString1);
  if ( v6 < 0 )
    goto LABEL_156;
  if ( *lpString1 != 61 )
  {
LABEL_152:
    v6 = -2147352567;
    goto LABEL_156;
  }
  if ( a4 != 0 )
  {
    v11 = v51;
    v40 = (int)hKey;
    LOBYTE(v56) = 1;
    v41 = 0;
    v42 = 0;
    v6 = sub_102043E0(v51, (HKEY *)&v40, ValueName, (int)lpString1);
    v40 = 0;
    v41 = 0;
    v42 = 0;
    if ( v6 < 0 )
      goto LABEL_156;
    LOBYTE(v56) = 0;
    v41 = 0;
LABEL_88:
    if ( *lpString1 == 123 && strlen(lpString1) == 1 )
    {
      v6 = sub_10206520(lpString1, (int)v48, a4, 0);
      if ( v6 < 0 )
        goto LABEL_156;
      v6 = sub_102057E0(v11, lpString1);
      if ( v6 < 0 )
        goto LABEL_156;
    }
    goto LABEL_148;
  }
  if ( a5 != 0 || v12 == nullptr )
    goto LABEL_39;
  phkResult = nullptr;
  v13 = RegOpenKeyExA(hKey, nullptr, 0, 0x20006u, &phkResult);
  if ( v13 != 0 )
    goto LABEL_154;
  v14 = phkResult;
  v15 = RegDeleteValueA(phkResult, ValueName);
  if ( v15 == 0 || v15 == 2 )
  {
    if ( v14 != nullptr )
      RegCloseKey(v14);
LABEL_39:
    v6 = sub_10206EE0(lpString1);
    if ( v6 < 0 )
      goto LABEL_156;
    goto LABEL_148;
  }
  v6 = HRESULT_FROM_WIN32(v15);
  if ( v14 != nullptr )
    RegCloseKey(v14);
LABEL_156:
  if ( v48 != nullptr )
    RegCloseKey(v48);
  return v6;
}
