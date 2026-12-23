// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B2FB0(__int64 a1, wchar_t *a2)
{
  unsigned __int64 v3; // rcx
  void *v4; // rsp
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp+0h] BYREF
  char *Str; // [rsp+28h] [rbp+8h]
  _QWORD *v8; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+38h] [rbp+18h]
  UINT v10; // [rsp+3Ch] [rbp+1Ch]
  wchar_t *String; // [rsp+40h] [rbp+20h]
  unsigned int v12; // [rsp+48h] [rbp+28h]
  CHAR *v13; // [rsp+50h] [rbp+30h]
  char *v14; // [rsp+58h] [rbp+38h]
  char *v15; // [rsp+60h] [rbp+40h]
  __int64 v16; // [rsp+68h] [rbp+48h]

  v16 = -2;
  if ( a2 == nullptr )
    return 0;
  v10 = sub_180279440();
  unknown_libname_392(&v8);
  String = a2;
  v6 = wcslen(a2) + 1;
  if ( sub_1802B1A50(&v6, v6, 2) >= 0 )
  {
    if ( v6 <= 1024 && (unsigned __int8)sub_1802BA520(v6) != 0 )
    {
      v3 = v6 + 15LL;
      if ( v3 <= v6 )
        v3 = 0xFFFFFFFFFFFFFF0LL;
      v4 = alloca(v3 & 0xFFFFFFFFFFFFFFF0uLL);
      v13 = (CHAR *)&v6;
    }
    else
    {
      v13 = (CHAR *)sub_1802B3720(&v8, v6);
    }
    v15 = sub_180277220(v13, String, v6, v10);
  }
  else
  {
    v15 = nullptr;
  }
  v14 = v15;
  Str = v15;
  if ( v15 != nullptr )
  {
    v5 = strlen(Str);
    v12 = sub_1802B3A20(a1, Str, v5);
    sub_1802746E0(&v8);
    return v12;
  }
  else
  {
    v9 = 0;
    sub_1802746E0(&v8);
    return v9;
  }
}
