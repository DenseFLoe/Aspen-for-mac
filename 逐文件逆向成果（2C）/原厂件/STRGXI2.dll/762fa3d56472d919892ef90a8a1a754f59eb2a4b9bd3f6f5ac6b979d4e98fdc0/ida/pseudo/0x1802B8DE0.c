// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B8DE0(__int64 a1, wchar_t *a2, unsigned __int16 a3, wchar_t *a4)
{
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  int v7; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+10h]
  wchar_t *String; // [rsp+48h] [rbp+18h]
  unsigned int v11; // [rsp+50h] [rbp+20h]
  UINT v12; // [rsp+54h] [rbp+24h]
  CHAR *v13; // [rsp+58h] [rbp+28h]
  const CHAR *v14; // [rsp+60h] [rbp+30h]
  const CHAR *v15; // [rsp+68h] [rbp+38h]
  CHAR *v16; // [rsp+70h] [rbp+40h]
  __int64 v17; // [rsp+78h] [rbp+48h]

  v17 = -2;
  v12 = sub_180279440();
  unknown_libname_392(&v8);
  String = a4;
  if ( a4 != nullptr )
  {
    v7 = wcslen(String) + 1;
    if ( sub_1802B1A50(&v7, v7, 2) >= 0 )
    {
      if ( v7 <= 1024 && (unsigned __int8)sub_1802BA520(v7) != 0 )
      {
        v4 = v7 + 15LL;
        if ( v4 <= v7 )
          v4 = 0xFFFFFFFFFFFFFF0LL;
        v5 = alloca(v4 & 0xFFFFFFFFFFFFFFF0uLL);
        v13 = (CHAR *)&v7;
      }
      else
      {
        v13 = (CHAR *)sub_1802B3720(&v8, v7);
      }
      v16 = sub_180277220(v13, String, v7, v12);
    }
    else
    {
      v16 = nullptr;
    }
    v14 = v16;
  }
  else
  {
    v14 = nullptr;
  }
  v15 = v14;
  if ( v14 != nullptr )
  {
    v9 = sub_1802B7900(a1, a2, (const CHAR *)a3, v15, 0);
    sub_1802746E0(&v8);
    return v9;
  }
  else
  {
    v11 = 0x8007000E;
    sub_1802746E0(&v8);
    return v11;
  }
}
