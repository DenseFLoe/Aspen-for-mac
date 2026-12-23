// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180306710(__int64 a1, __int64 *a2)
{
  unsigned __int8 v3; // [rsp+30h] [rbp-18B8h]
  int v4; // [rsp+34h] [rbp-18B4h]
  int i; // [rsp+38h] [rbp-18B0h]
  __time64_t Time[2]; // [rsp+50h] [rbp-1898h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+60h] [rbp-1888h]
  __int64 v8; // [rsp+68h] [rbp-1880h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+70h] [rbp-1878h]
  __int64 v10; // [rsp+78h] [rbp-1870h]
  __time64_t v11; // [rsp+80h] [rbp-1868h]
  __int64 v12; // [rsp+88h] [rbp-1860h]
  __int64 v13; // [rsp+90h] [rbp-1858h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+98h] [rbp-1850h]
  __int64 v15; // [rsp+A0h] [rbp-1848h]
  __time64_t v16; // [rsp+A8h] [rbp-1840h]
  struct tm Tm; // [rsp+B0h] [rbp-1838h] BYREF
  _BYTE v18[32]; // [rsp+D8h] [rbp-1810h] BYREF
  _BYTE v19[32]; // [rsp+F8h] [rbp-17F0h] BYREF
  _BYTE v20[32]; // [rsp+118h] [rbp-17D0h] BYREF
  _BYTE v21[32]; // [rsp+138h] [rbp-17B0h] BYREF
  _BYTE v22[32]; // [rsp+158h] [rbp-1790h] BYREF
  _BYTE v23[32]; // [rsp+178h] [rbp-1770h] BYREF
  _BYTE v24[32]; // [rsp+198h] [rbp-1750h] BYREF
  _BYTE v25[40]; // [rsp+1B8h] [rbp-1730h] BYREF
  _DWORD v26[616]; // [rsp+1E0h] [rbp-1708h] BYREF
  int v27; // [rsp+B80h] [rbp-D68h] BYREF
  char v28; // [rsp+B84h] [rbp-D64h] BYREF
  int v29; // [rsp+C10h] [rbp-CD8h]

  v15 = -2;
  v3 = 0;
  if ( (unsigned __int8)sub_18030F880(a1, &unk_18054D180, 0) != 0 )
  {
    for ( i = 1; ; ++i )
    {
      memset(v26, 0, 0x999u);
      v4 = sub_18011D860(nullptr, nullptr, i, v26);
      if ( v4 == 72 || v4 == 18 )
        break;
      if ( v4 != -939519987 )
      {
        if ( v4 != 0 )
        {
          if ( v4 == 73 )
          {
            v27 = 3397;
            if ( (unsigned int)sub_180019890(nullptr, nullptr, i - 1, 0, (__int64)&v27) == 0 )
            {
              v11 = v29;
              Time[0] = 0;
              time64(Time);
              if ( Time[0] < v11 )
              {
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
                  &v28);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
                  (const char *)&v26[18]);
                if ( (unsigned int)sub_180251B10((__int64)v19, qword_18054D0C0) != 0 )
                {
                  v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v25, (__int64)v19, "|");
                  Time[1] = (__time64_t)v14;
                  v10 = sub_180243D90(
                          (__int64)v22,
                          v14,
                          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
                  v12 = v10;
                  sub_180256700(a2, v10);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
                    1,
                    0);
                }
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
                  1,
                  0);
              }
            }
          }
        }
        else
        {
          memset(&Tm, 0, sizeof(Tm));
          Tm.tm_year = v26[26] - 1900;
          Tm.tm_mon = v26[25] - 1;
          Tm.tm_mday = v26[24];
          Tm.tm_hour = 23;
          Tm.tm_min = 59;
          Tm.tm_sec = 59;
          Tm.tm_isdst = -1;
          v16 = mktime64(&Tm);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
            (const char *)&v26[2]);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
            (const char *)&v26[18]);
          if ( (unsigned int)sub_180251B10((__int64)v18, qword_18054D0C0) != 0 )
          {
            v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v23, (__int64)v18, "|");
            v9 = v7;
            v8 = sub_180243D90(
                   (__int64)v24,
                   v7,
                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
            v13 = v8;
            sub_180256700(a2, v8);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              1,
              0);
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
            1,
            0);
        }
      }
    }
    return 1;
  }
  return v3;
}
