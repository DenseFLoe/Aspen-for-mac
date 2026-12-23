__int64 __fastcall sub_1802A7C20(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h]

  v3 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 )
  {
    v3 = 0x80004005;
    if ( qword_1804EE268 != 0 && sub_1802CAC60(&unk_1804EE338, a2) == 0 )
      v3 = (char)sub_1802D0B00(qword_1804EE268, a2) == 0;
  }
  sub_1802F1950(&unk_1804EE348);
  return v3;
}
