// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180265CE0(__int64 a1)
{
  unsigned __int64 v1; // rax
  char *v2; // rax
  char *v3; // rax
  int v5; // [rsp+34h] [rbp-124h]
  _DWORD *v6; // [rsp+38h] [rbp-120h]
  _DWORD *v7; // [rsp+40h] [rbp-118h]
  unsigned int v8; // [rsp+50h] [rbp-108h]
  unsigned int v9; // [rsp+5Ch] [rbp-FCh]
  __int64 v10[4]; // [rsp+68h] [rbp-F0h] BYREF
  void *v11; // [rsp+88h] [rbp-D0h]
  void *v12; // [rsp+90h] [rbp-C8h]
  char *v13; // [rsp+98h] [rbp-C0h]
  void *v14; // [rsp+A0h] [rbp-B8h]
  void *v15; // [rsp+A8h] [rbp-B0h]
  void *Block; // [rsp+B0h] [rbp-A8h]
  char *v17; // [rsp+B8h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C0h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+C8h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+D0h] [rbp-88h]
  void *v21; // [rsp+D8h] [rbp-80h]
  __int64 v22; // [rsp+E0h] [rbp-78h]
  _BYTE v23[32]; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+108h] [rbp-50h] BYREF
  _BYTE v25[48]; // [rsp+128h] [rbp-30h] BYREF

  v22 = -2;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
  v5 = 0;
  v8 = 0;
  try
  {
    if ( *(unsigned __int16 *)(a1 + 368) >= 4u && unknown_libname_263(a1 + 128) != 0 )
    {
      sub_1802E9320(v10);
      v1 = unknown_libname_263((__int64)v10);
      v20 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
              4u,
              v1);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        v20);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v23,
                                                                                                    "SLM_",
                                                                                                    (__int64)v10);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        v18);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
      v11 = operator new(0xD45u);
      v14 = v11;
      v7 = v11;
      memset(v11, 0, 0xD45u);
      *v7 = 3397;
      v17 = (char *)sub_1802516D0((__int64 *)(a1 + 160));
      v2 = (char *)sub_1802516D0(v10);
      sub_180019890(v2, v17, 0, 0, (__int64)v7);
      memset(v7, 0, 0xD45u);
      if ( v7 != nullptr )
      {
        Block = v7;
        j_free(v7);
      }
      v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                    (__int64)v25,
                                                                                                    (__int64)v10,
                                                                                                    "+");
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        v19);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
      v21 = operator new(0xD45u);
      v12 = v21;
      v6 = v21;
      memset(v21, 0, 0xD45u);
      *v6 = 3397;
      v13 = (char *)sub_1802516D0((__int64 *)(a1 + 160));
      v3 = (char *)sub_1802516D0(v10);
      if ( (unsigned int)sub_180019890(v3, v13, 0, 0, (__int64)v6) == 0 )
        v8 = v6[39] + v6[41];
      if ( *(_DWORD *)(a1 + 512) != 0 )
      {
        v5 = v8 / *(_DWORD *)(a1 + 512);
        if ( (int)(v8 % *(_DWORD *)(a1 + 512)) >= 1 )
          ++v5;
      }
      if ( *(int *)(a1 + 532) > 0 )
        v5 += *(_DWORD *)(a1 + 532);
      memset(v6, 0, 0xD45u);
      v15 = v6;
      j_free(v6);
    }
    v9 = v5;
  }
  catch ( ... )
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    return 0;
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  return v9;
}
