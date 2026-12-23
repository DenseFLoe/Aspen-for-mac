// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_180306BA0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-1908h]
  int v5; // [rsp+34h] [rbp-1904h]
  int v6; // [rsp+38h] [rbp-1900h]
  __time64_t Time; // [rsp+58h] [rbp-18E0h] BYREF
  __time64_t v8; // [rsp+60h] [rbp-18D8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-18D0h]
  __time64_t v10; // [rsp+70h] [rbp-18C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+78h] [rbp-18C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+80h] [rbp-18B8h]
  __int64 v13; // [rsp+88h] [rbp-18B0h]
  __int64 v14; // [rsp+90h] [rbp-18A8h]
  __int64 v15; // [rsp+98h] [rbp-18A0h]
  __time64_t v16; // [rsp+A0h] [rbp-1898h]
  __int64 v17; // [rsp+A8h] [rbp-1890h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+B0h] [rbp-1888h]
  __int64 v19; // [rsp+B8h] [rbp-1880h]
  struct tm Tm; // [rsp+C0h] [rbp-1878h] BYREF
  __int64 v21[4]; // [rsp+E8h] [rbp-1850h] BYREF
  char v22[16]; // [rsp+108h] [rbp-1830h] BYREF
  __int64 v23; // [rsp+118h] [rbp-1820h]
  __int64 v24; // [rsp+120h] [rbp-1818h]
  _BYTE v25[32]; // [rsp+128h] [rbp-1810h] BYREF
  _BYTE v26[32]; // [rsp+148h] [rbp-17F0h] BYREF
  _BYTE v27[32]; // [rsp+168h] [rbp-17D0h] BYREF
  _BYTE v28[32]; // [rsp+188h] [rbp-17B0h] BYREF
  _BYTE v29[32]; // [rsp+1A8h] [rbp-1790h] BYREF
  _BYTE v30[32]; // [rsp+1C8h] [rbp-1770h] BYREF
  _BYTE v31[32]; // [rsp+1E8h] [rbp-1750h] BYREF
  _BYTE v32[40]; // [rsp+208h] [rbp-1730h] BYREF
  _DWORD v33[616]; // [rsp+230h] [rbp-1708h] BYREF
  int v34; // [rsp+BD0h] [rbp-D68h] BYREF
  char v35; // [rsp+BD4h] [rbp-D64h] BYREF
  int v36; // [rsp+C60h] [rbp-CD8h]

  v19 = -2;
  v4 = 0;
  if ( (unsigned __int8)sub_18030F880(a1, &unk_18054D180, 0) != 0 )
  {
    v6 = 1;
    v5 = 0;
    while ( v5 == 0 )
    {
      memset(v33, 0, 0x999u);
      v5 = sub_18011D860(nullptr, nullptr, v6, v33);
      if ( v5 != 0 )
      {
        if ( v5 == 73 )
        {
          v34 = 3397;
          v5 = sub_180019890(nullptr, nullptr, v6 - 1, 0, (__int64)&v34);
          if ( v5 == 0 )
          {
            v16 = v36;
            v8 = 0;
            time64(&v8);
            if ( v8 < v16 )
            {
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
                &v35);
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                (const char *)&v33[18]);
              v23 = 0;
              v24 = 0;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                0,
                0);
              v21[2] = 0;
              v21[3] = 0;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                0,
                0);
              if ( (unsigned __int8)sub_180305770(
                                      a1,
                                      (__int64)v25,
                                      v22,
                                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21) != 0
                && (unsigned int)sub_180251B10((__int64)a2, v21) == 0
                && (unsigned int)sub_180251B10((__int64)v25, qword_18054D0C0) != 0 )
              {
                v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v32, (__int64)v25, "|");
                v11 = v9;
                v13 = sub_180243D90(
                        (__int64)v31,
                        v9,
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
                v15 = v13;
                sub_180256700(a3, v13);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
                  1,
                  0);
              }
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                1,
                0);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                1,
                0);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                1,
                0);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
                1,
                0);
            }
          }
        }
      }
      else
      {
        memset(&Tm, 0, sizeof(Tm));
        Tm.tm_year = v33[26] - 1900;
        Tm.tm_mon = v33[25] - 1;
        Tm.tm_mday = v33[24];
        Tm.tm_hour = 23;
        Tm.tm_min = 59;
        Tm.tm_sec = 59;
        Tm.tm_isdst = -1;
        v10 = mktime64(&Tm);
        Time = 0;
        time64(&Time);
        if ( Time < v10 && (unsigned int)std::string::compare(a2, (const char *)&v33[579] + 1) == 0 )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
            (const char *)&v33[2]);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            (const char *)&v33[18]);
          if ( (unsigned int)sub_180251B10((__int64)v26, qword_18054D0C0) != 0 )
          {
            v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v29, (__int64)v26, "|");
            v12 = v18;
            v17 = sub_180243D90(
                    (__int64)v30,
                    v18,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
            v14 = v17;
            sub_180256700(a3, v17);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
              1,
              0);
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
            1,
            0);
        }
      }
      ++v6;
    }
    return 1;
  }
  return v4;
}
