// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FB120(__int64 *a1, __int64 a2, _BYTE *a3, int *a4, _BYTE *a5)
{
  char v5; // al
  int v6; // eax
  unsigned __int8 v8; // [rsp+20h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+30h] [rbp-1C8h]
  int v10; // [rsp+40h] [rbp-1B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+48h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+50h] [rbp-1A8h]
  char *v13; // [rsp+58h] [rbp-1A0h]
  _BYTE *v14; // [rsp+60h] [rbp-198h]
  _BYTE *v15; // [rsp+68h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+70h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+78h] [rbp-180h]
  char *v18; // [rsp+80h] [rbp-178h]
  __int64 v19; // [rsp+88h] [rbp-170h]
  _BYTE v20[32]; // [rsp+A0h] [rbp-158h] BYREF
  _BYTE v21[32]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v22[32]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v23[32]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v24[32]; // [rsp+120h] [rbp-D8h] BYREF
  _BYTE v25[160]; // [rsp+140h] [rbp-B8h] BYREF

  v19 = -2;
  v8 = 0;
  v15 = v21;
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
          "SLMLOG:Entering ReadRegistrySettings");
  sub_1802E9DE0(v16);
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    if ( !sub_1802F4DA0((__int64)&unk_18054B660) )
      sub_1802F4CB0((__int64)&unk_18054B660, a1);
    v10 = -939519985;
    sub_18031C900(v25);
    sub_18031CBE0(v25, a1, a2, &v10);
    v12 = sub_1802F4560(
            (__int64)&unk_18054B620,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            (__int64)&unk_18054B248);
    if ( *((_QWORD *)v12 + 3) < 0x10u )
      v5 = atoi((const char *)v12);
    else
      v5 = atoi(*(const char **)v12);
    *a3 = v5;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24, 1, 0);
    v9 = sub_1802F4560(
           (__int64)&unk_18054B620,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
           (__int64)&unk_18054B268);
    if ( *((_QWORD *)v9 + 3) < 0x10u )
      v6 = atoi((const char *)v9);
    else
      v6 = atoi(*(const char **)v9);
    *a4 = v6;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 1, 0);
    v11 = sub_1802F4560(
            (__int64)&unk_18054B620,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            (__int64)&unk_18054B208);
    if ( *((_QWORD *)v11 + 3) < 0x10u )
    {
      v13 = (char *)v11;
    }
    else
    {
      v13 = v18;
      v13 = *(char **)v11;
    }
    *a5 = atoi(v13);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, 1, 0);
    v8 = 1;
    sub_18031CB00(v25);
  }
  v14 = v20;
  v17 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          "SLMLOG:Exiting ReadRegistrySettings");
  sub_1802E9DE0(v17);
  return v8;
}
