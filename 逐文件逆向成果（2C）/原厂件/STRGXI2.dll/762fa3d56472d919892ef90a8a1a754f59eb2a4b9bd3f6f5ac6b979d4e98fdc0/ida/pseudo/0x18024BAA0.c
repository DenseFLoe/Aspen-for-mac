__int64 __fastcall sub_18024BAA0(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v5 = 0;
  sub_1802F0DE0(a1 + 16);
  if ( v8 != 0 )
  {
    sub_180255090(a1, &v4, &v8);
    v2 = (_QWORD *)sub_180253230(a1, v6);
    if ( sub_180249FB0(&v4, v2) )
    {
      sub_18024A320((__int64)&v4);
      if ( *(_QWORD *)(sub_18024A320((__int64)&v4) + 8) != 0 )
        v5 = *(_QWORD *)(sub_18024A320((__int64)&v4) + 8);
    }
  }
  sub_1802F1950(a1 + 16);
  return v5;
}
