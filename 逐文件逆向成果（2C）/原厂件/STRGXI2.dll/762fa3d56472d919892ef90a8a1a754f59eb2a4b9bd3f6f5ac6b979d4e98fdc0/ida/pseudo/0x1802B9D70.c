__int64 __fastcall sub_1802B9D70(__int64 a1, char *a2, int a3, __int64 a4)
{
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  int v9; // [rsp+20h] [rbp+0h] BYREF
  int v10; // [rsp+24h] [rbp+4h]
  int v11; // [rsp+28h] [rbp+8h]
  _QWORD *v12; // [rsp+30h] [rbp+10h] BYREF
  char *Str; // [rsp+38h] [rbp+18h]
  wchar_t *v14; // [rsp+40h] [rbp+20h]
  DWORD ModuleFileNameA; // [rsp+48h] [rbp+28h]
  UINT v16; // [rsp+4Ch] [rbp+2Ch]
  int v17; // [rsp+50h] [rbp+30h]
  HMODULE hModule; // [rsp+58h] [rbp+38h]
  unsigned int v19; // [rsp+60h] [rbp+40h]
  unsigned int v20; // [rsp+68h] [rbp+48h]
  unsigned int v21; // [rsp+6Ch] [rbp+4Ch]
  unsigned int v22; // [rsp+70h] [rbp+50h]
  unsigned int v23; // [rsp+74h] [rbp+54h]
  unsigned int v24; // [rsp+78h] [rbp+58h]
  unsigned int v25; // [rsp+7Ch] [rbp+5Ch]
  unsigned int v26; // [rsp+84h] [rbp+64h]
  wchar_t *v27; // [rsp+88h] [rbp+68h]
  _QWORD v28[5]; // [rsp+90h] [rbp+70h] BYREF
  WCHAR *v29; // [rsp+B8h] [rbp+98h]
  wchar_t *v30; // [rsp+C0h] [rbp+A0h]
  wchar_t *v31; // [rsp+C8h] [rbp+A8h]
  __int64 v32; // [rsp+D0h] [rbp+B0h]
  WCHAR *v33; // [rsp+D8h] [rbp+B8h]
  WCHAR *v34; // [rsp+E0h] [rbp+C0h]
  WCHAR *v35; // [rsp+E8h] [rbp+C8h]
  WCHAR *v36; // [rsp+F0h] [rbp+D0h]
  CHAR Filename[272]; // [rsp+100h] [rbp+E0h] BYREF
  wchar_t v38; // [rsp+210h] [rbp+1F0h] BYREF
  _WORD v39[527]; // [rsp+212h] [rbp+1F2h] BYREF
  wchar_t v40[520]; // [rsp+630h] [rbp+610h] BYREF

  sub_1802B2150(v28);
  v10 = sub_1802B5D90((__int64)v28);
  if ( v10 >= 0 )
  {
    if ( a4 != 0 )
    {
      while ( *(_QWORD *)a4 != 0 )
      {
        sub_1802B2E00((__int64)v28, *(wchar_t **)a4, *(const wchar_t **)(a4 + 8));
        a4 += 16;
      }
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, v28);
    if ( v10 >= 0 )
    {
      v16 = sub_180279440();
      unknown_libname_392(&v12);
      hModule = (HMODULE)unknown_libname_519((__int64)&unk_18054F090);
      ModuleFileNameA = GetModuleFileNameA(hModule, Filename, 0x104u);
      if ( ModuleFileNameA == 0 )
      {
        v21 = sub_1802B41D0();
        sub_1802746E0(&v12);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
        return v21;
      }
      if ( ModuleFileNameA == 260 )
      {
        v23 = HRESULT_FROM_WIN32(0x7Au);
        sub_1802746E0(&v12);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
        return v23;
      }
      v14 = nullptr;
      Str = Filename;
      if ( Filename != nullptr )
      {
        v9 = strlen(Str) + 1;
        if ( sub_1802B1A50(&v9, v9, 2) >= 0 )
        {
          if ( v9 <= 1024 && (unsigned __int8)sub_1802BA520(v9) != 0 )
          {
            v5 = v9 + 15LL;
            if ( v5 <= v9 )
              v5 = 0xFFFFFFFFFFFFFF0LL;
            v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
            v29 = (WCHAR *)&v9;
          }
          else
          {
            v29 = (WCHAR *)sub_1802B3720(&v12, v9);
          }
          v33 = sub_1802B3BA0(v29, Str, v9 / 2uLL, v16);
        }
        else
        {
          v33 = nullptr;
        }
        v36 = v33;
      }
      else
      {
        v36 = nullptr;
      }
      v14 = v36;
      if ( v36 == nullptr )
      {
        v25 = 0x8007000E;
        sub_1802746E0(&v12);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
        return v25;
      }
      sub_1802B5CA0(v40, 520, v14);
      if ( hModule != nullptr && hModule != GetModuleHandleA(nullptr) )
      {
        v11 = sub_1802B2E00((__int64)v28, L"Module", v40);
      }
      else
      {
        v38 = 34;
        if ( (unsigned __int8)sub_1802BA6F0(v39, 523, v40) == 0 )
        {
          v20 = 0x80004005;
          sub_1802746E0(&v12);
          std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
          return v20;
        }
        v32 = (int)sub_18027E180(&v38);
        v39[v32 - 1] = 34;
        v39[v32] = 0;
        v11 = sub_1802B2E00((__int64)v28, L"Module", &v38);
      }
      if ( v11 >= 0 )
      {
        v11 = sub_1802B2E00((__int64)v28, L"Module_Raw", v40);
        if ( v11 >= 0 )
        {
          v31 = L"REGISTRY";
          Str = a2;
          if ( a2 != nullptr )
          {
            v9 = strlen(Str) + 1;
            if ( sub_1802B1A50(&v9, v9, 2) >= 0 )
            {
              if ( v9 <= 1024 && (unsigned __int8)sub_1802BA520(v9) != 0 )
              {
                v7 = v9 + 15LL;
                if ( v7 <= v9 )
                  v7 = 0xFFFFFFFFFFFFFF0LL;
                v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
                v35 = (WCHAR *)&v9;
              }
              else
              {
                v35 = (WCHAR *)sub_1802B3720(&v12, v9);
              }
              v34 = sub_1802B3BA0(v35, Str, v9 / 2uLL, v16);
            }
            else
            {
              v34 = nullptr;
            }
            v30 = v34;
          }
          else
          {
            v30 = nullptr;
          }
          v27 = v30;
          if ( v30 != nullptr )
          {
            if ( a3 != 0 )
              v17 = sub_1802B8B60((__int64)v28, v14, v27, v31);
            else
              v17 = sub_1802B8F50((__int64)v28, v14, v27, v31);
            v10 = v17;
            v19 = v17;
            sub_1802746E0(&v12);
            std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
            return v19;
          }
          else
          {
            v26 = 0x8007000E;
            sub_1802746E0(&v12);
            std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
            return v26;
          }
        }
        else
        {
          v22 = v11;
          sub_1802746E0(&v12);
          std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
          return v22;
        }
      }
      else
      {
        v24 = v11;
        sub_1802746E0(&v12);
        std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
        return v24;
      }
    }
  }
  std::locale::_Locimp::~_Locimp((std::locale::_Locimp *)v28);
  return (unsigned int)v10;
}
