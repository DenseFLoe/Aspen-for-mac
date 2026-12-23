__int64 __fastcall sub_1802CABD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  _BYTE v6[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-10h] BYREF

  v5 = 0;
  v4 = *(_QWORD *)sub_1802CFFE0(a1, v6, a2);
  v2 = sub_1802CF510(a1, v7);
  if ( (unsigned __int8)sub_1802CDAA0(&v4, v2) != 0 && *(_QWORD *)(sub_1802CDC40(&v4) + 32) != 0 )
    return *(_QWORD *)(sub_1802CDC40(&v4) + 32);
  return v5;
}
