std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10221220(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t Size; // [esp+4h] [ebp-2AD0h]
  struct _NCB pncb; // [esp+14h] [ebp-2AC0h] BYREF
  _BYTE v4[600]; // [esp+54h] [ebp-2A80h] BYREF
  _DWORD v5[6]; // [esp+2ACh] [ebp-2828h] BYREF
  char Str[10240]; // [esp+2C4h] [ebp-2810h] BYREF
  int v7; // [esp+2AD0h] [ebp-4h]

  sub_102133B0(v5);
  v7 = 0;
  memset(&pncb, 0, sizeof(pncb));
  pncb.ncb_command = 50;
  pncb.ncb_lana_num = 0;
  Netbios(&pncb);
  memset(&pncb, 0, sizeof(pncb));
  pncb.ncb_command = 51;
  pncb.ncb_lana_num = 0;
  strcpy((char *)pncb.ncb_callname, "*               ");
  pncb.ncb_buffer = v4;
  pncb.ncb_length = 600;
  if ( Netbios(&pncb) == 0 )
  {
    sub_1020DAB0((int)Str, "%02x%02x%02x%02x%02x%02x", v4[0], v4[1], v4[2], v4[3], v4[4], v4[5]);
    strlen(Str);
    Size = strlen(Str);
    std::string::assign(v5, Str, Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v7 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v5);
  return a1;
}
