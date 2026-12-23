__int64 __fastcall sub_1802B98F0(__int64 a1, unsigned __int16 a2, int a3, __int64 a4)
{
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  int v7; // [rsp+20h] [rbp+0h] BYREF
  int v8; // [rsp+24h] [rbp+4h] BYREF
  int v9; // [rsp+28h] [rbp+8h]
  _QWORD *v10; // [rsp+30h] [rbp+10h] BYREF
  DWORD ModuleFileNameA; // [rsp+38h] [rbp+18h]
  wchar_t *v12; // [rsp+40h] [rbp+20h]
  int v13; // [rsp+48h] [rbp+28h]
  unsigned int v14; // [rsp+4Ch] [rbp+2Ch]
  char *Str; // [rsp+50h] [rbp+30h]
  HMODULE hModule; // [rsp+58h] [rbp+38h]
  UINT v17; // [rsp+60h] [rbp+40h]
  unsigned int v18; // [rsp+68h] [rbp+48h]
  unsigned int v19; // [rsp+6Ch] [rbp+4Ch]
  unsigned int v20; // [rsp+70h] [rbp+50h]
  unsigned int v21; // [rsp+74h] [rbp+54h]
  unsigned int v22; // [rsp+78h] [rbp+58h]
  unsigned int v23; // [rsp+80h] [rbp+60h]
  _QWORD v24[5]; // [rsp+88h] [rbp+68h] BYREF
  WCHAR *v25; // [rsp+B0h] [rbp+90h]
  WCHAR *v26; // [rsp+B8h] [rbp+98h]
  WCHAR *v27; // [rsp+C0h] [rbp+A0h]
  wchar_t *v28; // [rsp+C8h] [rbp+A8h]
  __int64 v29; // [rsp+D0h] [rbp+B0h]
  CHAR Filename[272]; // [rsp+E0h] [rbp+C0h] BYREF
  wchar_t v31; // [rsp+1F0h] [rbp+1D0h] BYREF
  _WORD v32[527]; // [rsp+1F2h] [rbp+1D2h] BYREF
  wchar_t v33[520]; // [rsp+610h] [rbp+5F0h] BYREF

  sub_1802B2150(v24);
  v7 = sub_1802B5D90((__int64)v24);
  if ( v7 >= 0 )
  {
    if ( a4 != 0 )
    {
      while ( *(_QWORD *)a4 != 0 )
      {
        sub_1802B2E00((__int64)v24, *(wchar_t **)a4, *(const wchar_t **)(a4 + 8));
        a4 += 16;
      }
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, v24);
    if ( v7 >= 0 )
    {
      v17 = sub_180279440();
      unknown_libname_392(&v10);
      hModule = (HMODULE)unknown_libname_519((__int64)&unk_18054F090);
      ModuleFileNameA = GetModuleFileNameA(hModule, Filename, 0x104u);
      if ( ModuleFileNameA == 0 )
      {
        v20 = sub_1802B41D0();
        sub_1802746E0(&v10);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
        return v20;
      }
      if ( ModuleFileNameA == 260 )
      {
        v22 = HRESULT_FROM_WIN32(0x7Au);
        sub_1802746E0(&v10);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
        return v22;
      }
      v12 = nullptr;
      Str = Filename;
      if ( Filename != nullptr )
      {
        v8 = strlen(Str) + 1;
        if ( sub_1802B1A50(&v8, v8, 2) >= 0 )
        {
          if ( v8 <= 1024 && (unsigned __int8)sub_1802BA520(v8) != 0 )
          {
            v5 = v8 + 15LL;
            if ( v5 <= v8 )
              v5 = 0xFFFFFFFFFFFFFF0LL;
            v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
            v25 = (WCHAR *)&v7;
          }
          else
          {
            v25 = (WCHAR *)sub_1802B3720(&v10, v8);
          }
          v26 = sub_1802B3BA0(v25, Str, v8 / 2uLL, v17);
        }
        else
        {
          v26 = nullptr;
        }
        v27 = v26;
      }
      else
      {
        v27 = nullptr;
      }
      v12 = v27;
      if ( v27 == nullptr )
      {
        v23 = 0x8007000E;
        sub_1802746E0(&v10);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
        return v23;
      }
      sub_1802B5CA0(v33, 520, v12);
      if ( hModule != nullptr && hModule != GetModuleHandleA(nullptr) )
      {
        v9 = sub_1802B2E00((__int64)v24, L"Module", v33);
      }
      else
      {
        v31 = 34;
        if ( (unsigned __int8)sub_1802BA6F0(v32, 523, v33) == 0 )
        {
          v19 = 0x80004005;
          sub_1802746E0(&v10);
          std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
          return v19;
        }
        v29 = (int)sub_18027E180(&v31);
        v32[v29 - 1] = 34;
        v32[v29] = 0;
        v9 = sub_1802B2E00((__int64)v24, L"Module", &v31);
      }
      if ( v9 >= 0 )
      {
        v9 = sub_1802B2E00((__int64)v24, L"Module_Raw", v33);
        if ( v9 >= 0 )
        {
          v28 = L"REGISTRY";
          if ( a3 != 0 )
            v13 = sub_1802B89F0((__int64)v24, v12, a2, v28);
          else
            v13 = sub_1802B8DE0((__int64)v24, v12, a2, v28);
          v7 = v13;
          v21 = v13;
          sub_1802746E0(&v10);
          std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
          return v21;
        }
        else
        {
          v14 = v9;
          sub_1802746E0(&v10);
          std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
          return v14;
        }
      }
      else
      {
        v18 = v9;
        sub_1802746E0(&v10);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
        return v18;
      }
    }
  }
  std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v24);
  return (unsigned int)v7;
}
