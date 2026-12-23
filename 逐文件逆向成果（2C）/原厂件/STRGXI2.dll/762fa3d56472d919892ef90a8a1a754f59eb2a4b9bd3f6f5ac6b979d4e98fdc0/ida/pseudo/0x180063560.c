__int64 __fastcall sub_180063560(int a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdi

  v5 = a1;
  sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15);
  if ( (unsigned int)v5 > 0x7CF || a3 == nullptr )
    return 2501;
  if ( qword_1804FC650[v5] == 0 )
    return 2502;
  *a3 = 0;
  return sub_1800B3C30(qword_1804FC650[v5] + 28072LL, a2, a3);
}
