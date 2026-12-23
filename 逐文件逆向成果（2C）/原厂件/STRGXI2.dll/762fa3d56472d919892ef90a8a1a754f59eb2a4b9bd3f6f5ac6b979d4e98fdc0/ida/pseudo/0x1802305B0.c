__int64 __fastcall sub_1802305B0(unsigned int a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]

  v2 = 0;
  sub_1802F0DE0(&unk_1804ED170);
  v3 = sub_180235480(&unk_1804ED198, a1);
  if ( v3 != 0 )
  {
    sub_180235580(&unk_1804ED198, a1);
    sub_180235440(v3, 1);
    v2 = 1;
  }
  sub_1802F1950(&unk_1804ED170);
  return v2;
}
