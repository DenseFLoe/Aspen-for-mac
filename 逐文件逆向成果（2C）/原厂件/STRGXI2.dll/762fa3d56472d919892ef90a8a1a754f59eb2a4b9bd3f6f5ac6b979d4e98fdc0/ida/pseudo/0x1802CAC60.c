__int64 __fastcall sub_1802CAC60(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 i; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h]
  _BYTE v6[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  sub_1802CD6F0(&i);
  for ( i = *(_QWORD *)sub_1802CF2E0(a1, v6); ; sub_1802CDD50(&i, v7, 0) )
  {
    v2 = sub_1802CF510(a1, v8);
    if ( (unsigned __int8)sub_1802CDAA0(&i, v2) == 0 )
      break;
    v5 = *(_QWORD *)(sub_1802CDC60(&i) + 32);
    if ( v5 != 0 && (unsigned int)sub_1802CA300(v5) == a2 )
      return v5;
  }
  return 0;
}
