__int64 __fastcall sub_1802FFD20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]
  _BYTE v6[4]; // [rsp+24h] [rbp-24h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v7 = *(_QWORD *)(a2 + 16);
  if ( v7 != 0 )
  {
    v8 = *(_QWORD *)(a3 + 16);
    if ( v8 != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
      return (unsigned __int8)sub_180308C10(a1, a3, a4, v6) != 0;
  }
  return v5;
}
