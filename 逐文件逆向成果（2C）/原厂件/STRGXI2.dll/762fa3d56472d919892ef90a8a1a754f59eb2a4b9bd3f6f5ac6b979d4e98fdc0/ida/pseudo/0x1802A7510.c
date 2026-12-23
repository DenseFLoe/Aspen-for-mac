__int64 __fastcall sub_1802A7510(__int64 a1, unsigned int a2, _WORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr )
  {
    *a3 = 0;
    if ( sub_1802CAC60(&unk_1804EE338, a2) != 0 )
      *a3 = -1;
    v4 = 0;
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
