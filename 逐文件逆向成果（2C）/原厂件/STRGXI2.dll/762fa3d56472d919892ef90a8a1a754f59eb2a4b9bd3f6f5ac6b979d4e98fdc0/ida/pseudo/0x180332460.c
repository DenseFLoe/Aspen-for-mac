// Hidden C++ exception states: #wind=8
__int64 *__fastcall sub_180332460(__int64 *a1, _QWORD *a2)
{
  char v3; // [rsp+41h] [rbp-1E7h]
  __int64 *v4; // [rsp+48h] [rbp-1E0h] BYREF
  BOOL v5; // [rsp+50h] [rbp-1D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v7; // [rsp+60h] [rbp-1C8h]
  __int64 v8; // [rsp+68h] [rbp-1C0h]
  char *String; // [rsp+70h] [rbp-1B8h]
  char *v10; // [rsp+78h] [rbp-1B0h]
  char *v11; // [rsp+80h] [rbp-1A8h]
  char *v12; // [rsp+88h] [rbp-1A0h]
  char *String1; // [rsp+90h] [rbp-198h]
  char *v14; // [rsp+98h] [rbp-190h]
  char *v15; // [rsp+A0h] [rbp-188h]
  int v16; // [rsp+A8h] [rbp-180h] BYREF
  unsigned __int64 v17; // [rsp+B0h] [rbp-178h]
  void **v18; // [rsp+B8h] [rbp-170h] BYREF
  void **v19; // [rsp+C0h] [rbp-168h]
  __int64 v20; // [rsp+C8h] [rbp-160h]
  __int64 v21; // [rsp+D0h] [rbp-158h]
  void *v22; // [rsp+D8h] [rbp-150h]
  __int64 *v23; // [rsp+E0h] [rbp-148h]
  __int64 v24; // [rsp+E8h] [rbp-140h]
  __int64 v25; // [rsp+F0h] [rbp-138h]
  void **v26; // [rsp+F8h] [rbp-130h]
  __int64 v27; // [rsp+100h] [rbp-128h]
  __int64 v28; // [rsp+108h] [rbp-120h]
  __int64 v29; // [rsp+110h] [rbp-118h] BYREF
  void *v30; // [rsp+118h] [rbp-110h]
  void **v31[2]; // [rsp+120h] [rbp-108h] BYREF
  __int64 *v32; // [rsp+130h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+138h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+140h] [rbp-E8h]
  __int64 *v35; // [rsp+148h] [rbp-E0h]
  char *v36; // [rsp+158h] [rbp-D0h]
  __int64 v37; // [rsp+160h] [rbp-C8h]
  char *v38; // [rsp+168h] [rbp-C0h]
  char *v39; // [rsp+170h] [rbp-B8h]
  _QWORD v40[3]; // [rsp+178h] [rbp-B0h] BYREF
  unsigned __int64 v41; // [rsp+190h] [rbp-98h]
  _BYTE v42[16]; // [rsp+198h] [rbp-90h] BYREF
  __int64 v43; // [rsp+1A8h] [rbp-80h]
  __int64 v44; // [rsp+1B0h] [rbp-78h]
  _BYTE v45[16]; // [rsp+1B8h] [rbp-70h] BYREF
  __int64 v46; // [rsp+1C8h] [rbp-60h]
  __int64 v47; // [rsp+1D0h] [rbp-58h]
  _QWORD v48[4]; // [rsp+1D8h] [rbp-50h] BYREF
  _QWORD v49[4]; // [rsp+1F8h] [rbp-30h] BYREF

  v37 = -2;
  v18 = nullptr;
  v19 = nullptr;
  v20 = 0;
  v43 = 0;
  v44 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 0, 0);
  v46 = 0;
  v47 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, 0, 0);
  v40[2] = 0;
  v41 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 0, 0);
  try
  {
    v34 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, ",");
    v3 = sub_1802DDE30(a1, (__int64 *)&v18, v48);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, 1, 0);
    if ( v3 != 0 )
    {
      v26 = v18;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v4,
        v18,
        (const struct std::_Container_base0 *)&v18);
      while ( 1 )
      {
        v31[1] = v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v31,
          v19,
          (const struct std::_Container_base0 *)&v18);
        v5 = v4 != (__int64 *)v31[0];
        if ( v4 == (__int64 *)v31[0] )
          break;
        v6 = nullptr;
        v7 = 0;
        v8 = 0;
        v33 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                "|");
        v23 = v4;
        sub_1802DDE30(v4, (__int64 *)&v6, v49);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
          1,
          0);
        if ( (unsigned __int64)((v7 - (__int64)v6) >> 5) > 5 )
        {
          sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, v6);
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v6 + 32));
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v6 + 64));
          if ( v41 < 0x10 )
            String1 = (char *)v40;
          else
            String1 = (char *)v40[0];
          if ( stricmp(String1, "default") == 0 )
          {
            v17 = 0;
            std::string::assign(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
              &Default,
              0);
          }
          v11 = (char *)v6 + 96;
          if ( *((_QWORD *)v6 + 15) < 0x10u )
          {
            String = v11;
          }
          else
          {
            String = v39;
            String = *(char **)v11;
          }
          v24 = atoi_0(String);
          v14 = (char *)v6 + 128;
          if ( *((_QWORD *)v6 + 19) < 0x10u )
          {
            v15 = v14;
          }
          else
          {
            v15 = v38;
            v15 = *(char **)v14;
          }
          v28 = atoi_0(v15);
          v12 = (char *)v6 + 160;
          if ( *((_QWORD *)v6 + 23) < 0x10u )
          {
            v10 = v12;
          }
          else
          {
            v10 = v36;
            v10 = *(char **)v12;
          }
          v16 = atoi_0(v10);
          v30 = operator new(0x78u);
          v22 = v30;
          if ( v30 != nullptr )
          {
            v25 = sub_18033DDE0(
                    (_DWORD)v22,
                    (unsigned int)v45,
                    (unsigned int)v40,
                    (unsigned int)v42,
                    v24,
                    v28,
                    (__int64)&v16);
            v21 = v25;
          }
          else
          {
            v21 = 0;
          }
          v27 = v21;
          v29 = v21;
          sub_180313E00(a2, &v29);
        }
        sub_180250C60((__int64 *)&v6);
        v32 = v4;
        v4 += 4;
        v35 = v32;
      }
    }
  }
  catch ( ... )
  {
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
  return sub_180250C60((__int64 *)&v18);
}
