// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A6D90(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-D8h]
  __int64 v5; // [rsp+28h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+40h] [rbp-B8h]
  Concurrency::details::_TaskCollectionBase *v8; // [rsp+60h] [rbp-98h]
  _BYTE v9[32]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v11[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+D0h] [rbp-28h] BYREF

  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a3 != nullptr )
  {
    v4 = 0x80004005;
    if ( byte_1804EE274 != 0 )
    {
      v7 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E4B90(v12);
      v8 = (Concurrency::details::_TaskCollectionBase *)sub_1802E8CA0(v10, a2);
      v5 = sub_180243C80((__int64)v9, v8, v7);
      v6 = sub_1802E6DE0(v11, v5);
      *a3 = sub_1802DD700(v6);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
      v4 = 0;
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
