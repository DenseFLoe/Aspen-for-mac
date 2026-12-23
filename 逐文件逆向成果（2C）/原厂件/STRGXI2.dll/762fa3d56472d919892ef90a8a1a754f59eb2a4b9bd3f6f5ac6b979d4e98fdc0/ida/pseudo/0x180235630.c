__int64 __fastcall sub_180235630(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  sub_180236E80(a1 + 24, &v4);
  while ( 1 )
  {
    v1 = (_QWORD *)sub_1802371C0(a1 + 24, v6);
    if ( !sub_180234E50(&v4, v1) )
      break;
    v2 = (unsigned int *)sub_180235010((__int64)&v4);
    sub_1802F1E00(a1, *v2);
    sub_180235110(&v4, &v5);
  }
  return sub_180236F50(a1 + 24);
}
