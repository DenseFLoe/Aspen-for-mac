// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_180333EF0(__int64 a1, void ***a2, __int64 *a3, char a4)
{
  _BOOL8 result; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+40h] [rbp-348h] BYREF
  _BYTE *v6; // [rsp+48h] [rbp-340h]
  _BYTE *v7; // [rsp+50h] [rbp-338h]
  _BYTE *v8; // [rsp+58h] [rbp-330h]
  _BYTE *v9; // [rsp+60h] [rbp-328h]
  _BYTE *v10; // [rsp+68h] [rbp-320h]
  _BYTE *v11; // [rsp+70h] [rbp-318h]
  _BYTE *v12; // [rsp+78h] [rbp-310h]
  _BYTE *v13; // [rsp+80h] [rbp-308h]
  _BYTE *v14; // [rsp+88h] [rbp-300h]
  _BYTE *v15; // [rsp+90h] [rbp-2F8h]
  _BYTE *v16; // [rsp+98h] [rbp-2F0h]
  _BYTE *v17; // [rsp+A0h] [rbp-2E8h]
  _BYTE *v18; // [rsp+A8h] [rbp-2E0h]
  _BYTE *v19; // [rsp+B0h] [rbp-2D8h]
  _BYTE *v20; // [rsp+B8h] [rbp-2D0h]
  _BYTE *v21; // [rsp+C0h] [rbp-2C8h]
  _BYTE *v22; // [rsp+C8h] [rbp-2C0h]
  _BYTE *v23; // [rsp+D0h] [rbp-2B8h]
  _BYTE *v24; // [rsp+D8h] [rbp-2B0h]
  _BYTE *v25; // [rsp+E0h] [rbp-2A8h]
  _BYTE *v26; // [rsp+E8h] [rbp-2A0h]
  _BYTE *v27; // [rsp+F0h] [rbp-298h]
  _BYTE *v28; // [rsp+F8h] [rbp-290h]
  _BYTE *v29; // [rsp+100h] [rbp-288h]
  _BYTE *v30; // [rsp+108h] [rbp-280h]
  _BYTE *v31; // [rsp+110h] [rbp-278h]
  _BYTE *v32; // [rsp+118h] [rbp-270h]
  _BYTE *v33; // [rsp+120h] [rbp-268h]
  _BYTE *v34; // [rsp+128h] [rbp-260h]
  _BYTE *v35; // [rsp+130h] [rbp-258h]
  _BYTE *v36; // [rsp+138h] [rbp-250h]
  _BYTE *v37; // [rsp+140h] [rbp-248h]
  _BYTE *v38; // [rsp+148h] [rbp-240h]
  _BYTE *v39; // [rsp+150h] [rbp-238h]
  _BYTE *v40; // [rsp+158h] [rbp-230h]
  _BYTE *v41; // [rsp+160h] [rbp-228h]
  _BYTE *v42; // [rsp+168h] [rbp-220h]
  _QWORD v43[2]; // [rsp+170h] [rbp-218h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+180h] [rbp-208h]
  unsigned __int64 v45; // [rsp+188h] [rbp-200h]
  void **v46; // [rsp+190h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+198h] [rbp-1F0h]
  void **v48; // [rsp+1A0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+1A8h] [rbp-1E0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+1B0h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+1B8h] [rbp-1D0h]
  __int64 v52; // [rsp+248h] [rbp-140h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+2E8h] [rbp-A0h]
  _QWORD v54[2]; // [rsp+2F8h] [rbp-90h] BYREF
  unsigned __int64 v55; // [rsp+308h] [rbp-80h]
  unsigned __int64 v56; // [rsp+310h] [rbp-78h]
  _BYTE v57[32]; // [rsp+318h] [rbp-70h] BYREF
  _BYTE v58[32]; // [rsp+338h] [rbp-50h] BYREF
  _BYTE v59[32]; // [rsp+358h] [rbp-30h] BYREF

  v52 = -2;
  v46 = *a2;
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v5,
    v46,
    (const struct std::_Container_base0 *)a2);
  while ( 1 )
  {
    v48 = a2[1];
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v43,
      v48,
      (const struct std::_Container_base0 *)a2);
    result = (unsigned __int64)v5 < v43[0];
    if ( (unsigned __int64)v5 >= v43[0] )
      break;
    v50 = v5;
    sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54, v5);
    v43[1] = v55;
    if ( v55 != 0
      && (unsigned int)std::string::compare(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                         "AEA__TOKEN") != 0
      && (unsigned int)std::string::compare(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                         "AEA_POOL") != 0
      && (unsigned int)std::string::compare(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                         "AEA_SUITE") != 0 )
    {
      v21 = v56 < 0x10 ? v54 : (_BYTE *)v54[0];
      if ( *v21 != 35 )
      {
        v45 = v55;
        if ( v55 > 3 )
        {
          if ( a4 == 1 )
          {
            if ( v56 < 0x10 )
              v25 = v54;
            else
              v25 = (_BYTE *)v54[0];
            if ( *v25 == 65
              && (v56 < 0x10 ? (v9 = v54) : (v9 = (_BYTE *)v54[0]),
                  v9[1] == 69 && (v56 < 0x10 ? (v41 = v54) : (v41 = (_BYTE *)v54[0]), v41[2] == 65)) )
            {
              if ( v56 < 0x10 )
                v11 = v54;
              else
                v11 = (_BYTE *)v54[0];
              v11[2] = 84;
            }
            else
            {
              if ( v56 < 0x10 )
                v27 = v54;
              else
                v27 = (_BYTE *)v54[0];
              if ( *v27 == 83
                && (v56 < 0x10 ? (v13 = v54) : (v13 = (_BYTE *)v54[0]),
                    v13[1] == 76 && (v56 < 0x10 ? (v35 = v54) : (v35 = (_BYTE *)v54[0]), v35[2] == 77)) )
              {
                if ( v56 < 0x10 )
                  v15 = v54;
                else
                  v15 = (_BYTE *)v54[0];
                *v15 = 65;
                if ( v56 < 0x10 )
                  v29 = v54;
                else
                  v29 = (_BYTE *)v54[0];
                v29[1] = 69;
                if ( v56 < 0x10 )
                  v17 = v54;
                else
                  v17 = (_BYTE *)v54[0];
                v17[2] = 84;
              }
              else
              {
                if ( v56 < 0x10 )
                  v39 = v54;
                else
                  v39 = (_BYTE *)v54[0];
                if ( *v39 != 65
                  || (v56 < 0x10 ? (v19 = v54) : (v19 = (_BYTE *)v54[0]),
                      v19[1] != 69 || (v56 < 0x10 ? (v31 = v54) : (v31 = (_BYTE *)v54[0]), v31[2] != 84)) )
                {
                  v47 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v58, "AET_", (__int64)v54);
                  std::string::operator=(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                    v47);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
                    1,
                    0);
                }
              }
            }
          }
          else if ( a4 == 2 )
          {
            if ( v56 < 0x10 )
              v6 = v54;
            else
              v6 = (_BYTE *)v54[0];
            if ( *v6 == 65
              && (v56 < 0x10 ? (v37 = v54) : (v37 = (_BYTE *)v54[0]),
                  v37[1] == 69
               && (v56 < 0x10 ? (v23 = v54) : (v23 = (_BYTE *)v54[0]),
                   v23[2] == 65 || (v56 < 0x10 ? (v33 = v54) : (v33 = (_BYTE *)v54[0]), v33[2] == 84))) )
            {
              if ( v56 < 0x10 )
                v7 = v54;
              else
                v7 = (_BYTE *)v54[0];
              *v7 = 83;
              if ( v56 < 0x10 )
                v8 = v54;
              else
                v8 = (_BYTE *)v54[0];
              v8[1] = 76;
              if ( v56 < 0x10 )
                v10 = v54;
              else
                v10 = (_BYTE *)v54[0];
              v10[2] = 77;
            }
            else
            {
              if ( v56 < 0x10 )
                v12 = v54;
              else
                v12 = (_BYTE *)v54[0];
              if ( *v12 != 83
                || (v56 < 0x10 ? (v14 = v54) : (v14 = (_BYTE *)v54[0]),
                    v14[1] != 76 || (v56 < 0x10 ? (v16 = v54) : (v16 = (_BYTE *)v54[0]), v16[2] != 77)) )
              {
                v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v57, "SLM_", (__int64)v54);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  v49);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                  1,
                  0);
              }
            }
          }
          else
          {
            if ( v56 < 0x10 )
              v18 = v54;
            else
              v18 = (_BYTE *)v54[0];
            if ( *v18 == 65
              && (v56 < 0x10 ? (v20 = v54) : (v20 = (_BYTE *)v54[0]),
                  v20[1] == 69 && (v56 < 0x10 ? (v22 = v54) : (v22 = (_BYTE *)v54[0]), v22[2] == 84)) )
            {
              if ( v56 < 0x10 )
                v24 = v54;
              else
                v24 = (_BYTE *)v54[0];
              v24[2] = 65;
            }
            else
            {
              if ( v56 < 0x10 )
                v26 = v54;
              else
                v26 = (_BYTE *)v54[0];
              if ( *v26 == 83
                && (v56 < 0x10 ? (v28 = v54) : (v28 = (_BYTE *)v54[0]),
                    v28[1] == 76 && (v56 < 0x10 ? (v30 = v54) : (v30 = (_BYTE *)v54[0]), v30[2] == 77)) )
              {
                if ( v56 < 0x10 )
                  v32 = v54;
                else
                  v32 = (_BYTE *)v54[0];
                *v32 = 65;
                if ( v56 < 0x10 )
                  v34 = v54;
                else
                  v34 = (_BYTE *)v54[0];
                v34[1] = 69;
                if ( v56 < 0x10 )
                  v36 = v54;
                else
                  v36 = (_BYTE *)v54[0];
                v36[2] = 65;
              }
              else
              {
                if ( v56 < 0x10 )
                  v38 = v54;
                else
                  v38 = (_BYTE *)v54[0];
                if ( *v38 != 65
                  || (v56 < 0x10 ? (v40 = v54) : (v40 = (_BYTE *)v54[0]),
                      v40[1] != 69 || (v56 < 0x10 ? (v42 = v54) : (v42 = (_BYTE *)v54[0]), v42[2] != 65)) )
                {
                  v51 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v59, "AEA_", (__int64)v54);
                  std::string::operator=(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                    v51);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
                    1,
                    0);
                }
              }
            }
          }
          sub_180256880(a3, (__int64)v54);
        }
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54, 1, 0);
    v44 = v5;
    v5 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v5 + 32);
    v53 = v44;
  }
  return result;
}
