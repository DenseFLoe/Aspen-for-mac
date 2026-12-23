__int64 __fastcall sub_1800634A0(int a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rsi

  v5 = a1;
  sub_180025630(2u, off_18049BEE0[0], 9587, aEntered_19);
  if ( (unsigned int)v5 > 0x7CF || a2 == 0 || a3 == nullptr )
    return 2501;
  if ( qword_1804FC650[v5] == 0 )
    return 2502;
  *a3 = 0;
  return sub_1800B3A50(qword_1804FC650[v5] + 28072LL, a2, a3);
}
