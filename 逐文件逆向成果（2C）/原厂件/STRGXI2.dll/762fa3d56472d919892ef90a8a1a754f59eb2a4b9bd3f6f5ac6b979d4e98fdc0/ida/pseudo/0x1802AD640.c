__int64 __fastcall sub_1802AD640(__int64 a1, __int64 a2, int a3, __int16 a4, SAFEARRAY **a5, __int64 a6, _QWORD *a7)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  void ***v9; // rax
  void ***v10; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v11; // rax
  __int64 v12; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v13; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v14; // rax
  __int64 v15; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v16; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v17; // rax
  __int64 *v18; // rax
  const char *v19; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v20; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v23; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v24; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // rax
  char v28; // [rsp+40h] [rbp-3C8h]
  char v29; // [rsp+41h] [rbp-3C7h]
  char v30; // [rsp+42h] [rbp-3C6h]
  char v31; // [rsp+43h] [rbp-3C5h] BYREF
  char v32; // [rsp+44h] [rbp-3C4h] BYREF
  char v33; // [rsp+45h] [rbp-3C3h]
  unsigned int v35; // [rsp+48h] [rbp-3C0h]
  _BYTE v36[4]; // [rsp+4Ch] [rbp-3BCh] BYREF
  void **v37[3]; // [rsp+50h] [rbp-3B8h] BYREF
  __int64 v39; // [rsp+70h] [rbp-398h] BYREF
  __int64 v40; // [rsp+78h] [rbp-390h] BYREF
  __int64 v41; // [rsp+80h] [rbp-388h] BYREF
  __int64 v42; // [rsp+88h] [rbp-380h] BYREF
  __int64 v43; // [rsp+90h] [rbp-378h] BYREF
  unsigned int v44; // [rsp+9Ch] [rbp-36Ch]
  __int64 v45; // [rsp+A0h] [rbp-368h]
  __int64 v46; // [rsp+A8h] [rbp-360h]
  std::vector<void *, class std::allocator<void *>> *v47; // [rsp+B0h] [rbp-358h]
  __int64 v48; // [rsp+B8h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+C0h] [rbp-348h]
  __int64 *v50; // [rsp+C8h] [rbp-340h]
  void ***v51; // [rsp+D0h] [rbp-338h]
  __int64 v52; // [rsp+D8h] [rbp-330h]
  _BYTE *v53; // [rsp+E0h] [rbp-328h]
  std::vector<void *, class std::allocator<void *>> *v54; // [rsp+E8h] [rbp-320h]
  _BYTE *v55; // [rsp+F0h] [rbp-318h]
  void ***v56; // [rsp+F8h] [rbp-310h]
  __int64 v57; // [rsp+100h] [rbp-308h]
  __int64 *v58; // [rsp+108h] [rbp-300h]
  void **v59[3]; // [rsp+110h] [rbp-2F8h] BYREF
  __int64 v60; // [rsp+128h] [rbp-2E0h]
  void **v61[3]; // [rsp+130h] [rbp-2D8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+148h] [rbp-2C0h]
  _BYTE v63[24]; // [rsp+150h] [rbp-2B8h] BYREF
  __int64 v64; // [rsp+168h] [rbp-2A0h]
  __int64 *v65; // [rsp+170h] [rbp-298h]
  _BYTE v66[32]; // [rsp+178h] [rbp-290h] BYREF
  void **v67[3]; // [rsp+198h] [rbp-270h] BYREF
  void **v68[3]; // [rsp+1B0h] [rbp-258h] BYREF
  void **v69[3]; // [rsp+1C8h] [rbp-240h] BYREF
  _BYTE v70[8]; // [rsp+1E0h] [rbp-228h] BYREF
  _BYTE v71[8]; // [rsp+1E8h] [rbp-220h] BYREF
  _BYTE v72[8]; // [rsp+1F0h] [rbp-218h] BYREF
  _BYTE v73[8]; // [rsp+1F8h] [rbp-210h] BYREF
  _BYTE v74[8]; // [rsp+200h] [rbp-208h] BYREF
  _BYTE v75[8]; // [rsp+208h] [rbp-200h] BYREF
  __int64 v76; // [rsp+210h] [rbp-1F8h] BYREF
  __int64 v77; // [rsp+218h] [rbp-1F0h] BYREF
  char v78; // [rsp+220h] [rbp-1E8h] BYREF
  _BYTE v79[8]; // [rsp+228h] [rbp-1E0h] BYREF
  __int64 v80; // [rsp+230h] [rbp-1D8h] BYREF
  __int64 v81; // [rsp+238h] [rbp-1D0h] BYREF
  _BYTE v82[8]; // [rsp+240h] [rbp-1C8h] BYREF
  _BYTE v83[8]; // [rsp+248h] [rbp-1C0h] BYREF
  _BYTE v84[8]; // [rsp+250h] [rbp-1B8h] BYREF
  _BYTE v85[8]; // [rsp+258h] [rbp-1B0h] BYREF
  char v86; // [rsp+260h] [rbp-1A8h] BYREF
  __int64 v87; // [rsp+268h] [rbp-1A0h] BYREF
  _BYTE v88[8]; // [rsp+270h] [rbp-198h] BYREF
  _BYTE v89[8]; // [rsp+278h] [rbp-190h] BYREF
  _BYTE v90[8]; // [rsp+280h] [rbp-188h] BYREF
  _BYTE v91[8]; // [rsp+288h] [rbp-180h] BYREF
  _BYTE v92[8]; // [rsp+290h] [rbp-178h] BYREF
  _BYTE v93[8]; // [rsp+298h] [rbp-170h] BYREF
  _BYTE v94[8]; // [rsp+2A0h] [rbp-168h] BYREF
  char v95; // [rsp+2A8h] [rbp-160h] BYREF
  _BYTE v96[32]; // [rsp+2B0h] [rbp-158h] BYREF
  _BYTE v97[32]; // [rsp+2D0h] [rbp-138h] BYREF
  _BYTE v98[32]; // [rsp+2F0h] [rbp-118h] BYREF
  _BYTE v99[32]; // [rsp+310h] [rbp-F8h] BYREF
  _BYTE v100[32]; // [rsp+330h] [rbp-D8h] BYREF
  _BYTE v101[24]; // [rsp+350h] [rbp-B8h] BYREF
  _BYTE v102[24]; // [rsp+368h] [rbp-A0h] BYREF
  char v103; // [rsp+380h] [rbp-88h] BYREF
  char v104; // [rsp+3A0h] [rbp-68h] BYREF
  _BYTE v105[32]; // [rsp+3C0h] [rbp-48h] BYREF
  _BYTE v106[40]; // [rsp+3E0h] [rbp-28h] BYREF

  v55 = v105;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
         "SLMLog:Entering GroupCheckout");
  sub_1802E9DE0(v7);
  v35 = 0x80070057;
  v33 = 0;
  if ( a4 == -1 )
  {
    v33 = 1;
  }
  else
  {
    if ( a4 != 0 )
      return v35;
    v33 = 0;
  }
  if ( byte_1804EE274 != 0 )
  {
    sub_1802F0DE0(&unk_1804EE348);
    sub_180247F00((__int64)v63);
    sub_1802E8630(a2, v63);
    if ( a5 != nullptr )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
      unknown_libname_832(v36);
      sub_180247F00((__int64)v37);
      sub_180247F00((__int64)v61);
      sub_180247F00((__int64)v59);
      sub_180247F30((__int64)v69);
      v9 = (void ***)sub_18024BB80();
      sub_180294F30(v9, (__int64 *)v69);
      sub_180247F30((__int64)v67);
      v10 = (void ***)sub_18024BB90();
      sub_180294F30(v10, (__int64 *)v67);
      sub_180251630(v69, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v39);
      while ( 1 )
      {
        v11 = sub_1802533F0(
                (__int64)v69,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v71);
        if ( !sub_18024A130(&v39, v11) )
          break;
        v57 = sub_18024A510((__int64)&v39);
        v12 = unknown_libname_183(v57);
        sub_180256880((__int64 *)v59, v12);
        sub_18024AAD0(&v39, &v76);
      }
      if ( !std::vector<void *>::empty((std::vector<void *, class std::allocator<void *>> *)v59) )
      {
        v48 = *(_QWORD *)sub_1802515D0(
                           v37,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v72);
        v58 = (__int64 *)sub_180253390(
                           (__int64)v59,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v74);
        v13 = sub_1802515D0(
                v59,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v70);
        sub_1802AFB60((unsigned int)v37, (unsigned int)&v78, v48, *(_QWORD *)v13, *v58);
      }
      sub_180251630(v67, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v42);
      while ( 1 )
      {
        v14 = sub_1802533F0(
                (__int64)v67,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v82);
        if ( !sub_18024A130(&v42, v14) )
          break;
        v45 = sub_18024A510((__int64)&v42);
        v15 = unknown_libname_183(v45);
        sub_180256880((__int64 *)v61, v15);
        sub_18024AAD0(&v42, &v80);
      }
      if ( !std::vector<void *>::empty((std::vector<void *, class std::allocator<void *>> *)v61) )
      {
        v60 = *(_QWORD *)sub_1802515D0(
                           v37,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v94);
        v50 = (__int64 *)sub_180253390(
                           (__int64)v61,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v89);
        v16 = sub_1802515D0(
                v61,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v73);
        sub_1802AFB60((unsigned int)v37, (unsigned int)&v95, v60, *(_QWORD *)v16, *v50);
      }
      if ( sub_180258080(v37) != 0 )
      {
        v30 = 0;
        sub_1802515D0(
          v37,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v40);
        while ( 1 )
        {
          v17 = sub_180253390(
                  (__int64)v37,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v85);
          if ( !sub_18024A0F0(&v40, v17) )
            break;
          v18 = (__int64 *)sub_18024A4F0((__int64)&v40);
          v19 = (const char *)sub_1802516D0(v18);
          if ( stricmp(v19, "no-net") == 0 )
          {
            v30 = 1;
            break;
          }
          sub_18024AA60(&v40, &v77);
        }
        if ( v30 == 0 )
        {
          v31 = 0;
          if ( (unsigned __int8)sub_1802F8760(&v31) == 0 || v31 == 0 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
              "no-net");
            v64 = *(_QWORD *)sub_1802515D0(
                               v37,
                               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v79);
            sub_1802B10B0(v37, v84, v64, v96);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
          }
        }
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
          "no-net");
        v52 = *(_QWORD *)sub_1802515D0(
                           v37,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v75);
        sub_1802B10B0(v37, v91, v52, v98);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98);
      }
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
        (const char *)&unk_1803DA79D);
      v29 = 0;
      sub_1802515D0(v37, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v41);
      while ( 1 )
      {
        v20 = sub_180253390(
                (__int64)v37,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v88);
        if ( !sub_18024A0F0(&v41, v20) )
          break;
        v54 = (std::vector<void *, class std::allocator<void *>> *)v101;
        v62 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v103;
        v56 = (void ***)std::vector<void *>::vector<void *>(
                          (std::vector<void *, class std::allocator<void *>> *)v101,
                          (const std::vector<void *, class std::allocator<void *>> *)v63);
        v21 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v41);
        v22 = sub_180247840(v62, v21);
        v35 = sub_1802A8B90(
                a1,
                v22,
                v56,
                a3,
                a4,
                a5,
                a6,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66);
        if ( v35 == 0
          && sub_180243A50(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
               (const char *)&unk_1803DA7AF) )
        {
          v29 = 1;
          break;
        }
        sub_18024AA60(&v41, &v81);
      }
      if ( v29 == 0 )
      {
        sub_180293500((__int64 *)v37);
        v32 = 0;
        v28 = sub_1802F93A0(&v32);
        if ( v28 != 0 && v32 == 0 || v28 == 0 )
        {
          sub_180247F00((__int64)v68);
          if ( (unsigned __int8)sub_1802D6780(v68) != 0 )
          {
            v46 = *(_QWORD *)sub_180253390(
                               (__int64)v37,
                               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v83);
            v65 = (__int64 *)sub_180253390(
                               (__int64)v68,
                               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v90);
            v23 = sub_1802515D0(
                    v68,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v92);
            sub_1802AFB60((unsigned int)v37, (unsigned int)&v86, v46, *(_QWORD *)v23, *v65);
          }
          sub_180249010((__int64)v68);
        }
        sub_1802515D0(
          v37,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v43);
        while ( 1 )
        {
          v24 = sub_180253390(
                  (__int64)v37,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v93);
          if ( !sub_18024A0F0(&v43, v24) )
            break;
          v47 = (std::vector<void *, class std::allocator<void *>> *)v102;
          v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v104;
          v51 = (void ***)std::vector<void *>::vector<void *>(
                            (std::vector<void *, class std::allocator<void *>> *)v102,
                            (const std::vector<void *, class std::allocator<void *>> *)v63);
          v25 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v43);
          v26 = sub_180247840(v49, v25);
          v35 = sub_1802A8B90(
                  a1,
                  v26,
                  v51,
                  a3,
                  a4,
                  a5,
                  a6,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66);
          if ( v35 == 0
            && sub_180243A50(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                 (const char *)&unk_1803DA80F) )
          {
            break;
          }
          sub_18024AA60(&v43, &v87);
        }
      }
      if ( a7 != nullptr )
        *a7 = sub_1802DC840(v66);
      SafeArrayUnaccessData(*a5);
      sub_1802F1950(&unk_1804EE348);
      v53 = v106;
      v27 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
              "SLMLog:Exiting GroupCheckout");
      sub_1802E9DE0(v27);
      v44 = v35;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66);
      sub_180249030((__int64)v67);
      sub_180249030((__int64)v69);
      sub_180249010((__int64)v59);
      sub_180249010((__int64)v61);
      sub_180249010((__int64)v37);
      sub_1802FEDF0(v36);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
      sub_180249010((__int64)v63);
      return v44;
    }
    else
    {
      sub_180249010((__int64)v63);
      return v35;
    }
  }
  else
  {
    if ( a7 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
        "SLM Configuration Error");
      *a7 = sub_1802DC840(v97);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
    }
    return 2147500037LL;
  }
}
