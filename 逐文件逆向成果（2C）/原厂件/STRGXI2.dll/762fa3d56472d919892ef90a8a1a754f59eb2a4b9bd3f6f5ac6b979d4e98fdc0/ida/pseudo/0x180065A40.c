__int64 __fastcall sub_180065A40(int a1)
{
  __int64 v1; // rsi
  unsigned int i; // ebx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  for ( i = 0; ; ++i )
  {
    v7 = 0;
    sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15);
    if ( (unsigned int)v1 > 0x7CF )
      break;
    v3 = qword_1804FC650[v1];
    v4 = &qword_1804FC650[v1];
    if ( v3 == 0 )
      break;
    v7 = 0;
    if ( (unsigned int)sub_1800B3C30(v3 + 28072, i, &v7) != 0 || v7 == 0 )
      break;
    v5 = *(_QWORD *)(v7 + 104);
    if ( v5 > 0 && v5 < *(_QWORD *)(*v4 + 28064LL) )
      *(_QWORD *)(*v4 + 28064LL) = v5;
  }
  sub_180025630(4u, off_18049BF00, 10917, (const char *)0xB5);
  return 0;
}
