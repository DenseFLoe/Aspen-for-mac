// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F2E0(unsigned __int8 a1, int a2, int a3, __int64 a4, int a5, int a6, __int64 a7)
{
  void *v8; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h]

  v10 = 0;
  if ( a3 != 0 )
    unknown_libname_263(a4);
  if ( a3 != 0 && unknown_libname_263(a4) != 0 )
  {
    v8 = operator new(0x150u);
    if ( v8 != nullptr )
      return sub_180238B10((__int64)v8, a1, a2, a3, a4, a6, a7);
    else
      return 0;
  }
  return v10;
}
