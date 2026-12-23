__int64 __fastcall sub_18018A570(unsigned int a1)
{
  return ((HIWORD(a1) | a1 & 0xFF0000) >> 8) | (((a1 << 16) | a1 & 0xFF00) << 8);
}
