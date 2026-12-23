__int64 __fastcall sub_1802D0BC0(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-28h]
  _DWORD *v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-10h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v12; // [rsp+60h] [rbp+18h]
  _DWORD *v13; // [rsp+68h] [rbp+20h]

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v6 = 0;
  sub_1802F0DE0(a1 + 112);
  if ( v11 != 0 )
  {
    sub_1802D5DD0(a1 + 96, v8, &v11);
    v4 = sub_1802D5450(a1 + 96, v9);
    if ( (unsigned __int8)sub_1802D3C70(v8, v4) != 0 )
    {
      v7 = *(_DWORD **)(sub_1802D3E10(v8) + 8);
      if ( v7 != nullptr )
      {
        *v12 = v7[1];
        *v13 = v7[1] - *v7;
        v6 = 1;
      }
    }
  }
  sub_1802F1950(a1 + 112);
  return v6;
}
