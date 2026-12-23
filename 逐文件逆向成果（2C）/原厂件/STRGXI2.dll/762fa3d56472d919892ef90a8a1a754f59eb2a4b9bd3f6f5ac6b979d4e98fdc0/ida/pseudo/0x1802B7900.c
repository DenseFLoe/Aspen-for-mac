// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B7900(__int64 a1, wchar_t *a2, const CHAR *a3, const CHAR *a4, int a5)
{
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  void *v8; // rax
  __int64 v9; // rax
  const char *v10; // rax
  int v11; // [rsp+20h] [rbp+0h] BYREF
  DWORD v12; // [rsp+24h] [rbp+4h]
  int v13; // [rsp+28h] [rbp+8h]
  HMODULE hModule; // [rsp+30h] [rbp+10h]
  _QWORD *v15; // [rsp+38h] [rbp+18h] BYREF
  wchar_t *String; // [rsp+40h] [rbp+20h]
  LPCSTR lpLibFileName; // [rsp+48h] [rbp+28h]
  UINT v18; // [rsp+50h] [rbp+30h]
  HRSRC hResInfo; // [rsp+58h] [rbp+38h]
  unsigned int v20; // [rsp+60h] [rbp+40h]
  unsigned int v21; // [rsp+64h] [rbp+44h]
  const CHAR *v22; // [rsp+68h] [rbp+48h]
  CHAR *v23; // [rsp+70h] [rbp+50h]
  CHAR *v24; // [rsp+78h] [rbp+58h]
  HGLOBAL Resource; // [rsp+80h] [rbp+60h]
  const void *v26; // [rsp+88h] [rbp+68h]
  __int64 v27; // [rsp+90h] [rbp+70h]
  rsize_t v28; // [rsp+98h] [rbp+78h]
  rsize_t v29; // [rsp+A0h] [rbp+80h]
  __int64 v30; // [rsp+A8h] [rbp+88h]
  LPCSTR v31[2]; // [rsp+B0h] [rbp+90h] BYREF
  _QWORD v32[130]; // [rsp+C0h] [rbp+A0h] BYREF

  v30 = -2;
  v18 = sub_180279440();
  unknown_libname_392(&v15);
  sub_1802B2190(v31, a1);
  unknown_libname_638(v32);
  String = a2;
  if ( a2 != nullptr )
  {
    v11 = wcslen(String) + 1;
    if ( sub_1802B1A50(&v11, v11, 2) >= 0 )
    {
      if ( v11 <= 1024 && (unsigned __int8)sub_1802BA520(v11) != 0 )
      {
        v5 = v11 + 15LL;
        if ( v5 <= v11 )
          v5 = 0xFFFFFFFFFFFFFF0LL;
        v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
        v23 = (CHAR *)&v11;
      }
      else
      {
        v23 = (CHAR *)sub_1802B3720(&v15, v11);
      }
      v24 = sub_180277220(v23, String, v11, v18);
    }
    else
    {
      v24 = nullptr;
    }
    v22 = v24;
  }
  else
  {
    v22 = nullptr;
  }
  lpLibFileName = v22;
  if ( v22 != nullptr )
  {
    hModule = LoadLibraryExA(lpLibFileName, nullptr, 0x60u);
    if ( hModule == nullptr )
      hModule = LoadLibraryExA(lpLibFileName, nullptr, 2u);
    if ( hModule != nullptr
      && (hResInfo = FindResourceA(hModule, a3, a4)) != nullptr
      && (Resource = LoadResource(hModule, hResInfo)) != nullptr )
    {
      v12 = SizeofResource(hModule, hResInfo);
      v26 = Resource;
      if ( v12 + 1 >= v12 )
      {
        try
        {
          sub_1802B37C0((__int64)v32, v12 + 1);
        }
        catch ( ... )
        {
        }
        if ( unknown_libname_644((__int64)v32) != 0 )
        {
          v29 = v12;
          v28 = v12;
          v8 = (void *)unknown_libname_644((__int64)v32);
          _CxxFrameHandler(v8, v28, v26, v29);
          v27 = v12;
          v9 = unknown_libname_644((__int64)v32);
          *(_BYTE *)(v9 + v27) = 0;
          v10 = (const char *)unknown_libname_644((__int64)v32);
          v13 = sub_1802B76F0(v31, v10, a5);
        }
        else
        {
          v13 = -2147024882;
        }
      }
      else
      {
        v13 = -2147024882;
      }
    }
    else
    {
      v13 = sub_1802B41D0();
    }
    if ( hModule != nullptr )
      FreeLibrary(hModule);
    v20 = v13;
    sub_1802B2560(v32);
    sub_1802746E0(&v15);
    return v20;
  }
  else
  {
    v21 = 0x8007000E;
    sub_1802B2560(v32);
    sub_1802746E0(&v15);
    return v21;
  }
}
