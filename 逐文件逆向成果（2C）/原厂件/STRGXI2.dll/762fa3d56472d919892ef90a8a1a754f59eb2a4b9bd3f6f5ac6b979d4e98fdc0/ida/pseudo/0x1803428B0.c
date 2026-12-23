// Hidden C++ exception states: #wind=3
void __fastcall sub_1803428B0(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  char v4[8]; // [rsp+20h] [rbp-1F8h] BYREF
  char v5[8]; // [rsp+28h] [rbp-1F0h] BYREF
  unsigned int i; // [rsp+30h] [rbp-1E8h]
  int v7; // [rsp+34h] [rbp-1E4h]
  char String[4]; // [rsp+38h] [rbp-1E0h] BYREF
  int v9; // [rsp+3Ch] [rbp-1DCh]
  char *Source; // [rsp+40h] [rbp-1D8h]
  unsigned __int64 v11; // [rsp+48h] [rbp-1D0h]
  unsigned __int64 v12; // [rsp+50h] [rbp-1C8h]
  __int64 v13; // [rsp+58h] [rbp-1C0h]
  unsigned __int64 v14; // [rsp+60h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+68h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+70h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+78h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+80h] [rbp-198h]
  unsigned __int64 v19; // [rsp+88h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+90h] [rbp-188h]
  unsigned __int64 v21; // [rsp+98h] [rbp-180h]
  unsigned __int64 v22; // [rsp+A0h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A8h] [rbp-170h]
  char *v24; // [rsp+B0h] [rbp-168h]
  __int64 v25; // [rsp+B8h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+C0h] [rbp-158h]
  __int64 v27; // [rsp+C8h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+D0h] [rbp-148h]
  char *v29; // [rsp+D8h] [rbp-140h]
  _BYTE v30[16]; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-128h]
  __int64 v32; // [rsp+F8h] [rbp-120h]
  _QWORD v33[2]; // [rsp+100h] [rbp-118h] BYREF
  unsigned __int64 v34; // [rsp+110h] [rbp-108h]
  _BYTE v35[32]; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v36[32]; // [rsp+140h] [rbp-D8h] BYREF
  _BYTE v37[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v38[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v39[32]; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v40[32]; // [rsp+1C0h] [rbp-58h] BYREF
  _BYTE v41[32]; // [rsp+1E0h] [rbp-38h] BYREF

  v27 = -2;
  v12 = 0;
  std::string::assign(a3, &Default, 0);
  v11 = 0;
  std::string::assign(a4, &Default, 0);
  try
  {
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      Source = (char *)a2;
    }
    else
    {
      Source = v29;
      Source = *(char **)a2;
    }
    strncpy(String, Source, 2u);
    v13 = 2;
    String[2] = 0;
    v31 = 0;
    v32 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 0, 0);
    v7 = atoi(String);
    switch ( v7 )
    {
      case 2:
        v16 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
                9u,
                0xFFFFFFFFFFFFFFFFuLL);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          v16);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          1,
          0);
        break;
      case 3:
        v26 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                0xCu,
                0xFFFFFFFFFFFFFFFFuLL);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          v26);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          1,
          0);
        break;
      case 4:
        v17 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
                0x21u,
                0xFFFFFFFFFFFFFFFFuLL);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          v17);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        break;
      default:
        break;
    }
    v5[0] = 46;
    v25 = sub_180258D40((__int64)v30, v5, 0, 1);
    v9 = v25;
    if ( (_DWORD)v25 != -1 )
    {
      v28 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
              0,
              0x21u);
      v19 = v34;
      v23 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
              3u,
              v34);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
        v23);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
        1,
        0);
      v4[0] = 48;
      v21 = sub_1802EFA20(v33, v4, 0, 1u);
      v14 = v21;
      v18 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
              v21,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(a3, v18);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        1,
        0);
      v20 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
              0x22u,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(a4, v20);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
        1,
        0);
      for ( i = 0; ; ++i )
      {
        v22 = *((_QWORD *)a4 + 2);
        if ( i >= v22 )
          break;
        v24 = (char *)sub_18028DFB0((__int64 *)a4, i);
        if ( isdigit(*v24) == 0 )
        {
          v9 = i;
          break;
        }
      }
      v15 = sub_1802583A0(
              a4,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
              v9,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(a4, v15);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
        1,
        0);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
  }
  catch ( ... )
  {
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
}
