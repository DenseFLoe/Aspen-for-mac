// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180305770(
        __int64 a1,
        __int64 a2,
        char *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  int v4; // eax
  int v5; // eax
  unsigned __int8 v7; // [rsp+30h] [rbp-D48h]
  bool v8; // [rsp+31h] [rbp-D47h]
  int v9; // [rsp+34h] [rbp-D44h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+38h] [rbp-D40h]
  char *v11; // [rsp+50h] [rbp-D28h]
  char *v12; // [rsp+70h] [rbp-D08h]
  size_t v13; // [rsp+78h] [rbp-D00h]
  size_t v14; // [rsp+80h] [rbp-CF8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+88h] [rbp-CF0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-CE8h]
  __int64 v17; // [rsp+98h] [rbp-CE0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A0h] [rbp-CD8h]
  __int64 *v19; // [rsp+A8h] [rbp-CD0h]
  __int64 v20; // [rsp+B0h] [rbp-CC8h]
  __int64 *v21; // [rsp+B8h] [rbp-CC0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C0h] [rbp-CB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+C8h] [rbp-CB0h]
  __int64 v24; // [rsp+D0h] [rbp-CA8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D8h] [rbp-CA0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+E0h] [rbp-C98h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+E8h] [rbp-C90h]
  __int64 v28; // [rsp+100h] [rbp-C78h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+110h] [rbp-C68h]
  _BYTE v30[16]; // [rsp+120h] [rbp-C58h] BYREF
  __int64 v31; // [rsp+130h] [rbp-C48h]
  __int64 v32; // [rsp+138h] [rbp-C40h]
  _BYTE v33[32]; // [rsp+140h] [rbp-C38h] BYREF
  _BYTE v34[32]; // [rsp+160h] [rbp-C18h] BYREF
  _BYTE v35[32]; // [rsp+180h] [rbp-BF8h] BYREF
  __int64 v36[68]; // [rsp+1A0h] [rbp-BD8h] BYREF
  char v37[2464]; // [rsp+3C0h] [rbp-9B8h] BYREF

  v28 = -2;
  v7 = 0;
  v24 = *(_QWORD *)(a2 + 16);
  if ( v24 != 0 )
  {
    memset(v37, 0, 0x999u);
    if ( *((_QWORD *)a3 + 3) < 0x10u )
      v12 = a3;
    else
      v12 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v4 = sub_18011D860((char *)a2, v12, 0, v37);
    else
      v4 = sub_18011D860(*(char **)a2, v12, 0, v37);
    if ( v4 != 0 )
    {
      v15 = nullptr;
      v16 = nullptr;
      v17 = 0;
      sub_180303F70(a1, (__int64 *)&v15);
      v31 = 0;
      v32 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        0,
        0);
      if ( (unsigned __int8)sub_180311BD0(a1, v30) != 0 )
      {
        v20 = (__int64)v15;
        for ( i = v15;
              ;
              i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
        {
          v18 = v16;
          v22 = v16;
          if ( i == v16 )
            break;
          v26 = i;
          if ( (unsigned __int8)sub_18030F880(a1, i, 0) != 0 )
          {
            memset(v36, 0, 0x211u);
            v9 = 0;
            while ( 1 )
            {
              v11 = *((_QWORD *)a3 + 3) < 0x10u ? a3 : *(char **)a3;
              v5 = *(_QWORD *)(a2 + 24) < 0x10u
                 ? sub_180018300((char *)a2, v11, v9, 0, (char *)v36)
                 : sub_180018300(*(char **)a2, v11, v9, 0, (char *)v36);
              ++v9;
              if ( v5 != 0 )
                break;
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                (const char *)&v36[20]);
              v19 = (__int64 *)sub_1802E7220(
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
              v21 = v19;
              v23 = sub_1802E7220(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
              v8 = (unsigned int)sub_180251B10((__int64)v23, v21) == 0;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                1,
                0);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                1,
                0);
              if ( v8 )
              {
                v25 = i;
                sub_1802495B0(a4, i);
                v7 = 1;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                  1,
                  0);
                break;
              }
              memset(v36, 0, 0x211u);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                1,
                0);
            }
          }
          if ( v7 != 0 )
            break;
          v27 = i;
          v29 = v27;
        }
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1,
        0);
      sub_180250C60((__int64 *)&v15);
    }
    else
    {
      if ( v37[72] != 0 )
      {
        v13 = strlen(&v37[72]);
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
          &v37[72],
          v13);
      }
      else
      {
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
          &v37[72],
          0);
      }
      if ( v37[2317] != 0 )
      {
        v14 = strlen(&v37[2317]);
        std::string::assign(a4, &v37[2317], v14);
      }
      else
      {
        std::string::assign(a4, &v37[2317], 0);
      }
      return 1;
    }
  }
  return v7;
}
