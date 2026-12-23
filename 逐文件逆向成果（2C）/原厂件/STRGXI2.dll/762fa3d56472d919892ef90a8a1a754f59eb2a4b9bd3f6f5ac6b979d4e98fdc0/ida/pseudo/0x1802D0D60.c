// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D0D60(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  _DWORD *v5; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-98h]
  _BYTE v7[8]; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h] BYREF
  __int64 v10; // [rsp+50h] [rbp-78h]
  __int64 v11; // [rsp+58h] [rbp-70h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  __int64 v13; // [rsp+68h] [rbp-60h]
  _BYTE v14[24]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v17[8]; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v18[8]; // [rsp+A0h] [rbp-28h] BYREF
  _BYTE v19[8]; // [rsp+A8h] [rbp-20h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-18h]
  _BYTE v21[16]; // [rsp+B8h] [rbp-10h] BYREF

  v20 = -2;
  sub_1802F0DE0(a1 + 112);
  sub_1802D3AE0(v14);
  sub_1802D5220(a1 + 96, v7);
  while ( 1 )
  {
    v1 = sub_1802D5450(a1 + 96, v15);
    if ( (unsigned __int8)sub_1802D3C70(v7, v1) == 0 )
      break;
    v5 = *(_DWORD **)(sub_1802D3E10(v7) + 8);
    if ( v5 != nullptr && ++*v5 >= v5[1] )
      sub_1802D6020(v14, &v5);
    sub_1802D3F10(v7, v21, 0);
  }
  sub_1802D5260(v14, v8);
  while ( 1 )
  {
    v2 = sub_1802D5480(v14, v16);
    if ( (unsigned __int8)sub_1802D3CB0(v8, v2) == 0 )
      break;
    v6 = *(_QWORD *)sub_1802D3E80(v8);
    if ( v6 != 0 )
    {
      sub_1802D5DD0(a1 + 96, &v9, v6 + 8);
      v3 = sub_1802D5450(a1 + 96, v17);
      if ( (unsigned __int8)sub_1802D3C70(&v9, v3) != 0 )
      {
        v13 = v9;
        sub_1802D5590(a1 + 96, v19, v9);
      }
      sub_1802D1120(v6, *(_QWORD *)(a1 + 152));
      v11 = v6;
      v10 = v6;
      if ( v6 != 0 )
        v12 = sub_1802D4200(v10, 1);
      else
        v12 = 0;
    }
    sub_1802D4060(v8, v18, 0);
  }
  sub_1802F1950(a1 + 112);
  sub_1802D3BC0(v14);
  return 1;
}
