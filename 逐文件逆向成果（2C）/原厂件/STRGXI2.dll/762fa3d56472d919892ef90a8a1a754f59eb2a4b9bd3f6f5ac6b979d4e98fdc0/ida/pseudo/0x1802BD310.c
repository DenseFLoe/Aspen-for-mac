_BOOL8 __fastcall sub_1802BD310(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  bool v7; // [rsp+20h] [rbp-28h]
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  sub_1802F0DE0(a1 + 16);
  v7 = false;
  if ( unknown_libname_263(a2) != 0 && unknown_libname_263(a3) != 0 )
  {
    sub_1802C81C0(a1, v8, a2);
    v4 = sub_1802C6E30(a1, v9);
    if ( (unsigned __int8)sub_1802C47A0(v4, v8) != 0 )
    {
      sub_1802C4BA0(v8);
      v5 = sub_1802C4BA0(v8);
      v7 = sub_1802BC710(*(_QWORD *)(v5 + 32), a3, a4);
    }
  }
  sub_1802F1950(a1 + 16);
  return v7;
}
