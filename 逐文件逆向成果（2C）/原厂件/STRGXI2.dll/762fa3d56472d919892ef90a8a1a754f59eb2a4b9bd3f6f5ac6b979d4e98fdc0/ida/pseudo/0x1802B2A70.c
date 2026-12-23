// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_1802B2A70(__int64 a1, const char *a2, const wchar_t *a3)
{
  int v4; // eax
  unsigned __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-68h]
  void *v7; // [rsp+28h] [rbp-60h] BYREF
  void *v8; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  BOOL v11; // [rsp+48h] [rbp-40h]
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-30h]
  void *v14; // [rsp+60h] [rbp-28h]
  void *v15; // [rsp+68h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp-18h]

  v16 = -2;
  if ( a2 == nullptr || a3 == nullptr )
    return false;
  v6 = 0;
  v9 = strlen(a2) + 1;
  v14 = operator new(v9, (const std::nothrow_t *)&unk_18054F27E);
  v8 = v14;
  unknown_libname_633(&v10);
  sub_1802B53B0(&v10, v8);
  v4 = sub_18027E180(a3);
  v13 = 2LL * (v4 + 1);
  v7 = nullptr;
  v5 = 4LL * (v4 + 1);
  if ( !is_mul_ok(v13, 2u) )
    v5 = -1;
  v15 = operator new(v5, (const std::nothrow_t *)&unk_18054F27E);
  v7 = v15;
  unknown_libname_634(&v12);
  sub_1802B53D0(&v12, v7);
  if ( v8 != nullptr && v7 != nullptr )
  {
    _CxxFrameHandler(v8, v9, a2, v9);
    _CxxFrameHandler(v7, v13, a3, v13);
    if ( (unsigned int)sub_1802B29A0(a1, (__int64)&v8, (__int64)&v7) == 0 )
      v6 = -2147024882;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
  {
    sub_1802B5B50(&v10);
    sub_1802B5B80(&v12);
  }
  v11 = v6 >= 0;
  sub_1802B22A0((__int64)&v12);
  sub_1802B2280((__int64)&v10);
  return v11;
}
