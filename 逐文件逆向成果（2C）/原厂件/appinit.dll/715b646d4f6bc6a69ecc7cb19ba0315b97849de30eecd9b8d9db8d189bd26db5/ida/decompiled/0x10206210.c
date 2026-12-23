int __thiscall sub_10206210(const CHAR *this, const WCHAR *a2, const CHAR *a3, const CHAR *a4, int a5)
{
  _DWORD *v5; // esi
  unsigned int v6; // kr00_4
  __int64 v7; // rax
  int v8; // edi
  void *v9; // esp
  CHAR *v10; // ebx
  _DWORD *v11; // eax
  HMODULE Library; // edi
  signed int v13; // ebx
  HRSRC ResourceA; // eax
  HRSRC v15; // ebx
  int v16; // eax
  size_t v17; // ebx
  size_t v18; // eax
  const WCHAR *v20; // [esp-18h] [ebp-458h]
  void *v21; // [esp-4h] [ebp-444h]
  void *v22; // [esp-4h] [ebp-444h]
  _BYTE v23[16]; // [esp+0h] [ebp-440h] BYREF
  LPCSTR v24[2]; // [esp+10h] [ebp-430h] BYREF
  _DWORD *v25; // [esp+18h] [ebp-428h]
  LPCSTR lpName; // [esp+1Ch] [ebp-424h]
  LPCSTR lpType; // [esp+20h] [ebp-420h]
  LPCWCH lpWideCharStr; // [esp+24h] [ebp-41Ch]
  unsigned __int8 *Str; // [esp+28h] [ebp-418h] BYREF
  _BYTE v30[1024]; // [esp+2Ch] [ebp-414h] BYREF
  _BYTE *v31; // [esp+430h] [ebp-10h]
  int v32; // [esp+43Ch] [ebp-4h]

  v31 = v23;
  v5 = nullptr;
  lpName = a3;
  lpWideCharStr = a2;
  lpType = a4;
  v25 = nullptr;
  v32 = 1;
  v24[1] = this;
  v24[0] = nullptr;
  Str = nullptr;
  if ( a2 == nullptr )
    goto LABEL_37;
  v6 = wcslen(a2);
  v7 = 2LL * (int)(v6 + 1);
  v8 = 2 * (v6 + 1);
  if ( v7 > 0x7FFFFFFF || v7 < (__int64)0xFFFFFFFF80000000uLL )
    goto LABEL_14;
  if ( (int)v7 <= 1024 && (unsigned __int8)sub_10207570(v7) != 0 )
  {
    v9 = alloca(v8);
    v31 = v23;
    v10 = v23;
  }
  else
  {
    if ( (unsigned int)~v8 < 8 )
      sub_10204C80(-2147024362);
    v11 = malloc(v8 + 8);
    if ( v11 == nullptr )
      goto LABEL_14;
    v5 = v11;
    *v11 = 0;
    v25 = v11;
    v10 = (CHAR *)(v11 + 2);
  }
  if ( v10 == nullptr )
  {
LABEL_14:
    v10 = nullptr;
    goto LABEL_15;
  }
  v20 = lpWideCharStr;
  *v10 = 0;
  if ( WideCharToMultiByte(3u, 0, v20, -1, v10, v8, nullptr, nullptr) == 0 )
    v10 = nullptr;
LABEL_15:
  if ( v10 != nullptr )
  {
    Library = LoadLibraryExA(v10, nullptr, 0x60u);
    lpWideCharStr = (LPCWCH)Library;
    if ( Library == nullptr )
    {
      Library = LoadLibraryExA(v10, nullptr, 2u);
      lpWideCharStr = (LPCWCH)Library;
      if ( Library == nullptr )
      {
        v13 = sub_10204B70();
LABEL_32:
        if ( Str != v30 )
          std::_Timevec::~_Timevec((void **)&Str);
        while ( v5 != nullptr )
        {
          v21 = v5;
          v5 = (_DWORD *)*v5;
          free(v21);
        }
        return v13;
      }
    }
    ResourceA = FindResourceA(Library, lpName, lpType);
    v15 = ResourceA;
    if ( ResourceA != nullptr && (lpType = (LPCSTR)LoadResource(Library, ResourceA)) != nullptr )
    {
      v17 = SizeofResource(Library, v15);
      lpName = (LPCSTR)v17;
      v18 = v17 + 1;
      if ( v17 + 1 < v17 )
      {
        v13 = -2147024882;
LABEL_31:
        FreeLibrary(Library);
        goto LABEL_32;
      }
      LOBYTE(v32) = 2;
      if ( v18 <= 0x400 )
        Str = v30;
      else
        sub_10204A10(&Str, v18);
      v32 = 1;
      if ( Str == nullptr )
      {
        v13 = -2147024882;
        goto LABEL_31;
      }
      sub_10207630(Str, v17, (void *)lpType, v17);
      Str[v17] = 0;
      v16 = sub_10205E00(v24, Str, a5);
    }
    else
    {
      v16 = sub_10204B70();
    }
    v13 = v16;
    goto LABEL_31;
  }
LABEL_37:
  if ( Str != v30 )
    std::_Timevec::~_Timevec((void **)&Str);
  while ( v5 != nullptr )
  {
    v22 = v5;
    v5 = (_DWORD *)*v5;
    free(v22);
  }
  return -2147024882;
}
