char sub_180230820()
{
  __int64 v0; // rax
  __int64 v1; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-10h] BYREF

  sub_1802F0DE0(&unk_1804ED170);
  v4 = unknown_libname_67(&unk_1804ED198);
  sub_180236EC0(v4, v3);
  while ( 1 )
  {
    v0 = sub_1802371F0(v4, v6);
    if ( (unsigned __int8)sub_180234E50(v3, v0) == 0 )
      break;
    v1 = sub_180234FF0(v3);
    sub_180230B00(*(_QWORD *)(v1 + 8));
    sub_1802350A0(v3, v5, 0);
  }
  sub_1802F1950(&unk_1804ED170);
  return 1;
}
