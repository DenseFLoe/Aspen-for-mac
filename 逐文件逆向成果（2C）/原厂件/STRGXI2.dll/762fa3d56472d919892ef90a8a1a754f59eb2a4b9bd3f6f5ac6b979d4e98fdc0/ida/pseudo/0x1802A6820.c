// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A6820(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-80h]
  _BYTE v6[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+90h] [rbp-28h] BYREF

  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "SLMLog: Entering GetLockingInformation.");
  sub_1802E9DE0(v5);
  v3 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != nullptr )
  {
    if ( byte_1804EE274 != 0 )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
      sub_18025B430(qword_1804EE248, (__int64)v6);
      *a2 = sub_1802DC840(v6);
      v3 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    }
    else
    {
      v3 = 0x80004005;
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "SLMLog: Exiting GetLockingInformation.");
  sub_1802E9DE0(v4);
  return v3;
}
