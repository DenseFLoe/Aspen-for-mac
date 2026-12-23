// Hidden C++ exception states: #wind=1
void __fastcall sub_18025AE10(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  void *v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]

  if ( a1 != 0 )
  {
    v6 = operator new(0x68u);
    if ( v6 != nullptr )
      v7 = sub_18025AD10((__int64)v6, a2, a3, a4, a5, a6);
    else
      v7 = 0;
    sub_1802D65D0(a1, v7);
  }
}
