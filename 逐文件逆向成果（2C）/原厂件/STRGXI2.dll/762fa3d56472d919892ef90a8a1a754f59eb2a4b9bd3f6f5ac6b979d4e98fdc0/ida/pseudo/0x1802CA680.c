// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CA680(__int64 a1)
{
  __int64 v1; // rax
  __int64 i; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v8[16]; // [rsp+48h] [rbp-10h] BYREF

  v5 = -2;
  sub_1802CD6F0(&i);
  for ( i = *(_QWORD *)sub_1802CF2E0(a1, v6); ; sub_1802CDD50(&i, v7, 0) )
  {
    v1 = sub_1802CF510(a1, v8);
    if ( (unsigned __int8)sub_1802CDAA0(&i, v1) == 0 )
      break;
    v4 = *(_QWORD *)(sub_1802CDC60(&i) + 32);
    if ( v4 != 0 )
      sub_1802CA5D0(v4);
  }
  sub_1802CF370(a1);
  return sub_1802CD9B0(a1);
}
