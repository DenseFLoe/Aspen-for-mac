__int64 __fastcall sub_1802D0CB0(__int64 a1, int a2, bool *a3)
{
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]
  char v6[8]; // [rsp+28h] [rbp-20h] BYREF
  char v7[24]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  bool *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v9 = a2;
  v5 = 0;
  sub_1802F0DE0(a1 + 112);
  if ( v9 != 0 )
  {
    sub_1802D5DD0(a1 + 96, v6, &v9);
    v3 = sub_1802D5450(a1 + 96, v7);
    *v10 = (unsigned __int8)sub_1802D3C70(v6, v3) != 0;
    v5 = 1;
  }
  sub_1802F1950(a1 + 112);
  return v5;
}
