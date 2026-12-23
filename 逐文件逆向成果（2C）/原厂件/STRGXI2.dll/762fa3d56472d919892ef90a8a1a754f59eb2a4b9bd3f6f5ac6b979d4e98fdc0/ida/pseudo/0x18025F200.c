// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F200(unsigned __int8 a1, int a2, int a3, __int64 a4, int a5, int a6)
{
  void *v7; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  v9 = 0;
  if ( a3 != 0 )
    unknown_libname_263(a4);
  if ( a3 != 0 && unknown_libname_263(a4) != 0 )
  {
    v7 = operator new(0x150u);
    if ( v7 != nullptr )
      return sub_180238960((__int64)v7, a1, a2, a3, a4, a6);
    else
      return 0;
  }
  return v9;
}
