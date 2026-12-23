// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18031CBE0(__int64 a1, void ***a2, __int64 *a3, __int64 a4)
{
  __int64 *v5; // [rsp+28h] [rbp-2F0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-2E8h] BYREF
  char v7; // [rsp+38h] [rbp-2E0h]
  BOOL v8; // [rsp+3Ch] [rbp-2DCh]
  BOOL v9; // [rsp+40h] [rbp-2D8h]
  BOOL v10; // [rsp+44h] [rbp-2D4h]
  BOOL v11; // [rsp+48h] [rbp-2D0h]
  char *String1; // [rsp+50h] [rbp-2C8h]
  char *v13; // [rsp+58h] [rbp-2C0h]
  char *v14; // [rsp+60h] [rbp-2B8h]
  char *v15; // [rsp+68h] [rbp-2B0h]
  char *String2; // [rsp+70h] [rbp-2A8h]
  char *v17; // [rsp+78h] [rbp-2A0h]
  void **v18; // [rsp+80h] [rbp-298h] BYREF
  void **v19; // [rsp+88h] [rbp-290h]
  __int64 v20; // [rsp+90h] [rbp-288h]
  __int64 v21[3]; // [rsp+98h] [rbp-280h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+B0h] [rbp-268h]
  void **v23; // [rsp+B8h] [rbp-260h]
  __int64 v24[4]; // [rsp+C0h] [rbp-258h] BYREF
  void **v25[3]; // [rsp+E0h] [rbp-238h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+F8h] [rbp-220h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+100h] [rbp-218h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+108h] [rbp-210h]
  __int64 *v29; // [rsp+110h] [rbp-208h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+118h] [rbp-200h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+120h] [rbp-1F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+128h] [rbp-1F0h]
  __int64 *v33; // [rsp+130h] [rbp-1E8h]
  _BYTE *v34; // [rsp+138h] [rbp-1E0h]
  __int64 *v35; // [rsp+140h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+148h] [rbp-1D0h]
  void **v37; // [rsp+150h] [rbp-1C8h]
  __int64 *v38; // [rsp+158h] [rbp-1C0h]
  _BYTE *v39; // [rsp+160h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+168h] [rbp-1B0h]
  _BYTE *v41; // [rsp+170h] [rbp-1A8h]
  void **v42; // [rsp+178h] [rbp-1A0h]
  __int64 v43; // [rsp+180h] [rbp-198h]
  __int64 *v44; // [rsp+188h] [rbp-190h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+190h] [rbp-188h]
  _BYTE v46[32]; // [rsp+1C8h] [rbp-150h] BYREF
  _BYTE v47[32]; // [rsp+1E8h] [rbp-130h] BYREF
  _BYTE v48[32]; // [rsp+208h] [rbp-110h] BYREF
  _BYTE v49[32]; // [rsp+228h] [rbp-F0h] BYREF
  _QWORD v50[3]; // [rsp+248h] [rbp-D0h] BYREF
  unsigned __int64 v51; // [rsp+260h] [rbp-B8h]
  _QWORD v52[3]; // [rsp+268h] [rbp-B0h] BYREF
  unsigned __int64 v53; // [rsp+280h] [rbp-98h]
  _QWORD v54[4]; // [rsp+288h] [rbp-90h] BYREF
  _BYTE v55[16]; // [rsp+2A8h] [rbp-70h] BYREF
  __int64 v56; // [rsp+2B8h] [rbp-60h]
  __int64 v57; // [rsp+2C0h] [rbp-58h]
  _QWORD v58[4]; // [rsp+2C8h] [rbp-50h] BYREF
  _QWORD v59[4]; // [rsp+2E8h] [rbp-30h] BYREF

  v43 = -2;
  v24[3] = (__int64)v48;
  v40 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
          "SLMLOG:Entering FilterServerListForRedunServers");
  sub_1802E9DE0(v40);
  v7 = 0;
  memset(v21, 0, sizeof(v21));
  memset(v24, 0, 24);
  v56 = 0;
  v57 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, 0, 0);
  sub_180307150(
    a1 + 144,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
    nullptr);
  v42 = *a2;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v5,
    v42,
    (const struct std::_Container_base0 *)a2);
  while ( 1 )
  {
    v37 = a2[1];
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v25,
      v37,
      (const struct std::_Container_base0 *)a2);
    v10 = v5 == (__int64 *)v25[0];
    v11 = v5 != (__int64 *)v25[0];
    if ( v5 == (__int64 *)v25[0] )
      break;
    v50[2] = 0;
    v51 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50, 0, 0);
    v18 = nullptr;
    v19 = nullptr;
    v20 = 0;
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59, ",");
    v33 = v5;
    sub_1802DDE30(v5, (__int64 *)&v18, v59);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59, 1, 0);
    v25[2] = (void **)v5;
    if ( (unsigned __int8)sub_18031D3F0(a1, v5, v50, a4) != 0 )
    {
      sub_180256880(v21, (__int64)v50);
      sub_180256880(a3, (__int64)v50);
      v41 = v47;
      v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v47,
                                                                                                    "SLMLOG: FilterServerListForRedunServers: leaderServer ",
                                                                                                    (__int64)v50);
      sub_1802E9DE0(v27);
    }
    else
    {
      v35 = v5;
      sub_180256880(v21, (__int64)v5);
      v29 = v5;
      sub_180256880(a3, (__int64)v5);
      v39 = v49;
      v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v49,
                                                                                                    "SLMLOG: FilterServerListForRedunServers: leaderServer ",
                                                                                                    (__int64)v50);
      sub_1802E9DE0(v31);
    }
    if ( (unsigned __int64)(((char *)v19 - (char *)v18) >> 5) > 1 )
    {
      v23 = v18;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v6,
        v18,
        (const struct std::_Container_base0 *)&v18);
      while ( 1 )
      {
        v25[1] = v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v26,
          v19,
          (const struct std::_Container_base0 *)&v18);
        v9 = v6 == v26;
        v8 = v6 != v26;
        if ( v6 == v26 )
          break;
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
        sub_180307EA0(
          a1 + 144,
          v50,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
        v28 = v6;
        sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58, v6);
        v30 = v6;
        sub_180307EA0(
          a1 + 144,
          v6,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        if ( v53 < 0x10 )
          String2 = (char *)v52;
        else
          String2 = (char *)v52[0];
        if ( v51 < 0x10 )
          String1 = (char *)v50;
        else
          String1 = (char *)v50[0];
        if ( stricmp(String1, String2) != 0 )
        {
          v14 = v58[3] < 0x10u ? (char *)v58 : (char *)v58[0];
          v15 = v51 < 0x10 ? (char *)v50 : (char *)v50[0];
          if ( stricmp(v15, v14) != 0 )
          {
            if ( v53 < 0x10 )
              v13 = (char *)v52;
            else
              v13 = (char *)v52[0];
            if ( v54[3] < 0x10u )
              v17 = (char *)v54;
            else
              v17 = (char *)v54[0];
            if ( stricmp(v17, v13) != 0 )
            {
              v32 = v6;
              sub_180256880(v24, (__int64)v6);
            }
          }
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          1,
          0);
        v22 = v6;
        v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v6 + 32);
        v45 = v22;
      }
    }
    sub_180250C60((__int64 *)&v18);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50, 1, 0);
    v38 = v5;
    v5 += 4;
    v44 = v38;
  }
  sub_18030F880(a1 + 144, (__int64)v55, nullptr);
  sub_1802DCCF0(v21, v24);
  sub_18031EDB0(a2, v21);
  v34 = v46;
  v36 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          "SLMLOG:Exiting FilterServerListForRedunServers");
  sub_1802E9DE0(v36);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, 1, 0);
  sub_180250C60(v24);
  sub_180250C60(v21);
  return 0;
}
