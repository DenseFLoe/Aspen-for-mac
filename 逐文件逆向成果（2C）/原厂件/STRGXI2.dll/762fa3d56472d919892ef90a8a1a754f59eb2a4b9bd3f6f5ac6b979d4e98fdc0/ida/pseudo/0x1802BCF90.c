// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802BCF90(__int64 a1)
{
  __int64 v1; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h]
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  v7 = -2;
  sub_1802C6BF0(a1, v3);
  while ( 1 )
  {
    v1 = sub_1802C6E30(a1, v9);
    if ( (unsigned __int8)sub_1802C47A0(v3, v1) == 0 )
      break;
    sub_1802C4BA0(v3);
    v5 = *(_QWORD *)(sub_1802C4BA0(v3) + 32);
    v4 = v5;
    if ( v5 != 0 )
      v6 = sub_1802C53D0(v4, 1);
    else
      v6 = 0;
    sub_1802C4DD0(v3, v8, 0);
  }
  sub_1802C6C70(a1);
  sub_180293500((__int64 *)(a1 + 56));
  sub_180293500((__int64 *)(a1 + 80));
  sub_180249010(a1 + 80);
  sub_180249010(a1 + 56);
  sub_1802F0750(a1 + 16);
  return sub_1802C4590(a1);
}
