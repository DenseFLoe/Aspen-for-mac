__int64 __fastcall sub_1802B8790(__int64 a1)
{
  _BYTE v2[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-24h]
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v3 = sub_1802B6610((volatile signed __int32 *)(a1 + 112));
  if ( v3 == 0 )
  {
    sub_1802B2200((__int64)v2);
    v5 = a1;
    v4 = a1;
    if ( a1 != 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 224LL))(v4, 1);
    else
      v6 = 0;
    sub_1802B2710();
  }
  return v3;
}
