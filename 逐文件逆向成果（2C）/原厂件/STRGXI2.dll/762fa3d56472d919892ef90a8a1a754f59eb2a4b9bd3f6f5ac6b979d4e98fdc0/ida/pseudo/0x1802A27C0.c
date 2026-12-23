__int64 __fastcall sub_1802A27C0(__int64 a1, unsigned int a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-D8h]
  _BYTE v9[32]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v10[32]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v11[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+D0h] [rbp-28h] BYREF

  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
         "SLMLog:Entering StopAuth.");
  sub_1802E9DE0(v2);
  v8 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    if ( a2 != 0 )
    {
      v3 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
             "SLMLog:Before RemoveAuthenticator.");
      sub_1802E9DE0(v3);
      if ( (unsigned __int8)sub_1802305B0(a2) != 0 )
      {
        v4 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
               "SLMLog: RemoveAuthenticator returned S_OK");
        sub_1802E9DE0(v4);
        v8 = 0;
      }
      else
      {
        v5 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
               "SLMLog: RemoveAuthenticator returned S_OK");
        sub_1802E9DE0(v5);
        v8 = 0x80004005;
      }
    }
  }
  else
  {
    v8 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
         "SLMLog:Entering StopAuth.");
  sub_1802E9DE0(v6);
  return v8;
}
