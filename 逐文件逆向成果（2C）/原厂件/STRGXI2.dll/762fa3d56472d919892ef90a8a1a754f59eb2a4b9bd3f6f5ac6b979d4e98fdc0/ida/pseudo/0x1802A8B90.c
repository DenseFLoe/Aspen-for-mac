// Hidden C++ exception states: #wind=18
__int64 __fastcall sub_1802A8B90(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        void ***a3,
        int a4,
        __int16 a5,
        SAFEARRAY **a6,
        __int64 a7,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a8)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v9; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rax
  __int64 v11; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v12; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v14; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v15; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v16; // rax
  __int64 v17; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v19; // rax
  __int64 v20; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // rax
  __int64 v23; // rax
  char v24; // [rsp+60h] [rbp-438h] BYREF
  unsigned __int8 v25; // [rsp+61h] [rbp-437h]
  char v26; // [rsp+62h] [rbp-436h]
  bool v27; // [rsp+63h] [rbp-435h]
  int v28; // [rsp+64h] [rbp-434h]
  unsigned int v29; // [rsp+68h] [rbp-430h]
  HRESULT v30; // [rsp+6Ch] [rbp-42Ch]
  int v31; // [rsp+70h] [rbp-428h]
  _DWORD v32[3]; // [rsp+74h] [rbp-424h] BYREF
  void *ppvData; // [rsp+80h] [rbp-418h] BYREF
  __int64 v34; // [rsp+88h] [rbp-410h] BYREF
  int v35; // [rsp+90h] [rbp-408h] BYREF
  __int64 v36; // [rsp+98h] [rbp-400h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-3F8h] BYREF
  __int64 i; // [rsp+A8h] [rbp-3F0h] BYREF
  unsigned int v39; // [rsp+B0h] [rbp-3E8h]
  unsigned int v40; // [rsp+B4h] [rbp-3E4h]
  SAFEARRAYBOUND rgsabound; // [rsp+B8h] [rbp-3E0h] BYREF
  BSTR bstrString; // [rsp+C0h] [rbp-3D8h]
  __int64 v43; // [rsp+C8h] [rbp-3D0h] BYREF
  int v44[8]; // [rsp+D0h] [rbp-3C8h] BYREF
  void **v45[3]; // [rsp+F0h] [rbp-3A8h] BYREF
  int v46[8]; // [rsp+108h] [rbp-390h] BYREF
  _BYTE *v47; // [rsp+128h] [rbp-370h]
  unsigned __int64 v48; // [rsp+130h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+138h] [rbp-360h]
  _BYTE *v50; // [rsp+140h] [rbp-358h]
  __int64 v51; // [rsp+148h] [rbp-350h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+150h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+158h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+160h] [rbp-338h]
  _BYTE *v55; // [rsp+168h] [rbp-330h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v56; // [rsp+170h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+178h] [rbp-320h]
  __int64 v58; // [rsp+180h] [rbp-318h]
  wchar_t *v59; // [rsp+188h] [rbp-310h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+190h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+198h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+1A0h] [rbp-2F8h]
  __int64 v63; // [rsp+1A8h] [rbp-2F0h] BYREF
  __int64 v64; // [rsp+1B0h] [rbp-2E8h]
  void **v65[3]; // [rsp+1B8h] [rbp-2E0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+1D0h] [rbp-2C8h]
  __int64 v67; // [rsp+1D8h] [rbp-2C0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+1E0h] [rbp-2B8h]
  __int64 v69[2]; // [rsp+1E8h] [rbp-2B0h] BYREF
  _BYTE v70[32]; // [rsp+1F8h] [rbp-2A0h] BYREF
  _BYTE v71[32]; // [rsp+218h] [rbp-280h] BYREF
  _BYTE v72[32]; // [rsp+238h] [rbp-260h] BYREF
  __int64 v73; // [rsp+258h] [rbp-240h] BYREF
  _BYTE v74[8]; // [rsp+260h] [rbp-238h] BYREF
  _BYTE v75[8]; // [rsp+268h] [rbp-230h] BYREF
  _BYTE v76[8]; // [rsp+270h] [rbp-228h] BYREF
  __int64 v77; // [rsp+278h] [rbp-220h] BYREF
  __int64 v78[3]; // [rsp+280h] [rbp-218h] BYREF
  _BYTE v79[8]; // [rsp+298h] [rbp-200h] BYREF
  _BYTE v80[8]; // [rsp+2A0h] [rbp-1F8h] BYREF
  _BYTE v81[8]; // [rsp+2A8h] [rbp-1F0h] BYREF
  __int64 v82; // [rsp+2B0h] [rbp-1E8h] BYREF
  _BYTE v83[8]; // [rsp+2B8h] [rbp-1E0h] BYREF
  _BYTE v84[8]; // [rsp+2C0h] [rbp-1D8h] BYREF
  _BYTE v85[8]; // [rsp+2C8h] [rbp-1D0h] BYREF
  __int64 v86; // [rsp+2D0h] [rbp-1C8h]
  __int64 v87; // [rsp+2D8h] [rbp-1C0h] BYREF
  __int64 v88; // [rsp+2E0h] [rbp-1B8h] BYREF
  _BYTE v89[32]; // [rsp+2E8h] [rbp-1B0h] BYREF
  _BYTE v90[32]; // [rsp+308h] [rbp-190h] BYREF
  _BYTE v91[32]; // [rsp+328h] [rbp-170h] BYREF
  _BYTE v92[32]; // [rsp+348h] [rbp-150h] BYREF
  _BYTE v93[32]; // [rsp+368h] [rbp-130h] BYREF
  _BYTE v94[32]; // [rsp+388h] [rbp-110h] BYREF
  _BYTE v95[32]; // [rsp+3A8h] [rbp-F0h] BYREF
  _BYTE v96[32]; // [rsp+3C8h] [rbp-D0h] BYREF
  _BYTE v97[32]; // [rsp+3E8h] [rbp-B0h] BYREF
  _BYTE v98[32]; // [rsp+408h] [rbp-90h] BYREF
  _BYTE v99[32]; // [rsp+428h] [rbp-70h] BYREF
  char v100; // [rsp+448h] [rbp-50h] BYREF
  _BYTE v101[48]; // [rsp+468h] [rbp-30h] BYREF

  v86 = -2;
  sub_1802F0DE0(&unk_1804EE348);
  v29 = 0x80070057;
  v25 = 0;
  if ( a5 == -1 )
  {
    v25 = 1;
  }
  else
  {
    if ( a5 != 0 )
    {
      std::string::~string(a2);
      sub_180249010((__int64)a3);
      return v29;
    }
    v25 = 0;
  }
  v30 = SafeArrayAccessData(*a6, &ppvData);
  if ( v30 >= 0
    || *a6 != nullptr
    || (rgsabound.cElements = sub_180258080(a3),
        rgsabound.lLbound = 0,
        *a6 = SafeArrayCreate(0x16u, 1u, &rgsabound),
        *a6 == nullptr)
    || (v30 = SafeArrayAccessData(*a6, &ppvData)) >= 0 )
  {
    for ( i = *(_QWORD *)sub_1802515D0(
                           a3,
                           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v85);
          ;
          sub_180292E00(&i, &v77) )
    {
      v9 = sub_180253390(
             (__int64)a3,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v80);
      if ( !sub_18024A0F0(&i, v9) )
        break;
      v10 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
      sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72, v10);
      v11 = sub_1802DC840(v72);
      v61 = sub_1802A8140(
              a1,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
              v11);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        v61);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
      v50 = v97;
      v52 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v100;
      v62 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
      v68 = v62;
      v54 = sub_180247840(
              v52,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
      sub_1802909C0(v54, v68, 0);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
    }
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    sub_180247F00((__int64)v45);
    unknown_libname_832(&v24);
    v26 = 0;
    if ( (unsigned __int8)sub_18030F880(&v24, a2, 0) != 0 )
    {
      sub_1802FAD60(a2, v45);
      if ( sub_180243A50(a2, "no-net") )
      {
        sub_180247DE0((__int64)v65);
        if ( (unsigned __int8)sub_180305CE0(&v24, v65) != 0 && unknown_libname_283(v65) != 0 )
        {
          sub_180247F00((__int64)v78);
          sub_180251570(
            v65,
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v36);
          while ( 1 )
          {
            v12 = sub_180253330(
                    (__int64)v65,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v84);
            if ( !sub_18024A070(&v36, v12) )
              break;
            v64 = *(_QWORD *)sub_18024A4D0((__int64)&v36);
            sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70);
            v13 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024BA90(v64);
            sub_1802495B0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
              v13);
            sub_180256880(v78, (__int64)v70);
            unknown_libname_148(&v43);
            v56 = sub_180253390(
                    (__int64)v45,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v74);
            v14 = sub_1802515D0(
                    v45,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v75);
            v43 = *sub_180246340(&v73, *(_QWORD *)v14, *(_QWORD *)v56, v70);
            v69[1] = (__int64)v98;
            v58 = sub_180243F70((__int64)v98, "SLMLOG:Commuted bucket:", (__int64)v70);
            sub_1802E9DE0(v58);
            v15 = sub_180253390(
                    (__int64)v45,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v76);
            if ( sub_180249E10(&v43, v15) )
              sub_180256880((__int64 *)v45, (__int64)v70);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70);
            sub_18024A9F0(&v36, &v82);
          }
          sub_180249010((__int64)v78);
        }
        std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v65);
      }
      sub_1802515D0(v45, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v34);
      while ( 1 )
      {
        v16 = sub_180253390(
                (__int64)v45,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v83);
        if ( !sub_18024A0F0(&v34, v16) || v26 != 0 )
          break;
        v17 = sub_18024A4F0((__int64)&v34);
        v66 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E7220(v95, v17);
        v60 = v66;
        v27 = sub_180243A50(v66, "default");
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
        if ( v27 )
        {
          sub_180249650(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            (const char *)&unk_1803DA84F);
        }
        else
        {
          v18 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v34);
          sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46, v18);
        }
        v28 = -1;
        sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92, a2);
        *(_QWORD *)&v32[1] = *(_QWORD *)sub_1802515D0(
                                          a3,
                                          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v79);
        while ( 1 )
        {
          v19 = sub_180253390(
                  (__int64)a3,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v81);
          if ( !sub_18024A0F0(&v32[1], v19) )
            break;
          v20 = unknown_libname_178((__int64)&v32[1]);
          v48 = unknown_libname_263(v20);
          v21 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&v32[1]);
          sub_1802583A0(
            v21,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            4u,
            v48);
          v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v93, "SLM_", (__int64)v44);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            v49);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
          if ( v28 == -1 )
          {
            v35 = 0;
            sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89);
            v32[0] = 0;
            LODWORD(v37) = 0;
            if ( (unsigned __int8)sub_180309070(
                                    (int)&v24,
                                    (int)v44,
                                    (int)v46,
                                    (int)&v35,
                                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
                                    (__int64)v69,
                                    (__int64)v32,
                                    (__int64)&v37,
                                    (__int64)&v67,
                                    (__int64)&v63,
                                    (__int64)&v51) != 0 )
              v28 = v32[0];
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89);
          }
          if ( v28 == 0 && a4 == 2 )
          {
            v47 = v99;
            v53 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                    "SLMLog: Error-GroupCheckout:groupTokenValue is zero and license type is token.");
            sub_1802E9DE0(v53);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
              (const char *)&unk_1803DA735);
            sub_1802DF100((_DWORD)a2, (unsigned int)v46, (unsigned int)v44, (unsigned int)v91, 1015, (__int64)a8);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
            break;
          }
          if ( v28 > 0 && a4 == 0 )
          {
            v55 = v101;
            v57 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                    "SLMLog: Error-GroupCheckout: Token license and license type is non token.");
            sub_1802E9DE0(v57);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
              (const char *)&unk_1803DA737);
            sub_1802DF100((_DWORD)a2, (unsigned int)v46, (unsigned int)v44, (unsigned int)v90, 1015, (__int64)a8);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
            break;
          }
          bstrString = (BSTR)sub_1802DC840(v44);
          sub_1802A8140(
            a1,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            (__int64)bstrString);
          SysFreeString(bstrString);
          sub_180249650(a8, (const char *)&unk_1803DA744);
          v31 = sub_18027E4D0(a1, (__int64)v71, (__int64)v46, a7);
          if ( v31 == 0 )
          {
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
            break;
          }
          sub_18025ECB0(qword_1804EE248, v25, (int)a8, v31, (__int64)v71, (__int64)v46, (__int64)v92, 1, 1);
          if ( sub_180243BC0(a8, (const char *)&unk_1803DA746) )
          {
            (*(void (__fastcall **)(__int64, SAFEARRAY *))(*(_QWORD *)a1 + 192LL))(a1, *a6);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
            break;
          }
          if ( sub_180243A50(a8, (const char *)&unk_1803DA747) && ppvData != nullptr )
          {
            *(_DWORD *)ppvData = v31;
            ppvData = (char *)ppvData + 4;
            v59 = std::wstring::back((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)a3);
            v23 = unknown_libname_178((__int64)&v32[1]);
            if ( sub_180243A10(v23, (__int64)v59) )
              v26 = 1;
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
          sub_180292E00((__int64 *)&v32[1], &v87);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92);
        sub_18024AA60(&v34, &v88);
      }
    }
    v29 = v26 == 0;
    sub_1802F1950(&unk_1804EE348);
    v40 = v29;
    sub_1802FEDF0(&v24);
    sub_180249010((__int64)v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
    std::string::~string(a2);
    sub_180249010((__int64)a3);
    return v40;
  }
  else
  {
    v39 = v30;
    std::string::~string(a2);
    sub_180249010((__int64)a3);
    return v39;
  }
}
