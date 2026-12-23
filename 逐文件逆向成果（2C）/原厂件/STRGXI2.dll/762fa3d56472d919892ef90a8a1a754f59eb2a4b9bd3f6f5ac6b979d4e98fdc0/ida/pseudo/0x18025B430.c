// Hidden C++ exception states: #wind=1
void __fastcall sub_18025B430(__int64 a1, __int64 a2)
{
  _QWORD *v2; // [rsp+20h] [rbp-38h]
  _QWORD *v3; // [rsp+28h] [rbp-30h]

  if ( a1 != 0 && a2 != 0 )
  {
    v2 = operator new(0x48u);
    if ( v2 != nullptr )
      v3 = sub_18025B3B0(v2, a2);
    else
      v3 = nullptr;
    sub_1802D65D0(a1, v3);
  }
}
