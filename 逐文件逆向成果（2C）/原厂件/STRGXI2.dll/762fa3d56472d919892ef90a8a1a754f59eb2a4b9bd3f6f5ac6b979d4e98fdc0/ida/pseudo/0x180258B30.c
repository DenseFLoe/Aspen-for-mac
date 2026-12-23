// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180258B30(void ***a1)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rcx
  const char *v4; // rax
  int v5; // [rsp+24h] [rbp-F4h]
  int v6; // [rsp+28h] [rbp-F0h] BYREF
  int v7; // [rsp+2Ch] [rbp-ECh]
  int v8; // [rsp+30h] [rbp-E8h]
  __int64 v9; // [rsp+38h] [rbp-E0h] BYREF
  int v10; // [rsp+40h] [rbp-D8h]
  __int64 v11; // [rsp+48h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+50h] [rbp-C8h]
  __int64 v13; // [rsp+58h] [rbp-C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+60h] [rbp-B8h]
  int v15; // [rsp+68h] [rbp-B0h]
  _BYTE *v16; // [rsp+70h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+78h] [rbp-A0h]
  _BYTE *v18; // [rsp+80h] [rbp-98h]
  __int64 v19; // [rsp+88h] [rbp-90h]
  char *EndPtr; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v21[8]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v22[4]; // [rsp+A8h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v24[48]; // [rsp+E8h] [rbp-30h] BYREF

  v19 = -2;
  if ( byte_1804D6618 == 0 )
    return sub_180249010((__int64)a1);
  try
  {
    v18 = v23;
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            "SLMLog:about to call CheckEmulator.");
    sub_1802E9DE0(v17);
    v5 = 0;
    v6 = 0;
    sub_1802515D0(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v9);
    v2 = sub_180253390(
           (__int64)a1,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v21);
    if ( sub_18024A0F0(&v9, v2) )
    {
      v7 = 0;
      v11 = sub_18024A4F0((__int64)&v9);
      v13 = sub_180258E80(v11, "_", 0);
      v8 = v13;
      if ( (_DWORD)v13 != -1 )
      {
        v14 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v9);
        sub_1802583A0(
          v14,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          0,
          v8);
        v4 = (const char *)sub_1802516D0(v22);
        v7 = strtol(v4, &EndPtr, 16);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
      }
      LOWORD(v3) = 128;
      v10 = sub_1802E5090(v3);
      if ( v7 == v10 )
        v5 = 1;
    }
    if ( v5 != 0 )
    {
      v15 = sub_1800051D0(&v6, nullptr, nullptr);
      if ( v6 != 0 )
      {
        v16 = v24;
        v12 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                "SLMLog:RNBOsproCheckEmulator has found Dongle Emulator");
        sub_1802E9DE0(v12);
        byte_1804D6618 = 0;
      }
    }
  }
  catch ( ... )
  {
  }
  return sub_180249010((__int64)a1);
}
