// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802A6A90(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+60h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+68h] [rbp-1B0h]
  _BYTE v9[32]; // [rsp+80h] [rbp-198h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+A0h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+A8h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+B0h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+B8h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+C0h] [rbp-158h]
  __int64 v15; // [rsp+C8h] [rbp-150h]
  _BYTE v16[32]; // [rsp+D0h] [rbp-148h] BYREF
  _BYTE v17[32]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v18[32]; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v19[32]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v20[32]; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v21[32]; // [rsp+170h] [rbp-A8h] BYREF
  _BYTE v22[32]; // [rsp+190h] [rbp-88h] BYREF
  _BYTE v23[32]; // [rsp+1B0h] [rbp-68h] BYREF
  _BYTE v24[32]; // [rsp+1D0h] [rbp-48h] BYREF
  _BYTE v25[40]; // [rsp+1F0h] [rbp-28h] BYREF

  v15 = -2;
  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
         "SLMLog:Entering GetDebugInformation");
  sub_1802E9DE0(v5);
  v3 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != nullptr )
  {
    v3 = 0x80004005;
    if ( byte_1804EE274 != 0 )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      sub_1802E3EC0(v16);
      if ( (unsigned __int8)sub_1802F6240(v9) != 0 )
      {
        v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v20, "SLM Version: ", (__int64)v16);
        v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v22, v10, "\n");
        v14 = v12;
        v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                     (__int64)v23,
                                                                                                     v12,
                                                                                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
          v7);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        v13 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                "8.6.1.0021");
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v19, (__int64)"Sentinel Version: ", (__int64)v13);
        v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                     (__int64)v18,
                                                                                                     v11,
                                                                                                     "\n");
        v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                     (__int64)v17,
                                                                                                     v8,
                                                                                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
          v4);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
        *a2 = sub_1802DC840(v9);
        v3 = 0;
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
         "SLMLog:Exiting GetDebugInformation");
  sub_1802E9DE0(v6);
  return v3;
}
