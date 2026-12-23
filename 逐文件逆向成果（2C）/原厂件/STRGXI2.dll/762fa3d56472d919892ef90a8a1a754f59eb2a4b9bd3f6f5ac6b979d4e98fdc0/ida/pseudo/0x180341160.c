// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180341160(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  char v4[8]; // [rsp+20h] [rbp-868h] BYREF
  char v5; // [rsp+28h] [rbp-860h]
  int i; // [rsp+30h] [rbp-858h]
  int v7; // [rsp+34h] [rbp-854h]
  int v8; // [rsp+38h] [rbp-850h]
  int v9; // [rsp+3Ch] [rbp-84Ch]
  int v10; // [rsp+40h] [rbp-848h]
  char *Source; // [rsp+48h] [rbp-840h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+50h] [rbp-838h]
  int v13; // [rsp+58h] [rbp-830h]
  char *String; // [rsp+60h] [rbp-828h]
  unsigned __int64 v15; // [rsp+68h] [rbp-820h]
  unsigned __int64 v16; // [rsp+70h] [rbp-818h]
  __int64 v17; // [rsp+78h] [rbp-810h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+80h] [rbp-808h]
  __int64 v19; // [rsp+88h] [rbp-800h]
  __int64 v20; // [rsp+90h] [rbp-7F8h]
  char *v21; // [rsp+98h] [rbp-7F0h]
  char *v22; // [rsp+A0h] [rbp-7E8h]
  __int64 v23; // [rsp+A8h] [rbp-7E0h]
  _BYTE v24[16]; // [rsp+B0h] [rbp-7D8h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-7C8h]
  __int64 v26; // [rsp+C8h] [rbp-7C0h]
  _BYTE v27[16]; // [rsp+D0h] [rbp-7B8h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-7A8h]
  __int64 v29; // [rsp+E8h] [rbp-7A0h]
  _BYTE v30[32]; // [rsp+F0h] [rbp-798h] BYREF
  char v31; // [rsp+110h] [rbp-778h]
  int v32; // [rsp+114h] [rbp-774h]
  _BYTE v33[40]; // [rsp+118h] [rbp-770h] BYREF
  _BYTE v34[32]; // [rsp+140h] [rbp-748h] BYREF
  _BYTE v35[32]; // [rsp+160h] [rbp-728h] BYREF
  _BYTE v36[1776]; // [rsp+180h] [rbp-708h] BYREF

  v23 = -2;
  v8 = 0;
  v28 = 0;
  v29 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 0, 0);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, a3);
  v31 = 0;
  v32 = 32766;
  v16 = 0;
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
    &Default,
    0);
  try
  {
    if ( *((_QWORD *)a3 + 3) < 0x10u )
    {
      Source = (char *)a3;
    }
    else
    {
      Source = v21;
      Source = *(char **)a3;
    }
    v13 = sub_180182D90(Source, (__int64)v36, 0);
    if ( v13 == 0 )
    {
      v25 = 0;
      v26 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
        0,
        0);
      v10 = 50;
      v15 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
        &Default,
        0);
      for ( i = 0; i < v10; ++i )
      {
        v5 = v36[i + 55];
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          1u,
          v5);
      }
      sub_1802E9990((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      v19 = v25;
      if ( v25 != 0 )
      {
        v4[0] = 58;
        v17 = sub_180258D40((__int64)v24, v4, 0, 1);
        v7 = v17;
        if ( (int)v17 > 0 )
        {
          v12 = sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                  0,
                  v7);
          if ( *((_QWORD *)v12 + 3) < 0x10u )
          {
            String = (char *)v12;
          }
          else
          {
            String = v22;
            String = *(char **)v12;
          }
          v9 = atoi(String);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
            1,
            0);
          v18 = sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                  v7 + 1,
                  0x2Cu);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
            v18);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
            1,
            0);
          if ( v9 >= 0 )
          {
            v20 = v28;
            if ( v28 != 0 )
            {
              v31 = 1;
              v32 = v9;
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
            }
          }
        }
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
        1,
        0);
    }
  }
  catch ( ... )
  {
  }
  sub_18033F380(a2, (__int64)v30);
  v8 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
  return a2;
}
