// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B8F50(__int64 a1, wchar_t *a2, wchar_t *a3, wchar_t *a4)
{
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  int v9; // [rsp+30h] [rbp+0h] BYREF
  wchar_t *String; // [rsp+38h] [rbp+8h]
  UINT v11; // [rsp+40h] [rbp+10h]
  _QWORD *v12; // [rsp+48h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+20h]
  unsigned int v14; // [rsp+54h] [rbp+24h]
  unsigned int v15; // [rsp+58h] [rbp+28h]
  CHAR *v16; // [rsp+60h] [rbp+30h]
  CHAR *v17; // [rsp+68h] [rbp+38h]
  const CHAR *v18; // [rsp+70h] [rbp+40h]
  const CHAR *v19; // [rsp+78h] [rbp+48h]
  const CHAR *v20; // [rsp+80h] [rbp+50h]
  CHAR *v21; // [rsp+88h] [rbp+58h]
  const CHAR *v22; // [rsp+90h] [rbp+60h]
  CHAR *v23; // [rsp+98h] [rbp+68h]
  __int64 v24; // [rsp+A0h] [rbp+70h]

  v24 = -2;
  v11 = sub_180279440();
  unknown_libname_392(&v12);
  if ( a3 != nullptr && a4 != nullptr )
  {
    String = a3;
    if ( a3 != nullptr )
    {
      v9 = wcslen(String) + 1;
      if ( sub_1802B1A50(&v9, v9, 2) >= 0 )
      {
        if ( v9 <= 1024 && (unsigned __int8)sub_1802BA520(v9) != 0 )
        {
          v5 = v9 + 15LL;
          if ( v5 <= v9 )
            v5 = 0xFFFFFFFFFFFFFF0LL;
          v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
          v16 = (CHAR *)&v9;
        }
        else
        {
          v16 = (CHAR *)sub_1802B3720(&v12, v9);
        }
        v21 = sub_180277220(v16, String, v9, v11);
      }
      else
      {
        v21 = nullptr;
      }
      v19 = v21;
    }
    else
    {
      v19 = nullptr;
    }
    v22 = v19;
    String = a4;
    if ( a4 != nullptr )
    {
      v9 = wcslen(String) + 1;
      if ( sub_1802B1A50(&v9, v9, 2) >= 0 )
      {
        if ( v9 <= 1024 && (unsigned __int8)sub_1802BA520(v9) != 0 )
        {
          v7 = v9 + 15LL;
          if ( v7 <= v9 )
            v7 = 0xFFFFFFFFFFFFFF0LL;
          v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
          v23 = (CHAR *)&v9;
        }
        else
        {
          v23 = (CHAR *)sub_1802B3720(&v12, v9);
        }
        v17 = sub_180277220(v23, String, v9, v11);
      }
      else
      {
        v17 = nullptr;
      }
      v18 = v17;
    }
    else
    {
      v18 = nullptr;
    }
    v20 = v18;
    if ( v22 != nullptr && v20 != nullptr )
    {
      v15 = sub_1802B7900(a1, a2, v22, v20, 0);
      sub_1802746E0(&v12);
      return v15;
    }
    else
    {
      v13 = 0x8007000E;
      sub_1802746E0(&v12);
      return v13;
    }
  }
  else
  {
    v14 = 0x80070057;
    sub_1802746E0(&v12);
    return v14;
  }
}
