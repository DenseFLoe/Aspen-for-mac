__int64 __fastcall sub_180287E00(__int64 a1, __int64 *a2)
{
  const char *v2; // rax
  FILE *Stream; // [rsp+28h] [rbp-10h]

  v2 = (const char *)sub_1802516D0(a2);
  Stream = fopen(v2, "r");
  if ( Stream != nullptr )
  {
    fclose(Stream);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
    return 1;
  }
  else
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
    return 0;
  }
}
