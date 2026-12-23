// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027E4D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // [rsp+38h] [rbp-50h]
  __int64 v6; // [rsp+48h] [rbp-40h]
  void *v7; // [rsp+50h] [rbp-38h]

  v5 = 0;
  v7 = operator new(0x1210u);
  if ( v7 != nullptr )
    v6 = sub_180261380((__int64)v7);
  else
    v6 = 0;
  if ( v6 != 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v6 + 16LL))(
           v6,
           a1,
           a2,
           a3,
           a4) != 0 )
    {
      sub_18027F1F0(v6);
      return (unsigned int)sub_18027F1F0(v6);
    }
    else
    {
      (**(void (__fastcall ***)(__int64, __int64))v6)(v6, 1);
    }
  }
  return v5;
}
