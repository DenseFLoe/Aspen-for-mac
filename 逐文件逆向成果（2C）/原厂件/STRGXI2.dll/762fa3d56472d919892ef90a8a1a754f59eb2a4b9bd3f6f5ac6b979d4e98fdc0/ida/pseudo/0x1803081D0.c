// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1803081D0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  unsigned int v6; // [rsp+34h] [rbp-434h]
  unsigned int i; // [rsp+38h] [rbp-430h]
  unsigned int v8; // [rsp+3Ch] [rbp-42Ch]
  char v9; // [rsp+40h] [rbp-428h]
  int v10; // [rsp+44h] [rbp-424h]
  char v11; // [rsp+48h] [rbp-420h] BYREF
  _BYTE v12[3]; // [rsp+49h] [rbp-41Fh] BYREF
  int v13; // [rsp+4Ch] [rbp-41Ch]
  BOOL v14; // [rsp+50h] [rbp-418h]
  BOOL v15; // [rsp+54h] [rbp-414h]
  void **v16; // [rsp+58h] [rbp-410h] BYREF
  BOOL v17; // [rsp+60h] [rbp-408h]
  void **v18; // [rsp+68h] [rbp-400h] BYREF
  void **v19; // [rsp+70h] [rbp-3F8h]
  __int64 v20; // [rsp+78h] [rbp-3F0h]
  __int64 v21[2]; // [rsp+80h] [rbp-3E8h] BYREF
  int v22; // [rsp+90h] [rbp-3D8h]
  char *String1; // [rsp+98h] [rbp-3D0h]
  __int64 v24; // [rsp+A0h] [rbp-3C8h]
  char *Source; // [rsp+A8h] [rbp-3C0h]
  char *v26; // [rsp+B0h] [rbp-3B8h]
  unsigned int v27; // [rsp+B8h] [rbp-3B0h]
  unsigned int v28; // [rsp+BCh] [rbp-3ACh]
  unsigned __int64 v29; // [rsp+C0h] [rbp-3A8h]
  __int64 v30; // [rsp+C8h] [rbp-3A0h]
  _QWORD v31[2]; // [rsp+D0h] [rbp-398h] BYREF
  void **v32[3]; // [rsp+E0h] [rbp-388h] BYREF
  __int64 v33[7]; // [rsp+F8h] [rbp-370h] BYREF
  __int64 v34[3]; // [rsp+130h] [rbp-338h] BYREF
  _QWORD v35[2]; // [rsp+148h] [rbp-320h] BYREF
  void **v36; // [rsp+158h] [rbp-310h]
  __int64 v37; // [rsp+160h] [rbp-308h]
  void **v38; // [rsp+168h] [rbp-300h]
  __int64 v39; // [rsp+170h] [rbp-2F8h]
  __int64 v40; // [rsp+178h] [rbp-2F0h]
  __int64 *v41; // [rsp+180h] [rbp-2E8h]
  void **v42; // [rsp+188h] [rbp-2E0h]
  __int64 v43; // [rsp+190h] [rbp-2D8h] BYREF
  __int64 v44; // [rsp+198h] [rbp-2D0h]
  __int64 v45; // [rsp+1A0h] [rbp-2C8h]
  char *v46; // [rsp+1A8h] [rbp-2C0h]
  char *v47; // [rsp+1B0h] [rbp-2B8h]
  char *v48; // [rsp+1B8h] [rbp-2B0h]
  void **v49; // [rsp+1C0h] [rbp-2A8h]
  __int64 v50; // [rsp+1C8h] [rbp-2A0h]
  _BYTE v51[16]; // [rsp+1D0h] [rbp-298h] BYREF
  _BYTE v52[16]; // [rsp+1E0h] [rbp-288h] BYREF
  __int64 v53; // [rsp+1F0h] [rbp-278h]
  __int64 v54; // [rsp+1F8h] [rbp-270h]
  _BYTE v55[32]; // [rsp+200h] [rbp-268h] BYREF
  unsigned int v56; // [rsp+220h] [rbp-248h]
  __int64 v57[68]; // [rsp+230h] [rbp-238h] BYREF

  v45 = -2;
  v6 = 0;
  sub_180273970((__int64)v21, (__int64)v12, (__int64)&v11);
  v18 = nullptr;
  v19 = nullptr;
  v20 = 0;
  try
  {
    v10 = 0;
    v13 = 0;
    v53 = 0;
    v54 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 0, 0);
    while ( 1 )
    {
      memset(v57, 0, 0x211u);
      if ( *(_QWORD *)(a3 + 24) < 0x10u )
      {
        v26 = (char *)a3;
      }
      else
      {
        v26 = v46;
        v26 = *(char **)a3;
      }
      if ( *(_QWORD *)(a2 + 24) < 0x10u )
      {
        Source = (char *)a2;
      }
      else
      {
        Source = v48;
        Source = *(char **)a2;
      }
      v13 = sub_180018300(Source, v26, v10, 0, (char *)v57);
      if ( v13 != 0 )
        break;
      if ( *((_QWORD *)a5 + 3) < 0x10u )
      {
        String1 = (char *)a5;
      }
      else
      {
        String1 = v47;
        String1 = *(char **)a5;
      }
      if ( stricmp(String1, (const char *)&v57[20]) == 0 )
      {
        if ( LOBYTE(v57[20]) != 0 )
          v29 = strlen((const char *)&v57[20]);
        else
          v29 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          (const char *)&v57[20],
          v29);
        v8 = v57[44];
        for ( i = 0; i < v8; ++i )
        {
          sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
          v56 = v8;
          v34[2] = (__int64)v55;
          v41 = (__int64 *)sub_180273890(v21, (__int64)v51, (__int64)v55);
          v50 = *v41;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
            1,
            0);
        }
        v30 = 0;
        v33[6] = (__int64)v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v34,
          v19,
          (const struct std::_Container_base0 *)&v18);
        v32[1] = v18;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v33,
          v18,
          (const struct std::_Container_base0 *)&v18);
        v31[1] = v34[0];
        v24 = v33[0];
        v33[2] = v34[0];
        v33[4] = v34[0];
        v35[1] = v33[0];
        v37 = v33[0];
        v39 = sub_180244870(v33[0], v34[0], (__int64)v52);
        v40 = v39;
        v24 = v39;
        v34[1] = v39;
        v30 = v39;
        v38 = v19;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v35,
          v19,
          (const struct std::_Container_base0 *)&v18);
        v15 = v30 == v35[0];
        if ( v30 == v35[0] )
          sub_180256880((__int64 *)&v18, (__int64)v52);
      }
      ++v10;
    }
    v42 = v18;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v16,
      v18,
      (const struct std::_Container_base0 *)&v18);
    while ( 1 )
    {
      v33[5] = (__int64)v19;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v32,
        v19,
        (const struct std::_Container_base0 *)&v18);
      v17 = v16 == v32[0];
      v14 = v16 != v32[0];
      if ( v16 == v32[0] )
        break;
      v32[2] = v16;
      sub_180279ED0((const struct std::_Container_base0 *)v21, &v43, (__int64 *)v16);
      v31[0] = 0;
      v33[1] = v44;
      v33[3] = v43;
      sub_18026B080(v43, v44, v31, v9);
      v22 = v31[0];
      v6 += LODWORD(v31[0]);
      v36 = v16;
      v16 += 4;
      v49 = v36;
    }
    v27 = v6;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
  }
  catch ( ... )
  {
    v28 = 0;
    sub_180250C60((__int64 *)&v18);
    sub_18027C070((__int64)v21);
    sub_18027A2E0((__int64)v21, v21[0]);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3, 1, 0);
    std::string::_Tidy(a5, 1, 0);
    return v28;
  }
  sub_180250C60((__int64 *)&v18);
  sub_18027C070((__int64)v21);
  sub_18027A2E0((__int64)v21, v21[0]);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3, 1, 0);
  std::string::_Tidy(a5, 1, 0);
  return v27;
}
