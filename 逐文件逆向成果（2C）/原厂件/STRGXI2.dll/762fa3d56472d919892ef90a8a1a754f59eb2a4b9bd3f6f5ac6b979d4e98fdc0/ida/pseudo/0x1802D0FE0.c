char __fastcall sub_1802D0FE0(__int64 a1)
{
  __int64 v1; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h]
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  sub_1802D5220(a1 + 96, v3);
  while ( 1 )
  {
    v1 = sub_1802D5450(a1 + 96, v9);
    if ( (unsigned __int8)sub_1802D3C70(v3, v1) == 0 )
      break;
    v4 = *(_QWORD *)(sub_1802D3E10(v3) + 8);
    if ( v4 != 0 )
    {
      sub_1802D1120(v4, *(_QWORD *)(a1 + 152));
      v6 = v4;
      v5 = v4;
      if ( v4 != 0 )
        v7 = sub_1802D4200(v5, 1);
      else
        v7 = 0;
    }
    sub_1802D3F10(v3, v8, 0);
  }
  sub_1802D52B0(a1 + 96);
  return 1;
}
