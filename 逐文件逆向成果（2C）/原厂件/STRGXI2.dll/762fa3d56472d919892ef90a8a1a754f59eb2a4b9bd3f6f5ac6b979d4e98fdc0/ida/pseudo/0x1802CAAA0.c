// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CAAA0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        int a5)
{
  char v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  void *v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]

  v7 = sub_1802CABD0(a1, a2);
  if ( v7 != 0 )
  {
    sub_1802CA5A0(v7);
    sub_1802CA490(v7, a5);
  }
  else
  {
    v6 = sub_1802F1BA0(&unk_1804ED548);
    if ( v6 != 0 )
    {
      v8 = operator new(0x68u);
      if ( v8 != nullptr )
        v9 = sub_1802CA4F0((__int64)v8, a2, a3, a4, v6, a5);
      else
        v9 = 0;
      v7 = v9;
      if ( v9 != 0 )
      {
        sub_1802CA5A0(v9);
        *(_QWORD *)sub_1802CDB20(a1, a2) = v9;
      }
    }
  }
  return v7;
}
