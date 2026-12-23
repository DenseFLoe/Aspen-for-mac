// Hidden C++ exception states: #wind=1
void __fastcall sub_18025B860(__int64 a1, unsigned int a2, __int64 a3)
{
  void *v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+28h] [rbp-30h]

  if ( a1 != 0 && a2 != 0 && a3 != 0 )
  {
    v3 = operator new(0x50u);
    if ( v3 != nullptr )
      v4 = sub_18025B7D0((__int64)v3, a2, a3);
    else
      v4 = 0;
    sub_1802D65D0(a1, v4);
  }
}
