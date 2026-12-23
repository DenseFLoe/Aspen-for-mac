__int64 __fastcall sub_1802D09D0(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+28h] [rbp-50h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  _BYTE v10[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-18h] BYREF
  int v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = a2;
  sub_1802F0DE0(a1 + 112);
  if ( v13 != 0 )
  {
    sub_1802D5DD0(a1 + 96, &v4, &v13);
    v2 = sub_1802D5450(a1 + 96, v10);
    if ( (unsigned __int8)sub_1802D3C70(&v4, v2) != 0 )
    {
      v5 = *(_QWORD *)(sub_1802D3E10(&v4) + 8);
      if ( v5 != 0 )
      {
        v7 = v4;
        sub_1802D5590(a1 + 96, v11, v4);
        v9 = v5;
        v6 = v5;
        if ( v5 != 0 )
          v8 = sub_1802D4200(v6, 1);
        else
          v8 = 0;
      }
    }
  }
  sub_1802F1950(a1 + 112);
  return 0;
}
