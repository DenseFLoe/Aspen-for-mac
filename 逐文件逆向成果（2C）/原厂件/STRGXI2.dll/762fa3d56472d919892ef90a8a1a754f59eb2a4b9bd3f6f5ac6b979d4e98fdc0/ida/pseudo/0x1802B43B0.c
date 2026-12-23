__int64 __fastcall sub_1802B43B0(HMODULE a1, wchar_t *a2, BSTR *a3, ITypeLib **a4)
{
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  unsigned __int64 v9; // rcx
  void *v10; // rsp
  int v11; // [rsp+20h] [rbp+0h] BYREF
  DWORD ModuleFileNameA; // [rsp+24h] [rbp+4h]
  HRESULT TypeLib; // [rsp+28h] [rbp+8h]
  _QWORD *v14; // [rsp+30h] [rbp+10h] BYREF
  UINT v15; // [rsp+38h] [rbp+18h]
  unsigned int v16; // [rsp+3Ch] [rbp+1Ch]
  char *v17; // [rsp+40h] [rbp+20h]
  LPCOLESTR szFile; // [rsp+48h] [rbp+28h]
  unsigned int v19; // [rsp+50h] [rbp+30h]
  LPSTR v20; // [rsp+58h] [rbp+38h]
  unsigned int v21; // [rsp+60h] [rbp+40h]
  HRESULT v22; // [rsp+64h] [rbp+44h]
  unsigned int v23; // [rsp+68h] [rbp+48h]
  unsigned int v24; // [rsp+6Ch] [rbp+4Ch]
  unsigned int v25; // [rsp+70h] [rbp+50h]
  unsigned int v26; // [rsp+74h] [rbp+54h]
  unsigned int v27; // [rsp+78h] [rbp+58h]
  unsigned int v28; // [rsp+7Ch] [rbp+5Ch]
  char *Str; // [rsp+80h] [rbp+60h]
  unsigned int v30; // [rsp+88h] [rbp+68h]
  wchar_t *String; // [rsp+90h] [rbp+70h]
  char v32[8]; // [rsp+98h] [rbp+78h] BYREF
  WCHAR *v33; // [rsp+A0h] [rbp+80h]
  const OLECHAR *v34; // [rsp+A8h] [rbp+88h]
  char *v35; // [rsp+B0h] [rbp+90h]
  WCHAR *v36; // [rsp+B8h] [rbp+98h]
  WCHAR *v37; // [rsp+C0h] [rbp+A0h]
  WCHAR *v38; // [rsp+C8h] [rbp+A8h]
  char *v39; // [rsp+D0h] [rbp+B0h]
  const OLECHAR *v40; // [rsp+D8h] [rbp+B8h]
  CHAR *v41; // [rsp+E0h] [rbp+C0h]
  CHAR Filename[288]; // [rsp+F0h] [rbp+D0h] BYREF

  if ( a3 == nullptr || a4 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  *a4 = nullptr;
  v15 = sub_180279440();
  unknown_libname_392(&v14);
  ModuleFileNameA = GetModuleFileNameA(a1, Filename, 0x104u);
  if ( ModuleFileNameA == 0 )
  {
    v22 = sub_1802B41D0();
    v23 = v22;
    sub_1802746E0(&v14);
    return v23;
  }
  if ( ModuleFileNameA == 260 )
  {
    v25 = HRESULT_FROM_WIN32(0x7Au);
    sub_1802746E0(&v14);
    return v25;
  }
  v20 = nullptr;
  v20 = sub_1802B1770(Filename);
  if ( a2 != nullptr )
  {
    String = a2;
    v11 = wcslen(a2) + 1;
    if ( sub_1802B1A50(&v11, v11, 2) >= 0 )
    {
      if ( v11 <= 1024 && (unsigned __int8)sub_1802BA520(v11) != 0 )
      {
        v5 = v11 + 15LL;
        if ( v5 <= v11 )
          v5 = 0xFFFFFFFFFFFFFF0LL;
        v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
        v41 = (CHAR *)&v11;
      }
      else
      {
        v41 = (CHAR *)sub_1802B3720(&v14, v11);
      }
      v35 = sub_180277220(v41, String, v11, v15);
    }
    else
    {
      v35 = nullptr;
    }
    v39 = v35;
    Str = v35;
    if ( v35 == nullptr )
    {
      v27 = 0x8007000E;
      sub_1802746E0(&v14);
      return v27;
    }
    v19 = strlen(Str);
    v16 = v19 + ModuleFileNameA;
    if ( v19 + ModuleFileNameA < ModuleFileNameA || v16 < v19 || v16 >= 0x10E )
    {
      v21 = 0x80004005;
      sub_1802746E0(&v14);
      return v21;
    }
    sub_1802BA7A0(&Filename[ModuleFileNameA], 270LL - ModuleFileNameA, Str);
  }
  v17 = Filename;
  if ( Filename != nullptr )
  {
    v11 = strlen(v17) + 1;
    if ( sub_1802B1A50(&v11, v11, 2) >= 0 )
    {
      if ( v11 <= 1024 && (unsigned __int8)sub_1802BA520(v11) != 0 )
      {
        v7 = v11 + 15LL;
        if ( v7 <= v11 )
          v7 = 0xFFFFFFFFFFFFFF0LL;
        v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
        v37 = (WCHAR *)&v11;
      }
      else
      {
        v37 = (WCHAR *)sub_1802B3720(&v14, v11);
      }
      v33 = sub_1802B3BA0(v37, v17, v11 / 2uLL, v15);
    }
    else
    {
      v33 = nullptr;
    }
    v34 = v33;
  }
  else
  {
    v34 = nullptr;
  }
  szFile = v34;
  if ( v34 == nullptr )
  {
    v30 = 0x8007000E;
    sub_1802746E0(&v14);
    return v30;
  }
  TypeLib = LoadTypeLib(szFile, a4);
  if ( TypeLib < 0 )
  {
    strcpy(v32, ".tlb");
    if ( (unsigned __int64)(v20 - Filename + 5) > 0x104 )
    {
      v24 = 0x80004005;
      sub_1802746E0(&v14);
      return v24;
    }
    sub_1802BA7A0(v20, 270 - (v20 - Filename), v32);
    v17 = Filename;
    if ( Filename != nullptr )
    {
      v11 = strlen(v17) + 1;
      if ( sub_1802B1A50(&v11, v11, 2) >= 0 )
      {
        if ( v11 <= 1024 && (unsigned __int8)sub_1802BA520(v11) != 0 )
        {
          v9 = v11 + 15LL;
          if ( v9 <= v11 )
            v9 = 0xFFFFFFFFFFFFFF0LL;
          v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
          v36 = (WCHAR *)&v11;
        }
        else
        {
          v36 = (WCHAR *)sub_1802B3720(&v14, v11);
        }
        v38 = sub_1802B3BA0(v36, v17, v11 / 2uLL, v15);
      }
      else
      {
        v38 = nullptr;
      }
      v40 = v38;
    }
    else
    {
      v40 = nullptr;
    }
    szFile = v40;
    if ( v40 == nullptr )
    {
      v28 = 0x8007000E;
      sub_1802746E0(&v14);
      return v28;
    }
    TypeLib = LoadTypeLib(szFile, a4);
  }
  if ( TypeLib >= 0 )
  {
    *a3 = SysAllocString(szFile);
    if ( *a3 == nullptr )
    {
      TypeLib = -2147024882;
      ((void (__fastcall *)(ITypeLib *))(*a4)->lpVtbl->Release)(*a4);
      *a4 = nullptr;
    }
  }
  v26 = TypeLib;
  sub_1802746E0(&v14);
  return v26;
}
