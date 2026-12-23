__int64 __fastcall sub_1802CA340(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-10h] BYREF

  v4 = 0;
  if ( a2 != 0 )
  {
    sub_1802CF320(a1, &v5);
    while ( 1 )
    {
      v2 = (_QWORD *)sub_1802CF540(a1, v7);
      if ( !sub_1802B0840(&v5, v2) )
        break;
      if ( a2 == *(_DWORD *)sub_1802CDCC0(&v5) )
        return 1;
      sub_1802CDE80(&v5, v6, 0);
    }
  }
  return v4;
}
