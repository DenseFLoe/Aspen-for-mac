// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F030(unsigned __int8 a1, int a2, int a3, __int64 a4)
{
  void *v5; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+40h] [rbp-28h]

  v7 = 0;
  if ( a3 != 0 )
    unknown_libname_263(a4);
  if ( a3 != 0 && unknown_libname_263(a4) != 0 )
  {
    v5 = operator new(0x150u);
    if ( v5 != nullptr )
      return sub_1802388B0((__int64)v5, a1, a2, a3, a4);
    else
      return 0;
  }
  return v7;
}
