__int64 __fastcall sub_180063770(int a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v5 = a1;
  v8 = 0;
  sub_180025630(2u, off_18049BEA8[0], 9773, aEntered_22);
  if ( (unsigned int)v5 > 0x7CF )
    return 2501;
  v6 = qword_1804FC650[v5];
  if ( v6 == 0 )
    return 2502;
  v8 = *(_QWORD *)(v6 + 28072);
  return sub_1800B3E00(&v8, (unsigned int)v5, a2, a3);
}
