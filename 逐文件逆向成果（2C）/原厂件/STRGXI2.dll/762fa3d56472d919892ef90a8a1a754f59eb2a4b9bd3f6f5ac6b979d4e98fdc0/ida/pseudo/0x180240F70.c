// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180240F70(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-198h]
  char v5; // [rsp+21h] [rbp-197h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+38h] [rbp-180h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+68h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+70h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+78h] [rbp-140h]
  __int64 v11; // [rsp+80h] [rbp-138h]
  __int64 v12; // [rsp+90h] [rbp-128h]
  __int64 v13; // [rsp+A0h] [rbp-118h]
  _BYTE v14[32]; // [rsp+B0h] [rbp-108h] BYREF
  _BYTE v15[32]; // [rsp+D0h] [rbp-E8h] BYREF
  _BYTE v16[32]; // [rsp+F0h] [rbp-C8h] BYREF
  _BYTE v17[32]; // [rsp+110h] [rbp-A8h] BYREF
  _BYTE v18[32]; // [rsp+130h] [rbp-88h] BYREF
  __int64 v19; // [rsp+150h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+170h] [rbp-48h] BYREF
  _BYTE v21[40]; // [rsp+190h] [rbp-28h] BYREF

  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
         "Entering NeedOverrideLicense");
  sub_1802E9DE0(v9);
  v4 = 0;
  try
  {
    v11 = sub_180243F70(v20, "NeedOverrideLicense: checking server=", a2);
    sub_1802E9DE0(v11);
    v12 = sub_1802584D0(v14, (unsigned int)*a3);
    v13 = sub_180243F10(v15, "NeedOverrideLicense: checking code=", v12);
    sub_1802E9DE0(v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    v5 = 0;
    if ( *a3 == -939519994 || *a3 == -939519998 )
    {
      v10 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              "NeedOverrideLicense: notnotenoughtokens = true");
      sub_1802E9DE0(v10);
      v5 = 1;
    }
    if ( sub_180240430(a1, a2) != 0 && v5 == 0 )
    {
      v8 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
             "NeedOverrideLicense: Override Enabled And notnotenoughtokens = true");
      sub_1802E9DE0(v8);
      v4 = 1;
    }
  }
  catch ( ... )
  {
    v6 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v19,
           "NeedOverrideLicense unknown exception");
    sub_1802E9DE0(v6);
    return 0;
  }
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
         "Exiting NeedOverrideLicense");
  sub_1802E9DE0(v7);
  return v4;
}
