// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180301810(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        int a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        void (__fastcall *a6)(__int64, __int64, _BYTE *, std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *))
{
  unsigned __int8 v7; // [rsp+40h] [rbp-1A8h]
  char v8; // [rsp+41h] [rbp-1A7h] BYREF
  bool v9; // [rsp+42h] [rbp-1A6h]
  int v10; // [rsp+44h] [rbp-1A4h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-1A0h]
  BOOL v12; // [rsp+50h] [rbp-198h]
  BOOL v13; // [rsp+54h] [rbp-194h]
  unsigned int v14; // [rsp+58h] [rbp-190h] BYREF
  int v15; // [rsp+5Ch] [rbp-18Ch]
  unsigned __int64 v16; // [rsp+60h] [rbp-188h]
  unsigned __int64 v17; // [rsp+68h] [rbp-180h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+70h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+78h] [rbp-170h]
  unsigned __int64 v20; // [rsp+80h] [rbp-168h]
  unsigned __int64 v21; // [rsp+88h] [rbp-160h]
  unsigned __int64 v22; // [rsp+90h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+98h] [rbp-150h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+A0h] [rbp-148h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+A8h] [rbp-140h]
  unsigned __int64 v26; // [rsp+B0h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+B8h] [rbp-130h]
  unsigned __int64 v28; // [rsp+C0h] [rbp-128h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+C8h] [rbp-120h]
  unsigned __int64 v30; // [rsp+D0h] [rbp-118h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+D8h] [rbp-110h]
  __int64 v32; // [rsp+E0h] [rbp-108h]
  __int64 v33; // [rsp+E8h] [rbp-100h]
  unsigned __int64 v34; // [rsp+F0h] [rbp-F8h]
  _BYTE v35[16]; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+108h] [rbp-E0h]
  __int64 v37; // [rsp+110h] [rbp-D8h]
  _BYTE v38[32]; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v39[32]; // [rsp+138h] [rbp-B0h] BYREF
  _BYTE v40[32]; // [rsp+158h] [rbp-90h] BYREF
  _BYTE v41[32]; // [rsp+178h] [rbp-70h] BYREF
  _BYTE v42[32]; // [rsp+198h] [rbp-50h] BYREF
  _BYTE v43[32]; // [rsp+1B8h] [rbp-30h] BYREF

  v33 = -2;
  v7 = 0;
  if ( (__int64)(a3[1] - *a3) >> 5 != 0 )
  {
    v32 = *(_QWORD *)(a2 + 16);
    if ( v32 != 0 )
    {
      if ( (unsigned __int8)sub_18030C9B0(a1, a3) != 0 )
      {
        if ( (unsigned __int8)sub_18030EBF0(a1, a2, a5) != 0 )
        {
          v36 = 0;
          v37 = 0;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
            0,
            0);
          if ( (unsigned __int8)sub_180307EA0(a1, a2, v35) != 0 )
          {
            if ( (unsigned __int8)sub_18030F880(a1, v35, 0) != 0 )
            {
              v7 = 1;
              v15 = sub_1802FF320(a1, a4);
              v10 = 0;
              if ( (unsigned __int8)sub_1802F7F80(&v10) == 0 )
                v10 = 0;
              v26 = *a3;
              v11 = v26;
              while ( 1 )
              {
                v28 = a3[1];
                v22 = v28;
                v12 = v11 < v28;
                if ( v11 >= v28 )
                  break;
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
                  &Default);
                v30 = v11;
                v13 = (char)sub_180304310(a1, v11, (unsigned int)v38, 1, v15, v10, (__int64)&v14) == 0;
                v9 = v13;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
                  1,
                  0);
                if ( v9 )
                {
                  sub_1803293F0(&v8);
                  v24 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v8, v41, v14);
                  v25 = v24;
                  v17 = v11;
                  v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v40, "Failed to commute license ", v11);
                  v27 = v29;
                  v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v42, v29, " because of error ");
                  v18 = v31;
                  v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v39, v31, v25);
                  std::string::operator=(a5, v19);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
                    1,
                    0);
                  v7 = 0;
                  if ( a6 != nullptr )
                    a6(0, a2, v35, a5);
                  sub_180329430(&v8);
                }
                else if ( a6 != nullptr )
                {
                  v21 = v11;
                  a6(
                    1,
                    a2,
                    v35,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
                }
                v20 = v11;
                v11 += 32LL;
                v34 = v20;
              }
            }
          }
          else
          {
            v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v43, "Could not get host address for server: ", a2);
            std::string::operator=(a5, v23);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
              1,
              0);
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
            1,
            0);
        }
      }
      else
      {
        if ( aRequestedLicen[0] != 0 )
          v16 = strlen("Requested licenses are not standard mode licenses");
        else
          v16 = 0;
        std::string::assign(a5, "Requested licenses are not standard mode licenses", v16);
      }
    }
  }
  return v7;
}
