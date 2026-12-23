__int64 __fastcall sub_1802FFDC0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int8 v6; // [rsp+30h] [rbp-28h]
  char v7; // [rsp+34h] [rbp-24h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+60h] [rbp+8h]
  int v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v10 = a1;
  v6 = 0;
  v8 = *(_QWORD *)(a2 + 16);
  if ( v8 != 0 )
  {
    v9 = *(_QWORD *)(a3 + 16);
    if ( v9 != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
      return (unsigned __int8)sub_180308D40(v10, v11, a4, (unsigned int)&v7, a5) != 0;
  }
  return v6;
}
