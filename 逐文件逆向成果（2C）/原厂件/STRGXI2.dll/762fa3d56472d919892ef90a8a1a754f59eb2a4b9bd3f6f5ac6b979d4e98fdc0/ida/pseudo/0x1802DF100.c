// Hidden C++ exception states: #wind=9
void __fastcall sub_1802DF100(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned int a5,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6)
{
  _BYTE v6[4]; // [rsp+20h] [rbp-428h] BYREF
  const char *v8; // [rsp+28h] [rbp-420h]
  const char *v9; // [rsp+30h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+38h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+40h] [rbp-408h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+48h] [rbp-400h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+50h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+58h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+60h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+68h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+70h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+78h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+80h] [rbp-3C8h]
  __int64 v20; // [rsp+88h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+90h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+98h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+A8h] [rbp-3A0h]
  __int64 v25; // [rsp+B0h] [rbp-398h]
  const char *v26; // [rsp+B8h] [rbp-390h]
  const char *v27; // [rsp+C0h] [rbp-388h]
  _BYTE v28[16]; // [rsp+C8h] [rbp-380h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-370h]
  __int64 v30; // [rsp+E0h] [rbp-368h]
  _BYTE v31[32]; // [rsp+E8h] [rbp-360h] BYREF
  _BYTE v32[32]; // [rsp+108h] [rbp-340h] BYREF
  _BYTE v33[32]; // [rsp+128h] [rbp-320h] BYREF
  _BYTE v34[32]; // [rsp+148h] [rbp-300h] BYREF
  _BYTE v35[32]; // [rsp+168h] [rbp-2E0h] BYREF
  _BYTE v36[32]; // [rsp+188h] [rbp-2C0h] BYREF
  _BYTE v37[32]; // [rsp+1A8h] [rbp-2A0h] BYREF
  _BYTE v38[32]; // [rsp+1C8h] [rbp-280h] BYREF
  _BYTE v39[32]; // [rsp+1E8h] [rbp-260h] BYREF
  char v40[40]; // [rsp+208h] [rbp-240h] BYREF
  char Buffer[512]; // [rsp+230h] [rbp-218h] BYREF

  v25 = -2;
  v29 = 0;
  v30 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 0, 0);
  sub_1802583A0(a3, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 0, 3u);
  if ( sub_180243A50(a4, "commuting") )
  {
    if ( *((_QWORD *)a3 + 3) < 0x10u )
    {
      v8 = (const char *)a3;
    }
    else
    {
      v8 = v26;
      v8 = *(const char **)a3;
    }
    sprintf(Buffer, "Error_while_commuting_license_(%s)", v8);
  }
  else
  {
    if ( *((_QWORD *)a3 + 3) < 0x10u )
    {
      v9 = (const char *)a3;
    }
    else
    {
      v9 = v27;
      v9 = *(const char **)a3;
    }
    sprintf(Buffer, "Error_while_checking_out_license_(%s)", v9);
  }
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, Buffer);
  sub_1802BAA30((__int64)v32, 0x3E8u, a6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 1, 0);
  v20 = *((_QWORD *)a2 + 2);
  if ( v20 != 0 )
  {
    v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v39,
                                                                                                  a1,
                                                                                                  "(");
    v11 = v17;
    v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                  (__int64)v37,
                                                                                                  v17,
                                                                                                  a2);
    v14 = v12;
    v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v35,
                                                                                                  v12,
                                                                                                  ",");
    v18 = v16;
    v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                  (__int64)v34,
                                                                                                  v16,
                                                                                                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    v22 = v10;
    v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v40,
                                                                                                  v10,
                                                                                                  ")");
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
      v24);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 1, 0);
  }
  else
  {
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v36,
                                                                                                  a1,
                                                                                                  "(default,");
    v13 = v21;
    v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                  (__int64)v33,
                                                                                                  v21,
                                                                                                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    v15 = v19;
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v38,
                                                                                                  v19,
                                                                                                  ")");
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
      v23);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, 1, 0);
  }
  if ( a5 == 18 )
  {
    v6[0] = 0;
    if ( (unsigned __int8)sub_1802FC160(v6) == 0 || v6[0] == 0 )
      sub_1802BAA30((__int64)v28, 0x12u, a6);
  }
  else
  {
    sub_1802BAA30((__int64)v28, a5, a6);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 1, 0);
}
