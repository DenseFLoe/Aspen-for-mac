// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7CC0(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  __int64 v7; // rax
  unsigned int v9; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+28h] [rbp-50h]
  _BYTE v11[48]; // [rsp+48h] [rbp-30h] BYREF

  v9 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr && a4 != 0 && a5 != 0 && a6 != 0 )
  {
    v9 = 0x80004005;
    if ( qword_1804EE268 != 0
      && sub_1802CAC60(&unk_1804EE338, a2) == 0
      && (unsigned __int8)sub_1802D0BC0(qword_1804EE268, a2, a4, a5) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)(a1 - 96) + 40LL))(a1 - 96, a2, 1, a6) >= 0 )
    {
      v10 = sub_18027E600(a2);
      if ( v10 != 0 )
      {
        v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802B0A00(v10);
        sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, v6);
        v7 = sub_1802E9320(v11);
        *a3 = sub_1802DC840(v7);
        v9 = 0;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      }
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v9;
}
