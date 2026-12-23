// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18031C030(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void ***a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        __int64 a6,
        int *a7,
        int a8,
        _DWORD *a9)
{
  char v10; // [rsp+40h] [rbp-2D8h] BYREF
  char v11; // [rsp+41h] [rbp-2D7h]
  char v12; // [rsp+42h] [rbp-2D6h]
  int v13; // [rsp+44h] [rbp-2D4h]
  char v14; // [rsp+48h] [rbp-2D0h]
  BOOL v15; // [rsp+4Ch] [rbp-2CCh]
  BOOL v16; // [rsp+50h] [rbp-2C8h]
  BOOL v17; // [rsp+54h] [rbp-2C4h]
  void **v18; // [rsp+58h] [rbp-2C0h]
  BOOL v19; // [rsp+60h] [rbp-2B8h]
  int v20; // [rsp+64h] [rbp-2B4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+68h] [rbp-2B0h]
  char *v22; // [rsp+70h] [rbp-2A8h]
  unsigned int v23; // [rsp+78h] [rbp-2A0h]
  const char *v24; // [rsp+80h] [rbp-298h]
  unsigned int v25; // [rsp+88h] [rbp-290h]
  const char *v26; // [rsp+90h] [rbp-288h]
  int v27; // [rsp+98h] [rbp-280h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-278h]
  void **v29; // [rsp+A8h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+B0h] [rbp-268h]
  char *v31; // [rsp+B8h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+C0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+C8h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+D0h] [rbp-248h]
  _BYTE *v35; // [rsp+D8h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+E0h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+E8h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+F0h] [rbp-228h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+F8h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+100h] [rbp-218h]
  _BYTE *v41; // [rsp+108h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+110h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+118h] [rbp-200h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+120h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+128h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+130h] [rbp-1E8h] BYREF
  void **v47; // [rsp+138h] [rbp-1E0h]
  void **v48; // [rsp+140h] [rbp-1D8h]
  void **v49; // [rsp+148h] [rbp-1D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+150h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51[6]; // [rsp+158h] [rbp-1C0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+188h] [rbp-190h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+190h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+198h] [rbp-180h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+1A0h] [rbp-178h]
  __int64 v56; // [rsp+1A8h] [rbp-170h]
  __int64 v57; // [rsp+1B0h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+1B8h] [rbp-160h]
  __int64 v59; // [rsp+1C0h] [rbp-158h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+1C8h] [rbp-150h]
  const char *v61; // [rsp+1D8h] [rbp-140h]
  char *v62; // [rsp+1E0h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+1E8h] [rbp-130h]
  _BYTE v64[8]; // [rsp+1F0h] [rbp-128h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1F8h] [rbp-120h]
  _BYTE v66[32]; // [rsp+200h] [rbp-118h] BYREF
  char v67; // [rsp+220h] [rbp-F8h] BYREF
  _BYTE v68[32]; // [rsp+240h] [rbp-D8h] BYREF
  _BYTE v69[32]; // [rsp+260h] [rbp-B8h] BYREF
  _QWORD v70[4]; // [rsp+280h] [rbp-98h] BYREF
  _BYTE v71[32]; // [rsp+2A0h] [rbp-78h] BYREF
  _BYTE v72[32]; // [rsp+2C0h] [rbp-58h] BYREF
  _BYTE v73[32]; // [rsp+2E0h] [rbp-38h] BYREF

  v57 = -2;
  try
  {
    v11 = 0;
    v13 = 0;
    v56 = *(_QWORD *)(a2 + 16);
    if ( v56 != 0 )
    {
      v59 = unknown_libname_832((__int64)&v10);
      v12 = sub_18030FC30((__int64)&v10, a3, nullptr);
      v14 = v12;
      v47 = a4[1];
      v54 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47;
      v32 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4[1];
      v34 = v32;
      v49 = *a4;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v51,
        v49,
        (const struct std::_Container_base0 *)a4);
      v36 = v34;
      v21 = v51[0];
      v51[2] = v34;
      v51[4] = v34;
      v38 = v51[0];
      v40 = v51[0];
      v52 = sub_18031BF20(v51[0], v34, "default");
      v42 = v52;
      v21 = v52;
      v44 = v52;
      v19 = v52 == v54;
      if ( v52 == v54 )
      {
        v65 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
                "default");
        v29 = a4[1];
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v46,
          v29,
          (const struct std::_Container_base0 *)a4);
        v51[3] = v46;
        sub_1802AF9B0(a4, (__int64)v64, (__int64)v46, (__int64)v71);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
          1,
          0);
      }
      v48 = *a4;
      v18 = v48;
      while ( 1 )
      {
        v53 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4[1];
        v50 = v53;
        v15 = v18 == (void **)v53;
        v16 = v18 != (void **)v53;
        if ( v18 == (void **)v53 )
          break;
        v27 = a8;
        v51[5] = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18;
        v63 = sub_180247840(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
        v20 = std::string::compare(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
                "default");
        v17 = v20 == 0;
        if ( v20 == 0 )
        {
          v28 = 0;
          std::string::assign(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
            &Default,
            0);
        }
        v51[1] = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68;
        v55 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v68, "SLMLog:CheckoutProfilerForTR:about to call LSRequest:", a2);
        sub_1802E9DE0(v55);
        if ( *(_QWORD *)(a6 + 24) < 0x10u )
        {
          v22 = (char *)a6;
        }
        else
        {
          v22 = v62;
          v22 = *(char **)a6;
        }
        if ( v70[3] < 0x10u )
          v24 = (const char *)v70;
        else
          v24 = (const char *)v70[0];
        if ( *(_QWORD *)(a2 + 24) < 0x10u )
        {
          v26 = (const char *)a2;
        }
        else
        {
          v26 = v61;
          v26 = *(const char **)a2;
        }
        v13 = sub_180052760(v26, "SLM - Aspentech", "SLM_LicenseProfile", v24, &v27, v22, 0, a7);
        if ( v13 == 0 )
        {
          v11 = 1;
          *a9 = 0;
          v31 = &v67;
          v45 = sub_1802584D0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
                  *a7);
          v30 = v45;
          v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v31, (__int64)"SLMLog:CheckoutProfilerForTR:LSRequest called handle=", (__int64)v45);
          sub_1802E9DE0(v33);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
            1,
            0);
          v35 = v69;
          v37 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
                  "SLMLog:CheckoutProfilerForTR:LSRequest called");
          sub_1802E9DE0(v37);
          sub_1802495B0(
            a5,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
            1,
            0);
          break;
        }
        *a9 = v13;
        v39 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18;
        v18 += 4;
        v60 = v39;
        v41 = v66;
        v43 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                "SLMLog:LSRequest called");
        sub_1802E9DE0(v43);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
          1,
          0);
      }
      sub_1803039B0((__int64)&v10, *a7, nullptr);
      v58 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
              "default-sharing-ID");
      sub_18030FC30((__int64)&v10, (__int64)v72, nullptr);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        1,
        0);
      sub_18030F960((__int64)&v10, nullptr);
      sub_1802FEDF0();
    }
    v25 = v11;
  }
  catch ( ... )
  {
    v23 = 0;
    sub_180250C60((__int64 *)a4);
    return v23;
  }
  sub_180250C60((__int64 *)a4);
  return v25;
}
