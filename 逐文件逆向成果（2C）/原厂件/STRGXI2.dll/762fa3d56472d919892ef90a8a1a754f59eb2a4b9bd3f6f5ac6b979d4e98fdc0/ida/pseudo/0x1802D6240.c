// Hidden C++ exception states: #wind=1
char __fastcall sub_1802D6240(__int64 a1)
{
  void *v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]

  v2 = operator new(0x40u);
  if ( v2 != nullptr )
    v3 = sub_1802D6320(v2);
  else
    v3 = 0;
  if ( v3 != 0 )
  {
    sub_1802D63F0(*(_QWORD *)(a1 + 96));
    sub_1802D65D0(*(_QWORD *)(a1 + 96), v3);
  }
  return 1;
}
