__int64 __fastcall sub_1802D0B00(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-28h]
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF
  Concurrency::details::SafePointMarker *v6; // [rsp+30h] [rbp-18h]
  _BYTE v7[16]; // [rsp+38h] [rbp-10h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v4 = 0;
  sub_1802F0DE0(a1 + 112);
  if ( v9 != 0 )
  {
    sub_1802D5DD0(a1 + 96, v5, &v9);
    v2 = sub_1802D5450(a1 + 96, v7);
    if ( (unsigned __int8)sub_1802D3C70(v5, v2) != 0 )
    {
      v6 = *(Concurrency::details::SafePointMarker **)(sub_1802D3E10(v5) + 8);
      if ( v6 != nullptr )
      {
        Concurrency::details::SafePointMarker::Reset(v6);
        v4 = 1;
      }
    }
  }
  sub_1802F1950(a1 + 112);
  return v4;
}
