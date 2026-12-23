__int64 __fastcall sub_1802B49A0(const GUID *a1, __int64 a2, int a3)
{
  LPVOID *ppv; // rax
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  __int64 v7; // rax
  int v8; // eax
  HKEY v9; // rax
  __int64 v10; // rax
  int v11; // eax
  HKEY v12; // rax
  int v13; // [rsp+60h] [rbp+0h] BYREF
  int v14; // [rsp+64h] [rbp+4h]
  char v15[8]; // [rsp+68h] [rbp+8h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+18h]
  __int64 i; // [rsp+80h] [rbp+20h]
  CHAR *v19; // [rsp+88h] [rbp+28h]
  unsigned int v20; // [rsp+90h] [rbp+30h]
  UINT v21; // [rsp+94h] [rbp+34h]
  unsigned int v22; // [rsp+98h] [rbp+38h]
  unsigned int v23; // [rsp+9Ch] [rbp+3Ch]
  wchar_t *String; // [rsp+A0h] [rbp+40h]
  unsigned int v25; // [rsp+A8h] [rbp+48h]
  unsigned int v26; // [rsp+ACh] [rbp+4Ch]
  __int64 v27; // [rsp+B0h] [rbp+50h]
  CHAR *v28; // [rsp+B8h] [rbp+58h]
  _QWORD *v29; // [rsp+C0h] [rbp+60h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+68h]
  __int64 v31; // [rsp+D0h] [rbp+70h]
  CHAR *v32; // [rsp+D8h] [rbp+78h]
  CHAR *v33; // [rsp+E0h] [rbp+80h]
  __int64 v34; // [rsp+E8h] [rbp+88h]
  _BYTE v35[24]; // [rsp+F0h] [rbp+90h] BYREF
  __int128 v36; // [rsp+108h] [rbp+A8h] BYREF
  _BYTE v37[24]; // [rsp+118h] [rbp+B8h] BYREF
  _BYTE v38[128]; // [rsp+130h] [rbp+D0h] BYREF
  OLECHAR sz[72]; // [rsp+1B0h] [rbp+150h] BYREF

  sub_1802B1DE0((__int64)v15);
  if ( a2 != 0 )
  {
    if ( (unsigned int)sub_1802BA890(a1, &unk_1803E0370) != 0 )
    {
      v20 = 0;
      sub_1802B2470((__int64)v15);
      return v20;
    }
    else
    {
      ppv = (LPVOID *)unknown_libname_649((__int64)v15);
      if ( CoCreateInstance(&stru_1803E1B90, nullptr, 1u, &stru_1803DDAE0, ppv) >= 0 )
      {
        v14 = 0;
        for ( i = a2; *(_DWORD *)i != 0; i += 16 )
        {
          v36 = *(_OWORD *)*(_QWORD *)(i + 8);
          if ( a3 != 0 )
          {
            if ( *(_DWORD *)i == 1 )
            {
              v30 = unknown_libname_647((__int64)v15);
              v14 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, __int128 *))(*(_QWORD *)v30 + 40LL))(
                      v30,
                      a1,
                      1,
                      &v36);
            }
            else
            {
              v31 = unknown_libname_647((__int64)v15);
              v14 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, __int128 *))(*(_QWORD *)v31 + 56LL))(
                      v31,
                      a1,
                      1,
                      &v36);
            }
            if ( v14 < 0 )
            {
              v26 = v14;
              sub_1802B2470((__int64)v15);
              return v26;
            }
          }
          else if ( *(_DWORD *)i == 1 )
          {
            v27 = unknown_libname_647((__int64)v15);
            (*(void (__fastcall **)(__int64, const GUID *, __int64, __int128 *))(*(_QWORD *)v27 + 48LL))(
              v27,
              a1,
              1,
              &v36);
          }
          else
          {
            v34 = unknown_libname_647((__int64)v15);
            (*(void (__fastcall **)(__int64, const GUID *, __int64, __int128 *))(*(_QWORD *)v34 + 64LL))(
              v34,
              a1,
              1,
              &v36);
          }
        }
        if ( a3 == 0 )
        {
          StringFromGUID2(a1, sz, 64);
          v21 = sub_180279440();
          unknown_libname_392(&v29);
          String = sz;
          if ( sz != nullptr )
          {
            v13 = wcslen(String) + 1;
            if ( sub_1802B1A50(&v13, v13, 2) >= 0 )
            {
              if ( v13 <= 1024 && (unsigned __int8)sub_1802BA520(v13) != 0 )
              {
                v5 = v13 + 15LL;
                if ( v5 <= v13 )
                  v5 = 0xFFFFFFFFFFFFFF0LL;
                v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
                v33 = (CHAR *)&v13;
              }
              else
              {
                v33 = (CHAR *)sub_1802B3720(&v29, v13);
              }
              v32 = sub_180277220(v33, String, v13, v21);
            }
            else
            {
              v32 = nullptr;
            }
            v28 = v32;
          }
          else
          {
            v28 = nullptr;
          }
          v19 = v28;
          if ( v28 != nullptr )
          {
            sub_1802BA7A0(v38, 128, "CLSID\\");
            sub_1802BA760(v38, 128, v19);
            sub_1802BA760(v38, 128, "\\Required Categories");
            sub_1802B20D0((__int64)v37, 0xFFFFFFFF80000000uLL);
            sub_1802B2110((__int64)v35, 0);
            cSubKeys = 0;
            v7 = unknown_libname_646((__int64)v37);
            v8 = sub_1802B6B60(v35, v7, v38, 131097);
            v17 = v8;
            if ( v8 == 0 )
            {
              v9 = (HKEY)unknown_libname_646((__int64)v35);
              v17 = RegQueryInfoKeyA(
                      v9,
                      nullptr,
                      nullptr,
                      nullptr,
                      &cSubKeys,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr);
              sub_1802B5610(v35);
              if ( v17 == 0 && cSubKeys == 0 )
                sub_1802B5A50(v37, v38);
            }
            sub_1802BA7A0(v38, 128, "CLSID\\");
            sub_1802BA760(v38, 128, v19);
            sub_1802BA760(v38, 128, "\\Implemented Categories");
            v10 = unknown_libname_646((__int64)v37);
            v11 = sub_1802B6B60(v35, v10, v38, 131097);
            v17 = v11;
            if ( v11 == 0 )
            {
              v12 = (HKEY)unknown_libname_646((__int64)v35);
              v17 = RegQueryInfoKeyA(
                      v12,
                      nullptr,
                      nullptr,
                      nullptr,
                      &cSubKeys,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr,
                      nullptr);
              sub_1802B5610(v35);
              if ( v17 == 0 && cSubKeys == 0 )
                sub_1802B5A50(v37, v38);
            }
            sub_1802B26A0((__int64)v35);
            sub_1802B26A0((__int64)v37);
          }
          sub_1802746E0(&v29);
        }
        v25 = 0;
        sub_1802B2470((__int64)v15);
        return v25;
      }
      else
      {
        v22 = 0;
        sub_1802B2470((__int64)v15);
        return v22;
      }
    }
  }
  else
  {
    v23 = 0;
    sub_1802B2470((__int64)v15);
    return v23;
  }
}
