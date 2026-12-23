// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180261CA0(_QWORD *a1, unsigned int a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-138h]
  void *v4; // [rsp+28h] [rbp-130h]
  __int64 v5; // [rsp+30h] [rbp-128h]
  __int64 v6; // [rsp+40h] [rbp-118h]
  __int64 v7; // [rsp+50h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+58h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+88h] [rbp-D0h]
  _BYTE v10[32]; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+C8h] [rbp-90h]
  _BYTE v12[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+130h] [rbp-28h] BYREF

  v11 = -2;
  v3 = 0;
  if ( a2 != 0 )
  {
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           "kkhat");
    v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                 (__int64)v13,
                                                                                                 v8,
                                                                                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 28));
    sub_180243D90(
      (__int64)v10,
      v9,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20));
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
    v6 = sub_180243F70((__int64)v14, "Share Limit Identification Bytes - Semaphore:", (__int64)v10);
    sub_1802E9DE0(v6);
    v4 = operator new(0x30u);
    if ( v4 != nullptr )
      v5 = sub_18031F110(v4, v10, a2);
    else
      v5 = 0;
    a1[44] = v5;
    if ( a1[44] != 0 )
    {
      if ( (unsigned __int8)sub_18031F8F0(a1[44], 1) != 0 )
      {
        v3 = 1;
      }
      else
      {
        v7 = sub_180243F70((__int64)v15, "Reached the sharing limit for Semaphore:", (__int64)v10);
        sub_1802E9DE0(v7);
        if ( a1[44] != 0 )
          sub_180276870(a1[44], 1);
        a1[44] = 0;
      }
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  }
  return v3;
}
