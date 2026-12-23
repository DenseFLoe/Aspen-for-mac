// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F3E0(
        unsigned __int8 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  void *v9; // [rsp+50h] [rbp-38h]
  __int64 v11; // [rsp+60h] [rbp-28h]

  v11 = 0;
  if ( a3 != 0 )
    unknown_libname_263(a4);
  if ( a3 != 0 && unknown_libname_263(a4) != 0 )
  {
    v9 = operator new(0x150u);
    if ( v9 != nullptr )
      return sub_180238BE0((__int64)v9, a1, a2, a3, a4, a5, a6, a7, a8);
    else
      return 0;
  }
  return v11;
}
