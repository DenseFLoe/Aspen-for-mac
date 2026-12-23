// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180266320(_DWORD *a1)
{
  unsigned __int64 v1; // rax
  unsigned __int8 v3; // [rsp+40h] [rbp-168h]
  _BYTE v4[3]; // [rsp+41h] [rbp-167h] BYREF
  int v5; // [rsp+44h] [rbp-164h]
  void *v6; // [rsp+48h] [rbp-160h]
  __time64_t v7; // [rsp+50h] [rbp-158h] BYREF
  void *v8; // [rsp+58h] [rbp-150h]
  void *v9; // [rsp+60h] [rbp-148h]
  void *v10; // [rsp+68h] [rbp-140h]
  _BYTE v11[32]; // [rsp+70h] [rbp-138h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+90h] [rbp-118h]
  void *v13; // [rsp+98h] [rbp-110h]
  void *v14; // [rsp+A0h] [rbp-108h]
  void *v15; // [rsp+A8h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+B0h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+B8h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C0h] [rbp-E8h]
  struct tm *v19; // [rsp+C8h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+D0h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+D8h] [rbp-D0h]
  __time64_t v22; // [rsp+E0h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E8h] [rbp-C0h]
  __int64 v24; // [rsp+F0h] [rbp-B8h]
  _BYTE v25[32]; // [rsp+F8h] [rbp-B0h] BYREF
  _BYTE v26[32]; // [rsp+118h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+138h] [rbp-70h] BYREF
  char v28; // [rsp+158h] [rbp-50h] BYREF
  char v29; // [rsp+178h] [rbp-30h] BYREF

  v24 = -2;
  v3 = 1;
  if ( a1[297] != 0 )
  {
    sub_180316B00(&dword_1804ED870, v25);
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
           (const char *)&unk_1803D3239) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272));
    }
    unknown_libname_832(v4);
    v3 = sub_18030D7E0(v4, a1 + 297, v25, 0);
    a1[297] = 0;
    v5 = 0;
    v5 = sub_180269870(a1);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32));
    sub_1802E9320(v11);
    v1 = unknown_libname_263((__int64)v11);
    v21 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            4u,
            v1);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
      v21);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v26,
                                                                                                  "SLM_",
                                                                                                  (__int64)v11);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
      v18);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    v7 = 0;
    sub_180260870(&v7);
    v19 = sub_180260830(&v7);
    v10 = operator new(0x20u);
    if ( v10 != nullptr )
      v8 = (void *)sub_180281D90(v10);
    else
      v8 = nullptr;
    v14 = v8;
    v6 = v8;
    v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v28;
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v29;
    v22 = sub_180260850(v19);
    v12 = sub_180247840(
            v16,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    v20 = v12;
    v17 = sub_180247840(
            v23,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 298));
    sub_1802842E0((_DWORD)v6, (_DWORD)v17, 2, (_DWORD)v20, a1[218], v22, a1[128], v5);
    sub_180287250(v6, a1 + 298);
    if ( v6 != nullptr )
    {
      v13 = v6;
      v9 = v6;
      v15 = sub_18024B0B0(v6, 1);
    }
    v6 = nullptr;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    sub_1802FEDF0(v4);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
  }
  return v3;
}
