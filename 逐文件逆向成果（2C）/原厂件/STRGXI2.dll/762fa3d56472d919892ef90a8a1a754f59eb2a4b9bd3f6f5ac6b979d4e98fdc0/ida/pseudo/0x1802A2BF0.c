__int64 __fastcall sub_1802A2BF0(__int64 a1, unsigned int a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  unsigned int v5; // [rsp+20h] [rbp-68h]
  __int64 v6; // [rsp+28h] [rbp-60h]
  _BYTE v7[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF

  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "SLMLog:Entering RevokeSoftLicense.");
  sub_1802E9DE0(v2);
  v5 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    if ( a2 != 0 )
    {
      v6 = sub_1802CAC60(&unk_1804EE338, a2);
      if ( v6 != 0 )
        sub_1802CA740(&unk_1804EE338, v6);
      v5 = 0;
    }
  }
  else
  {
    v5 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "SLMLog:Exiting RevokeSoftLicense.");
  sub_1802E9DE0(v3);
  return v5;
}
