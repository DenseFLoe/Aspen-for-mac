// Hidden C++ exception states: #wind=18
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803195B0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4,
        __int64 a5,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  unsigned __int64 v11; // [rsp+38h] [rbp-4B0h]
  unsigned __int64 v12; // [rsp+40h] [rbp-4A8h]
  unsigned __int64 v13; // [rsp+48h] [rbp-4A0h]
  unsigned __int64 v14; // [rsp+50h] [rbp-498h]
  unsigned __int64 v15; // [rsp+58h] [rbp-490h]
  unsigned __int64 v16; // [rsp+60h] [rbp-488h]
  unsigned __int64 v17; // [rsp+68h] [rbp-480h]
  unsigned __int64 v18; // [rsp+70h] [rbp-478h]
  unsigned __int64 v19; // [rsp+78h] [rbp-470h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+80h] [rbp-468h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+90h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+98h] [rbp-450h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+D8h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F8h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+100h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+110h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+118h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+128h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+130h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+140h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+148h] [rbp-3A0h]
  _QWORD v33[2]; // [rsp+190h] [rbp-358h] BYREF
  _BYTE v34[8]; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v35[128]; // [rsp+1A8h] [rbp-340h] BYREF
  _QWORD v36[13]; // [rsp+228h] [rbp-2C0h] BYREF
  _BYTE v37[16]; // [rsp+290h] [rbp-258h] BYREF
  unsigned __int64 v38; // [rsp+2A0h] [rbp-248h]
  _BYTE v39[32]; // [rsp+2B0h] [rbp-238h] BYREF
  __int64 v40[4]; // [rsp+2D0h] [rbp-218h] BYREF
  __int64 v41[4]; // [rsp+2F0h] [rbp-1F8h] BYREF
  __int64 v42[4]; // [rsp+310h] [rbp-1D8h] BYREF
  _BYTE v43[32]; // [rsp+330h] [rbp-1B8h] BYREF
  _BYTE v44[32]; // [rsp+350h] [rbp-198h] BYREF
  _BYTE v45[32]; // [rsp+370h] [rbp-178h] BYREF
  _BYTE v46[32]; // [rsp+390h] [rbp-158h] BYREF
  _BYTE v47[32]; // [rsp+3B0h] [rbp-138h] BYREF
  _BYTE v48[32]; // [rsp+3D0h] [rbp-118h] BYREF
  _BYTE v49[32]; // [rsp+3F0h] [rbp-F8h] BYREF
  _BYTE v50[32]; // [rsp+410h] [rbp-D8h] BYREF
  _BYTE v51[32]; // [rsp+430h] [rbp-B8h] BYREF
  _BYTE v52[32]; // [rsp+450h] [rbp-98h] BYREF
  _BYTE v53[32]; // [rsp+470h] [rbp-78h] BYREF
  _BYTE v54[32]; // [rsp+490h] [rbp-58h] BYREF
  _BYTE v55[32]; // [rsp+4B0h] [rbp-38h] BYREF

  try
  {
    sub_180243E50((__int64)v37, (__int64)a3, ":");
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v55,
                                                                                                  a4,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v21,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, 1, 0);
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v43,
                                                                                                  a5,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v23,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, 1, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, "v");
    if ( *((_QWORD *)a6 + 2) != 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
        a6,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v50,
                                                                                                  (__int64)v39,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v26,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50, 1, 0);
    sub_180247A80(v33, 3u, 1);
    sub_180249A60((__int64)v34, a7);
    v31 = sub_180258350(
            (__int64)v33,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
    v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v46,
                                                                                                  v31,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v27,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54, 1, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, &Default);
    sub_18027E3A0((__int64)v35, v42);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
    sub_180249A60((__int64)v34, a8);
    v30 = sub_180258350(
            (__int64)v33,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
    v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v48,
                                                                                                  v30,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v22,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, &Default);
    sub_18027E3A0((__int64)v35, v40);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 1, 0);
    sub_180249A60((__int64)v34, a9);
    v20 = sub_180258350(
            (__int64)v33,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v44,
                                                                                                  v20,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v24,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, 1, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41, &Default);
    sub_18027E3A0((__int64)v35, v41);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41, 1, 0);
    sub_180249A60((__int64)v34, a10);
    v25 = sub_180258350(
            (__int64)v33,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
    v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v47,
                                                                                                  v25,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      v28,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49, 1, 0);
    sub_180248E40((__int64)v36);
    sub_180248C30(v36);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 1, 0);
    if ( *(_BYTE *)(a1 + 304) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 144),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v14 = strlen(":");
    else
      v14 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v14);
    if ( *(_BYTE *)(a1 + 305) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v16 = strlen(":");
    else
      v16 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v16);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 240),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v11 = strlen(":");
    else
      v11 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v11);
    if ( !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 504),
            &Default)
      && !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 536),
            &Default) )
    {
      sub_1803180E0((_QWORD *)a1);
    }
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v18 = strlen(":");
    else
      v18 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v18);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 312),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v12 = strlen(":");
    else
      v12 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v12);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 344),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v13 = strlen(":");
    else
      v13 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      ":",
      v13);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 376),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 408),
            &Default) )
    {
      v29 = sub_1802DE3E0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
              a1 + 408);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        v29);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
        1,
        0);
    }
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
           &Default) )
    {
      if ( asc_1803CEB64[0] != 0 )
        v17 = strlen(":");
      else
        v17 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        ":",
        v17);
      if ( a0_41[0] != 0 )
      {
        v19 = strlen("0");
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          "0",
          v19);
      }
      else
      {
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          "0",
          0);
      }
    }
    else
    {
      if ( asc_1803CEB64[0] != 0 )
        v15 = strlen(":");
      else
        v15 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        ":",
        v15);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v38 > 0x64 )
    {
      v32 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
              0,
              0x63u);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        v32);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
        1,
        0);
    }
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::_Assign_rv(
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, 1, 0);
  }
  catch ( ... )
  {
    sub_180234B70(a2, &Default);
  }
  std::string::_Tidy(a3, 1, 0);
  return a2;
}
