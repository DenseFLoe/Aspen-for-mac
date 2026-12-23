// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180268630(_DWORD *a1)
{
  int v1; // ecx
  char v3; // [rsp+40h] [rbp-118h] BYREF
  char v4; // [rsp+41h] [rbp-117h]
  int v5; // [rsp+44h] [rbp-114h] BYREF
  unsigned __int8 v6; // [rsp+48h] [rbp-110h]
  _BYTE v7[32]; // [rsp+50h] [rbp-108h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+70h] [rbp-E8h]
  _BYTE *v9; // [rsp+78h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+80h] [rbp-D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+88h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+98h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+A0h] [rbp-B8h]
  __int64 v15; // [rsp+A8h] [rbp-B0h]
  _BYTE v16[32]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+110h] [rbp-48h] BYREF
  char v20; // [rsp+130h] [rbp-28h] BYREF

  v15 = -2;
  v4 = 1;
  v5 = 0;
  sub_180316B00(&dword_1804ED870, v7);
  if ( sub_180243BC0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
         (const char *)&unk_1803D3246) )
  {
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272));
  }
  unknown_libname_832(&v3);
  if ( a1[246] != 0 )
  {
    v5 = 0;
    v4 = sub_18030D7E0(&v3, a1 + 246, v7, &v5);
    if ( v5 == 0 )
      a1[246] = 0;
  }
  if ( a1[247] != 0 )
  {
    v5 = 0;
    v4 = sub_18030D7E0(&v3, a1 + 247, v7, &v5);
    if ( v5 == 0 )
      a1[247] = 0;
  }
  if ( a1[248] != 0 )
  {
    v5 = 0;
    if ( (unsigned __int8)sub_1802667A0((__int64)a1) != 0 )
    {
      v9 = v19;
      v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v20;
      v13 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
              "Grace");
      v11 = v13;
      v8 = sub_180247840(
             v14,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272));
      v10 = sub_18024B570(
              (__int64)&dword_1804ED870,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              v8,
              v11);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
        v10);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      if ( sub_180262DA0((__int64)a1) )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          "SLM_Pool");
        v4 = sub_18030D000(
               (unsigned int)&v3,
               (int)a1 + 288,
               (unsigned int)v16,
               (int)a1 + 160,
               a1[219],
               (__int64)(a1 + 248),
               (__int64)v7,
               (__int64)&v5);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          "SLM_Pool");
        v1 = a1[218] * a1[128];
        v4 = sub_18030D000(
               (unsigned int)&v3,
               (int)a1 + 288,
               (unsigned int)v17,
               (int)a1 + 160,
               v1,
               (__int64)(a1 + 248),
               (__int64)v7,
               (__int64)&v5);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      }
    }
    else
    {
      v4 = sub_18030D7E0(&v3, a1 + 248, v7, &v5);
    }
    if ( v5 == 0 )
      a1[248] = 0;
  }
  if ( a1[249] != 0 )
  {
    v5 = 0;
    v4 = sub_18030D7E0(&v3, a1 + 249, v7, &v5);
    if ( v5 == 0 )
      a1[249] = 0;
  }
  v6 = v4;
  sub_1802FEDF0(&v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  return v6;
}
