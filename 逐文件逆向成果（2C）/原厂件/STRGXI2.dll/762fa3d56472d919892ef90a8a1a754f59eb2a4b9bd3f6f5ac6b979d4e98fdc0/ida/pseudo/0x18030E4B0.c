// Hidden C++ exception states: #wind=18
__int64 __fastcall sub_18030E4B0(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  unsigned __int8 v6; // [rsp+20h] [rbp-308h]
  char v7; // [rsp+21h] [rbp-307h] BYREF
  _BYTE v8[2]; // [rsp+22h] [rbp-306h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-304h] BYREF
  BOOL v11; // [rsp+2Ch] [rbp-2FCh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+30h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+38h] [rbp-2F0h]
  __int64 v14; // [rsp+40h] [rbp-2E8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+48h] [rbp-2E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+50h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+58h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+60h] [rbp-2C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+68h] [rbp-2C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+70h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+78h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+80h] [rbp-2A8h]
  __int64 v23; // [rsp+88h] [rbp-2A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+90h] [rbp-298h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+98h] [rbp-290h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+A0h] [rbp-288h]
  __int64 v27; // [rsp+A8h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+B0h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+B8h] [rbp-270h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+C0h] [rbp-268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+C8h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+D0h] [rbp-258h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+D8h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+E0h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+E8h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+F0h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+F8h] [rbp-230h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+100h] [rbp-228h]
  __int64 v39; // [rsp+108h] [rbp-220h]
  _BYTE v40[32]; // [rsp+110h] [rbp-218h] BYREF
  char v41[32]; // [rsp+130h] [rbp-1F8h] BYREF
  __int64 v42[4]; // [rsp+150h] [rbp-1D8h] BYREF
  _QWORD v43[4]; // [rsp+170h] [rbp-1B8h] BYREF
  _BYTE v44[32]; // [rsp+190h] [rbp-198h] BYREF
  _BYTE v45[32]; // [rsp+1B0h] [rbp-178h] BYREF
  _BYTE v46[32]; // [rsp+1D0h] [rbp-158h] BYREF
  _BYTE v47[32]; // [rsp+1F0h] [rbp-138h] BYREF
  _BYTE v48[32]; // [rsp+210h] [rbp-118h] BYREF
  _BYTE v49[32]; // [rsp+230h] [rbp-F8h] BYREF
  _BYTE v50[32]; // [rsp+250h] [rbp-D8h] BYREF
  _BYTE v51[32]; // [rsp+270h] [rbp-B8h] BYREF
  _BYTE v52[32]; // [rsp+290h] [rbp-98h] BYREF
  _BYTE v53[32]; // [rsp+2B0h] [rbp-78h] BYREF
  _BYTE v54[32]; // [rsp+2D0h] [rbp-58h] BYREF
  _BYTE v55[32]; // [rsp+2F0h] [rbp-38h] BYREF

  v39 = -2;
  v6 = 0;
  v23 = *(_QWORD *)(a2 + 16);
  if ( v23 != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, &Default);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, &Default);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, &Default);
    sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41, a3);
    v9 = 0xC800100F;
    if ( (unsigned __int8)sub_180305770(
                            a1,
                            a2,
                            v41,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43) != 0 )
    {
      if ( (unsigned __int8)sub_180307EA0(
                              a1,
                              a4,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40) != 0
        && (unsigned __int8)sub_180307EA0(
                              a1,
                              v43,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42) != 0
        && sub_180251B10((__int64)v40, v42) == 0 )
      {
        v11 = sub_180251B10((__int64)v41, (__int64 *)a3) == 0;
        if ( v11 && (unsigned __int8)sub_18030F880(a1, v42, 0) != 0 )
        {
          if ( (unsigned __int8)sub_180311410(a1, a2, v41, &v9) != 0 )
          {
            v6 = 1;
          }
          else
          {
            v14 = *((_QWORD *)a4 + 2);
            if ( v14 != 0
              && (unsigned __int8)sub_180307EA0(
                                    a1,
                                    a4,
                                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40) != 0
              && (unsigned __int8)sub_18030F880(a1, v40, 0) != 0 )
            {
              if ( (unsigned __int8)sub_180311410(a1, a2, a3, &v9) != 0 )
              {
                v6 = 1;
              }
              else
              {
                sub_1803293F0(v8);
                v30 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(v8, v50, v9);
                v38 = v30;
                v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v52, "Failed to return commuter license ", a2);
                v32 = v16;
                v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v44, v16, " to server ");
                v34 = v18;
                v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v54, v18, a4);
                v36 = v20;
                v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v46, v20, " because of error ");
                v31 = v22;
                v25 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v48, v22, v38);
                v35 = v25;
                std::string::append(a5, v25, 0, 0xFFFFFFFFFFFFFFFFuLL);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
                  1,
                  0);
                v6 = 0;
                sub_180329430(v8);
              }
            }
          }
        }
      }
    }
    else
    {
      v27 = *((_QWORD *)a4 + 2);
      if ( v27 != 0
        && (unsigned __int8)sub_180307EA0(
                              a1,
                              a4,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40) != 0
        && (unsigned __int8)sub_18030F880(a1, v40, 0) != 0 )
      {
        if ( (unsigned __int8)sub_180311410(a1, a2, a3, &v9) != 0 )
        {
          v6 = 1;
        }
        else
        {
          sub_1803293F0(&v7);
          v33 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v7, v55, v9);
          v15 = v33;
          v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v53, "Failed to return commuter license ", a2);
          v37 = v29;
          v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v51, v29, " to server ");
          v24 = v12;
          v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v49, v12, a4);
          v28 = v26;
          v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v47, v26, " because of error ");
          v17 = v13;
          v19 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v45, v13, v15);
          v21 = v19;
          std::string::append(a5, v19, 0, 0xFFFFFFFFFFFFFFFFuLL);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
            1,
            0);
          v6 = 0;
          sub_180329430(&v7);
        }
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 1, 0);
  }
  return v6;
}
