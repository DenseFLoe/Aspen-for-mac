// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180262E50(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  char *v3; // rax
  _DWORD *v5; // [rsp+38h] [rbp-130h]
  unsigned __int16 v6; // [rsp+40h] [rbp-128h]
  int v7; // [rsp+44h] [rbp-124h]
  int v8; // [rsp+4Ch] [rbp-11Ch]
  unsigned int v9; // [rsp+5Ch] [rbp-10Ch]
  __int64 v10[5]; // [rsp+60h] [rbp-108h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+88h] [rbp-E0h]
  _DWORD *v12; // [rsp+90h] [rbp-D8h]
  void *Block; // [rsp+98h] [rbp-D0h]
  char *v14; // [rsp+A0h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+A8h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+B0h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+B8h] [rbp-B0h]
  _BYTE *v18; // [rsp+C0h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+C8h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+D0h] [rbp-98h]
  __int64 v21; // [rsp+D8h] [rbp-90h]
  _BYTE v22[32]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v23[32]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE v24[32]; // [rsp+120h] [rbp-48h] BYREF
  char v25; // [rsp+140h] [rbp-28h] BYREF

  v21 = -2;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
  v7 = 0;
  v8 = 0;
  try
  {
    v6 = *(_WORD *)(a1 + 370);
    if ( *(unsigned __int16 *)(a1 + 368) >= 4u )
    {
      sub_1802E9320(v10);
      v2 = unknown_libname_263((__int64)v10);
      v16 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              4u,
              v2);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        v16);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
      v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v22,
                                                                                                    "SLM_",
                                                                                                    (__int64)v10);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        v19);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
      if ( unknown_libname_263(a1 + 128) != 0 )
      {
        v12 = operator new(0xD45u);
        v10[4] = (__int64)v12;
        v5 = v12;
        memset(v12, 0, 0xD45u);
        *v5 = 3397;
        v14 = (char *)sub_1802516D0((__int64 *)(a1 + 160));
        v3 = (char *)sub_1802516D0(v10);
        if ( (unsigned int)sub_180019890(v3, v14, 0, 0, (__int64)v5) == 0 )
        {
          if ( v6 <= 1u )
          {
            v7 = v5[39] + v5[41];
            v8 = *(_DWORD *)((char *)v5 + 2623);
          }
          else if ( a2 <= 1 )
          {
            v7 = v5[39] + v5[41] - *(_DWORD *)((char *)v5 + 2623);
          }
          else
          {
            v18 = v24;
            v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v25;
            v20 = sub_180247840(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160));
            v15 = v20;
            v11 = sub_180247840(
                    v17,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
            v7 = sub_1802658C0(a1, v11, v15, v6);
          }
        }
        memset(v5, 0, 0xD45u);
        if ( v5 != nullptr )
        {
          Block = v5;
          j_free(v5);
        }
      }
    }
    *(_DWORD *)(a1 + 528) = v7;
    *(_DWORD *)(a1 + 532) = v8;
    v9 = v7;
  }
  catch ( ... )
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    return 0;
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  return v9;
}
