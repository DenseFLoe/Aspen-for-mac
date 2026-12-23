// Hidden C++ exception states: #wind=2 #try_helpers=2
__int64 __fastcall sub_1802631F0(__int64 a1)
{
  unsigned __int64 v1; // rax
  char *v3; // rax
  unsigned int v4; // [rsp+30h] [rbp-358h]
  unsigned int v5; // [rsp+30h] [rbp-358h]
  int v6; // [rsp+38h] [rbp-350h]
  unsigned int v7; // [rsp+3Ch] [rbp-34Ch]
  int v8; // [rsp+40h] [rbp-348h]
  int v9; // [rsp+48h] [rbp-340h]
  _BYTE v10[32]; // [rsp+60h] [rbp-328h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+80h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+88h] [rbp-300h]
  _BYTE *v13; // [rsp+90h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+98h] [rbp-2F0h]
  _BYTE *v15; // [rsp+A0h] [rbp-2E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+A8h] [rbp-2E0h]
  _BYTE v17[32]; // [rsp+B0h] [rbp-2D8h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+D8h] [rbp-2B0h]
  _BYTE v20[32]; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v21[32]; // [rsp+100h] [rbp-288h] BYREF
  _BYTE v22[32]; // [rsp+120h] [rbp-268h] BYREF
  _BYTE v23[32]; // [rsp+140h] [rbp-248h] BYREF
  __int64 v24[69]; // [rsp+160h] [rbp-228h] BYREF

  v18 = -2;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
  v7 = 0;
  v4 = 0;
  if ( *(unsigned __int16 *)(a1 + 368) >= 4u )
  {
    sub_1802E9320(v10);
    v1 = unknown_libname_263((__int64)v10);
    v11 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
            4u,
            v1);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
      v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
    v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v20,
                                                                                                  "SLM_",
                                                                                                  (__int64)v10);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
      v12);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    if ( *(_BYTE *)(a1 + 565) == 0 )
      sub_180266100(a1);
    if ( *(_BYTE *)(a1 + 564) != 0 )
    {
      v13 = v22;
      v16 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
              "SLMLog:about to call FetchTokenIssuedByControlFeature");
      sub_1802E9DE0(v16);
      v5 = sub_180265CE0(a1);
      v15 = v23;
      v14 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              "SLMLog:after call FetchTokenIssuedByControlFeature");
      sub_1802E9DE0(v14);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      return v5;
    }
    if ( unknown_libname_263(a1 + 128) != 0 )
    {
      v9 = 0;
      v19 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      v6 = 0;
      while ( 1 )
      {
        memset(v24, 0, 0x211u);
        v3 = (char *)sub_1802516D0((__int64 *)(a1 + 160));
        v8 = sub_180018300("SLM_Pool", v3, v9, 0, (char *)v24);
        if ( v8 != 0 )
          ++v6;
        else
          v6 = 0;
        if ( v6 > 10 || v8 == 9 )
          break;
        sub_180249650(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          (const char *)&v24[36]);
        if ( sub_180243A10((__int64)v10, (__int64)v17) )
          v7 += LODWORD(v24[44]);
        memset(v24, 0, 0x211u);
        ++v9;
      }
      if ( *(_DWORD *)(a1 + 512) != 0 )
      {
        v4 = v7 / *(_DWORD *)(a1 + 512);
        if ( (int)(v7 % *(_DWORD *)(a1 + 512)) >= 1 )
          ++v4;
      }
      if ( *(int *)(a1 + 532) > 0 )
        v4 += *(_DWORD *)(a1 + 532);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    }
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  return v4;
}
