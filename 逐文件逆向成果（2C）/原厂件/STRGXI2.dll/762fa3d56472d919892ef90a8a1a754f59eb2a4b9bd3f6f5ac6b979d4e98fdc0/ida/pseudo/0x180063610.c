__int64 __fastcall sub_180063610(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rsi

  v7 = a1;
  sub_180025630(2u, off_18049BED0[0], 9704, aEntered_20);
  if ( (unsigned int)v7 > 0x7CF || a2 == 0 || a4 == nullptr )
    return 2501;
  if ( qword_1804FC650[v7] == 0 )
    return 2502;
  *a4 = 0;
  return sub_1800B3CF0(qword_1804FC650[v7] + 28072LL, a2, a3, a4);
}
