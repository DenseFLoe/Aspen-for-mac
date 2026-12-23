__int64 __fastcall sub_18028B480(__int64 a1)
{
  sub_18028B600(a1);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0x180000000uLL;
  *(_QWORD *)(a1 + 16) = &unk_1804708C8;
  *(_QWORD *)(a1 + 24) = &unk_1804708C8;
  if ( (int)sub_18028CCD0(a1 + 32) >= 0 )
    *(_DWORD *)a1 = 72;
  else
    byte_1804EDDE0 = 1;
  return a1;
}
