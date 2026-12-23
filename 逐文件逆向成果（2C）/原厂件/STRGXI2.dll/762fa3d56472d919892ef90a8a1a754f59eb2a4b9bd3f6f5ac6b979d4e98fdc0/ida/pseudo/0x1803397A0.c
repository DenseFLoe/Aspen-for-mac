// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803397A0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char *v5; // [rsp+38h] [rbp-E50h]
  char *Source; // [rsp+40h] [rbp-E48h]
  size_t v7; // [rsp+48h] [rbp-E40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+60h] [rbp-E28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-E20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+80h] [rbp-E08h]
  _BYTE v11[32]; // [rsp+A0h] [rbp-DE8h] BYREF
  _BYTE v12[32]; // [rsp+C0h] [rbp-DC8h] BYREF
  _BYTE v13[32]; // [rsp+E0h] [rbp-DA8h] BYREF
  _BYTE v14[32]; // [rsp+100h] [rbp-D88h] BYREF
  __int64 v15[294]; // [rsp+120h] [rbp-D68h] BYREF
  char Str[212]; // [rsp+A53h] [rbp-435h] BYREF
  int v17; // [rsp+B27h] [rbp-361h]
  int v18; // [rsp+B3Fh] [rbp-349h]

  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, &Default);
  try
  {
    if ( a3[2] != 0 )
    {
      v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v11,
                                                                                                   "SLMLog:Inside GetCLLo"
                                                                                                   "ckInfo: Feature Name:",
                                                                                                   (__int64)a3);
      sub_1802E9DE0(v9);
      LODWORD(v15[0]) = 3397;
      v5 = a4[3] < 0x10u ? (char *)a4 : (char *)*a4;
      Source = a3[3] < 0x10u ? (char *)a3 : (char *)*a3;
      if ( (unsigned int)sub_180019890(Source, v5, 0, 0, (__int64)v15) == 0 && v17 == 1 && v18 == 0 )
      {
        v8 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
               "SLMLog: Inside GetCLLockInfo: is standalone:");
        sub_1802E9DE0(v8);
        if ( Str[0] != 0 )
          v7 = strlen(Str);
        else
          v7 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
          Str,
          v7);
        v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v13, "SLMLog: Inside GetCLLockInfo: is cl_lock_info:", (__int64)v14);
        sub_1802E9DE0(v10);
      }
    }
  }
  catch ( ... )
  {
    sub_180234B70(a2, &Default);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, 1, 0);
    return a2;
  }
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::_Assign_rv(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, 1, 0);
  return a2;
}
