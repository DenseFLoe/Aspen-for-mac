// Hidden C++ exception states: #wind=9
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803189D0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *result; // rax
  unsigned __int64 v12; // [rsp+38h] [rbp-260h]
  unsigned __int64 v13; // [rsp+40h] [rbp-258h]
  unsigned __int64 v14; // [rsp+48h] [rbp-250h]
  unsigned __int64 v15; // [rsp+50h] [rbp-248h]
  unsigned __int64 v16; // [rsp+58h] [rbp-240h]
  unsigned __int64 v17; // [rsp+60h] [rbp-238h]
  unsigned __int64 v18; // [rsp+68h] [rbp-230h]
  unsigned __int64 v19; // [rsp+70h] [rbp-228h]
  unsigned __int64 v20; // [rsp+78h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+88h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+90h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+A8h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+C0h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+E0h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+E8h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+F8h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+108h] [rbp-190h]
  _BYTE v31[16]; // [rsp+128h] [rbp-170h] BYREF
  unsigned __int64 v32; // [rsp+138h] [rbp-160h]
  _BYTE v33[32]; // [rsp+148h] [rbp-150h] BYREF
  _BYTE v34[32]; // [rsp+168h] [rbp-130h] BYREF
  _BYTE v35[32]; // [rsp+188h] [rbp-110h] BYREF
  _BYTE v36[32]; // [rsp+1A8h] [rbp-F0h] BYREF
  _BYTE v37[32]; // [rsp+1C8h] [rbp-D0h] BYREF
  _BYTE v38[32]; // [rsp+1E8h] [rbp-B0h] BYREF
  _BYTE v39[32]; // [rsp+208h] [rbp-90h] BYREF
  _BYTE v40[32]; // [rsp+228h] [rbp-70h] BYREF
  _BYTE v41[32]; // [rsp+248h] [rbp-50h] BYREF
  _BYTE v42[32]; // [rsp+268h] [rbp-30h] BYREF

  try
  {
    sub_180243E50((__int64)v31, a3, ":");
    v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v37,
                                                                                                  a4,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v22,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, 1, 0);
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v35,
                                                                                                  a5,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v23,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35, 1, 0);
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v39,
                                                                                                  a6,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v25,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 1, 0);
    v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v33,
                                                                                                  a7,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v28,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
    v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v41,
                                                                                                  a8,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v30,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41, 1, 0);
    v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v34,
                                                                                                  a9,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v29,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
    v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v36,
                                                                                                  a10,
                                                                                                  "_");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v26,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, 1, 0);
    v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v38,
                                                                                                  a11,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v27,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38, 1, 0);
    if ( *(_BYTE *)(a1 + 304) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 144),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v15 = strlen(":");
    else
      v15 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v15);
    if ( *(_BYTE *)(a1 + 305) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v17 = strlen(":");
    else
      v17 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v17);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 240),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v12 = strlen(":");
    else
      v12 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v12);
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
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v19 = strlen(":");
    else
      v19 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v19);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 312),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v13 = strlen(":");
    else
      v13 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v13);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 344),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v14 = strlen(":");
    else
      v14 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      ":",
      v14);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 376),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 408),
            &Default) )
    {
      v21 = sub_1802DE3E0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
              a1 + 408);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        v21);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
        1,
        0);
    }
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
           &Default) )
    {
      if ( asc_1803CEB64[0] != 0 )
        v18 = strlen(":");
      else
        v18 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        ":",
        v18);
      if ( a0_41[0] != 0 )
      {
        v20 = strlen("0");
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          "0",
          v20);
      }
      else
      {
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          "0",
          0);
      }
    }
    else
    {
      if ( asc_1803CEB64[0] != 0 )
        v16 = strlen(":");
      else
        v16 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        ":",
        v16);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v32 > 0x64 )
    {
      v24 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              0,
              0x63u);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        v24);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
        1,
        0);
    }
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::_Assign_rv(
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
    result = a2;
  }
  catch ( ... )
  {
    sub_180234B70(a2, &Default);
    return a2;
  }
  return result;
}
