// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D08B0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-48h]
  void *v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  char v9[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13[16]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  v12 = -2;
  v6 = 0;
  sub_1802F0DE0(a1 + 112);
  if ( v15 != 0 )
  {
    sub_1802D5DD0(a1 + 96, v9, &v15);
    v3 = sub_1802D5450(a1 + 96, v13);
    if ( (unsigned __int8)sub_1802D3BE0(v9, v3) != 0 )
    {
      v7 = operator new(0xCu);
      if ( v7 != nullptr )
        v8 = sub_1802D10D0(v7, v16, v15);
      else
        v8 = 0;
      v10 = v8;
      v11 = v8;
      v4 = (__int64 *)sub_1802D3CF0(a1 + 96, &v15);
      *v4 = v11;
      v6 = 1;
    }
  }
  sub_1802F1950(a1 + 112);
  return v6;
}
