// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F500(
        unsigned __int8 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  void *v10; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v12 = 0;
  if ( a3 != 0 )
    unknown_libname_263(a4);
  if ( a3 != 0 && unknown_libname_263(a4) != 0 )
  {
    v10 = operator new(0x150u);
    if ( v10 != nullptr )
      return sub_180238A20((__int64)v10, a1, a2, a3, a4, a6, a7, a8, a9);
    else
      return 0;
  }
  return v12;
}
