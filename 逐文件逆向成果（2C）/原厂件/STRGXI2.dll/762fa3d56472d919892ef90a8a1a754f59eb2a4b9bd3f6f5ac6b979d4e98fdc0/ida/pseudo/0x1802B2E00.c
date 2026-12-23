// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B2E00(__int64 a1, wchar_t *a2, const wchar_t *a3)
{
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  int v6; // [rsp+20h] [rbp+0h] BYREF
  int v7; // [rsp+24h] [rbp+4h]
  wchar_t *String; // [rsp+28h] [rbp+8h]
  _QWORD *v9; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+38h] [rbp+18h]
  UINT v11; // [rsp+3Ch] [rbp+1Ch]
  BOOL v12; // [rsp+40h] [rbp+20h]
  unsigned int v13; // [rsp+44h] [rbp+24h]
  CHAR *v14; // [rsp+48h] [rbp+28h]
  const char *v15; // [rsp+50h] [rbp+30h]
  const char *v16; // [rsp+58h] [rbp+38h]
  CHAR *v17; // [rsp+60h] [rbp+40h]
  __int64 v18; // [rsp+68h] [rbp+48h]

  v18 = -2;
  if ( a2 == nullptr || a3 == nullptr )
    return 2147942487LL;
  unknown_libname_657(a1 + 32);
  v11 = sub_180279440();
  unknown_libname_392(&v9);
  String = a2;
  if ( a2 != nullptr )
  {
    v6 = wcslen(String) + 1;
    if ( sub_1802B1A50(&v6, v6, 2) >= 0 )
    {
      if ( v6 <= 1024 && (unsigned __int8)sub_1802BA520(v6) != 0 )
      {
        v4 = v6 + 15LL;
        if ( v4 <= v6 )
          v4 = 0xFFFFFFFFFFFFFF0LL;
        v5 = alloca(v4 & 0xFFFFFFFFFFFFFFF0uLL);
        v14 = (CHAR *)&v6;
      }
      else
      {
        v14 = (CHAR *)sub_1802B3720(&v9, v6);
      }
      v17 = sub_180277220(v14, String, v6, v11);
    }
    else
    {
      v17 = nullptr;
    }
    v15 = v17;
  }
  else
  {
    v15 = nullptr;
  }
  v16 = v15;
  if ( v15 != nullptr )
  {
    v12 = sub_1802B2A70(a1 + 8, v16, a3);
    unknown_libname_660(a1 + 32);
    if ( v12 )
      v7 = 0;
    else
      v7 = -2147024882;
    v10 = v7;
    sub_1802746E0(&v9);
    return v10;
  }
  else
  {
    v13 = 0x8007000E;
    sub_1802746E0(&v9);
    return v13;
  }
}
