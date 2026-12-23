// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180321A10(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t v2; // [rsp+48h] [rbp-2B10h]
  struct _NCB pncb; // [rsp+60h] [rbp-2AF8h] BYREF
  _BYTE v4[16]; // [rsp+C0h] [rbp-2A98h] BYREF
  __int64 v5; // [rsp+D0h] [rbp-2A88h]
  __int64 v6; // [rsp+D8h] [rbp-2A80h]
  _BYTE v7[608]; // [rsp+E0h] [rbp-2A78h] BYREF
  char Str[10240]; // [rsp+340h] [rbp-2818h] BYREF

  v5 = 0;
  v6 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 0, 0);
  memset(&pncb, 0, sizeof(pncb));
  pncb.ncb_command = 50;
  pncb.ncb_lana_num = 0;
  Netbios(&pncb);
  memset(&pncb, 0, sizeof(pncb));
  pncb.ncb_command = 51;
  pncb.ncb_lana_num = 0;
  strcpy((char *)pncb.ncb_callname, "*               ");
  pncb.ncb_buffer = v7;
  pncb.ncb_length = 600;
  if ( Netbios(&pncb) == 0 )
  {
    sprintf(Str, "%02x%02x%02x%02x%02x%02x", v7[0], v7[1], v7[2], v7[3], v7[4], v7[5]);
    strlen(Str);
    if ( Str[0] != 0 )
    {
      v2 = strlen(Str);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
        Str,
        v2);
    }
    else
    {
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
        Str,
        0);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  return a1;
}
