// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802304C0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+38h] [rbp-40h]
  void *v6; // [rsp+40h] [rbp-38h]

  v4 = 0;
  v6 = operator new(0x10u);
  if ( v6 != nullptr )
    v5 = sub_1802308C0(v6, a1);
  else
    v5 = 0;
  if ( v5 != 0 )
  {
    v4 = sub_180230950(v5, a3, a2);
    if ( v4 == 0 )
      sub_180235440(v5, 1);
  }
  return v4;
}
