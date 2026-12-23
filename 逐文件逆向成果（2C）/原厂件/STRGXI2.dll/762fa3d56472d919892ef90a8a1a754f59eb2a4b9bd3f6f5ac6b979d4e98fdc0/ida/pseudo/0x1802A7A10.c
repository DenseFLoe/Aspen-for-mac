__int64 __fastcall sub_1802A7A10(__int64 a1, __int64 a2, double *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a3 != nullptr && a2 != 0 )
  {
    *a3 = sub_1802F1F50(a2);
    v4 = 0;
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
