__int64 __fastcall sub_18024B950(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp-48h]
  __int64 (__fastcall ***v7)(_QWORD, __int64); // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  char v11[8]; // [rsp+58h] [rbp-20h] BYREF
  char v12[24]; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v4 = 0;
  sub_1802F0DE0(a1 + 16);
  sub_180255090(a1, &v5, &v14);
  v2 = (_QWORD *)sub_180253230(a1, v11);
  if ( sub_180249FB0(&v5, v2) )
  {
    sub_18024A320((__int64)&v5);
    if ( *(_QWORD *)(sub_18024A320((__int64)&v5) + 8) != 0 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, __int64))(sub_18024A320((__int64)&v5) + 8);
      v7 = v9;
      v6 = v9;
      if ( v9 != nullptr )
        v10 = (**v6)(v6, 1);
      else
        v10 = 0;
      v8 = v5;
      sub_1802535B0(a1, v12, v5);
      v4 = 1;
    }
  }
  sub_1802F1950(a1 + 16);
  return v4;
}
