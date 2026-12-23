// Hidden C++ exception states: #wind=12
__int64 sub_1802AB1D0(__int64 a1, ...)
{
  const char *v1; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  char v8; // [rsp+43h] [rbp-525h]
  _WORD v9[2]; // [rsp+48h] [rbp-520h] BYREF
  int v10; // [rsp+4Ch] [rbp-51Ch]
  __int64 v11; // [rsp+50h] [rbp-518h] BYREF
  int v12; // [rsp+58h] [rbp-510h]
  BSTR v13; // [rsp+60h] [rbp-508h] BYREF
  int v14; // [rsp+68h] [rbp-500h] BYREF
  BSTR v15; // [rsp+70h] [rbp-4F8h] BYREF
  int v16; // [rsp+78h] [rbp-4F0h]
  BSTR bstrString; // [rsp+80h] [rbp-4E8h]
  BSTR v18; // [rsp+88h] [rbp-4E0h]
  __int64 v19; // [rsp+90h] [rbp-4D8h]
  __int64 v20; // [rsp+98h] [rbp-4D0h]
  _BYTE *v21; // [rsp+A0h] [rbp-4C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+A8h] [rbp-4C0h]
  __int64 v23; // [rsp+B0h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+B8h] [rbp-4B0h]
  __int64 v25; // [rsp+C0h] [rbp-4A8h]
  char *v26; // [rsp+C8h] [rbp-4A0h]
  OLECHAR *v27; // [rsp+D0h] [rbp-498h]
  __int64 v28; // [rsp+D8h] [rbp-490h]
  __int64 *v29; // [rsp+E0h] [rbp-488h]
  _BYTE *v30; // [rsp+E8h] [rbp-480h]
  __int64 v31; // [rsp+F0h] [rbp-478h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+F8h] [rbp-470h]
  __int64 v33; // [rsp+100h] [rbp-468h]
  __int64 v34; // [rsp+108h] [rbp-460h]
  __int64 v35; // [rsp+110h] [rbp-458h]
  __int64 v36; // [rsp+118h] [rbp-450h]
  __int64 v37; // [rsp+120h] [rbp-448h]
  __int64 v38; // [rsp+128h] [rbp-440h]
  __int64 v39; // [rsp+130h] [rbp-438h]
  __int64 v40; // [rsp+138h] [rbp-430h]
  __int64 *v41; // [rsp+140h] [rbp-428h]
  _BYTE *v42; // [rsp+148h] [rbp-420h]
  __int64 v43; // [rsp+150h] [rbp-418h]
  __int64 v44; // [rsp+158h] [rbp-410h]
  __int64 v45; // [rsp+160h] [rbp-408h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+168h] [rbp-400h]
  __int64 v47; // [rsp+170h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+178h] [rbp-3F0h]
  __int64 v49; // [rsp+180h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+188h] [rbp-3E0h]
  __int64 v51; // [rsp+190h] [rbp-3D8h]
  __int64 v52; // [rsp+198h] [rbp-3D0h]
  __int64 v53; // [rsp+1A0h] [rbp-3C8h]
  OLECHAR *v54; // [rsp+1A8h] [rbp-3C0h]
  int v55; // [rsp+1B0h] [rbp-3B8h]
  __int64 v56; // [rsp+1B8h] [rbp-3B0h]
  __int64 v57; // [rsp+1C0h] [rbp-3A8h]
  __int64 v58; // [rsp+1C8h] [rbp-3A0h]
  __int64 v59; // [rsp+1D0h] [rbp-398h]
  __int64 v60; // [rsp+1D8h] [rbp-390h]
  __int64 v61; // [rsp+1E0h] [rbp-388h]
  __int64 v62; // [rsp+1E8h] [rbp-380h]
  _BYTE v63[32]; // [rsp+1F0h] [rbp-378h] BYREF
  void **v64[4]; // [rsp+210h] [rbp-358h] BYREF
  _BYTE v65[32]; // [rsp+230h] [rbp-338h] BYREF
  __int64 v66; // [rsp+250h] [rbp-318h]
  __int64 v67[5]; // [rsp+258h] [rbp-310h] BYREF
  __int64 v68[4]; // [rsp+280h] [rbp-2E8h] BYREF
  __int64 v69; // [rsp+2A0h] [rbp-2C8h] BYREF
  _BYTE v70[32]; // [rsp+2A8h] [rbp-2C0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+2C8h] [rbp-2A0h]
  __int64 v72[9]; // [rsp+2D0h] [rbp-298h] BYREF
  _BYTE v73[8]; // [rsp+318h] [rbp-250h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+320h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v75; // [rsp+328h] [rbp-240h]
  _BYTE v76[32]; // [rsp+330h] [rbp-238h] BYREF
  _BYTE v77[32]; // [rsp+350h] [rbp-218h] BYREF
  _QWORD v78[30]; // [rsp+370h] [rbp-1F8h] BYREF
  _BYTE v79[32]; // [rsp+460h] [rbp-108h] BYREF
  _BYTE v80[32]; // [rsp+480h] [rbp-E8h] BYREF
  _BYTE v81[64]; // [rsp+4A0h] [rbp-C8h] BYREF
  _BYTE v82[32]; // [rsp+4E0h] [rbp-88h] BYREF
  _BYTE v83[32]; // [rsp+500h] [rbp-68h] BYREF
  _BYTE v84[32]; // [rsp+520h] [rbp-48h] BYREF
  char v85; // [rsp+540h] [rbp-28h] BYREF
  __int64 v87; // [rsp+578h] [rbp+10h] BYREF
  va_list va; // [rsp+578h] [rbp+10h]
  __int64 *v89; // [rsp+580h] [rbp+18h]
  __int64 *v90; // [rsp+588h] [rbp+20h]
  va_list va1; // [rsp+590h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v87 = va_arg(va1, _QWORD);
  v89 = va_arg(va1, __int64 *);
  v90 = va_arg(va1, __int64 *);
  v64[3] = (void **)-2LL;
  v21 = v83;
  v50 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
          "SLMLog:Entering GetLicenseExpirationInfo");
  sub_1802E9DE0(v50);
  try
  {
    v55 = -2147024809;
    v72[6] = (__int64)sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63);
    v74 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70);
    v66 = sub_180247F00((__int64)v64);
    sub_1802DCF10((__int64 *)va, v70);
    v72[5] = (__int64)sub_180274240(v78, 2, 1);
    v23 = sub_180288750((__int64)v78, "<?xml version=\"1.0\"?>");
    sub_180288750(v23, "<Licenses>");
    v67[4] = (__int64)sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
                        ",");
    v8 = sub_1802DDE30(v70, v64, v76);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76);
    if ( v8 != 0 )
    {
      v72[7] = sub_1802F3BC0(v81, -2147483646, &unk_1804EE390);
      v10 = dword_180474D88;
      if ( (unsigned __int8)sub_1802F4DA0(v81) == 0 )
      {
        sub_1802F4560(v81, v72, &unk_1804EE370);
        if ( unknown_libname_263((__int64)v72) != 0 )
        {
          v1 = (const char *)sub_1802516D0(v72);
          v10 = atoi(v1);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
      }
      sub_1802515D0(v64, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
      while ( 1 )
      {
        v2 = sub_180253390(
               (__int64)v64,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v73);
        if ( !sub_18024A0F0(&v11, v2) )
          break;
        v52 = sub_18024A4F0((__int64)&v11);
        sub_1802E9990(v52);
        v25 = sub_18024A4F0((__int64)&v11);
        v54 = (OLECHAR *)sub_1802DC840(v25);
        bstrString = v54;
        v71 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                (const char *)&unk_1803DA84E);
        v27 = (OLECHAR *)sub_1802DC840(v77);
        v18 = v27;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
        v75 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
        v72[4] = (__int64)sub_180234B70(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
                            "false");
        v72[8] = (__int64)sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65);
        v12 = (*(__int64 (__fastcall **)(__int64, BSTR, BSTR, int *, BSTR *, _WORD *, BSTR *))(*(_QWORD *)a1 + 136LL))(
                a1,
                bstrString,
                v18,
                &v14,
                &v15,
                v9,
                &v13);
        v16 = v12;
        if ( v12 < 0 )
        {
          if ( v13 != nullptr )
            sub_1802DCF10(&v13, v65);
          v41 = (__int64 *)sub_18024A4F0((__int64)&v11);
          v51 = sub_180288750((__int64)v78, "<License>");
          v57 = sub_180288750(v51, "<LicenseName>");
          v6 = (const char *)sub_1802516D0(v41);
          v43 = sub_180288750(v57, v6);
          sub_180288750(v43, "</LicenseName>");
          v53 = sub_180288750((__int64)v78, "<Server>");
          v45 = sub_180288750(v53, "Unavailable");
          sub_180288750(v45, "</Server>");
          v61 = sub_180288750((__int64)v78, "<ExpiryDate>");
          v47 = sub_180274D30(v61, 0);
          sub_180288750(v47, "</ExpiryDate>");
          v19 = sub_180288750((__int64)v78, "<NeedToRemind>");
          v35 = sub_180288750(v19, "false");
          sub_180288750(v35, "</NeedToRemind>");
          v34 = sub_180288750((__int64)v78, "<RemindDays>");
          v38 = sub_180274D30(v34, v10);
          sub_180288750(v38, "</RemindDays>");
          sub_180288750((__int64)v78, "</License>");
          sub_18024AC10(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65);
          sub_18024AC40(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
            "\t\n");
        }
        else
        {
          v29 = (__int64 *)sub_18024A4F0((__int64)&v11);
          v56 = sub_180288750((__int64)v78, "<License>");
          v58 = sub_180288750(v56, "<LicenseName>");
          v3 = (const char *)sub_1802516D0(v29);
          v31 = sub_180288750(v58, v3);
          sub_180288750(v31, "</LicenseName>");
          if ( v9[0] == -1 )
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
              "true");
          if ( v15 != nullptr )
            sub_1802DCF10(&v15, v68);
          v60 = sub_180288750((__int64)v78, "<Server>");
          v4 = (const char *)sub_1802516D0(v68);
          v33 = sub_180288750(v60, v4);
          sub_180288750(v33, "</Server>");
          v62 = sub_180288750((__int64)v78, "<ExpiryDate>");
          v49 = sub_180274FA0(v62, v14);
          sub_180288750(v49, "</ExpiryDate>");
          v36 = sub_180288750((__int64)v78, "<RemindDays>");
          v37 = sub_180274D30(v36, v10);
          sub_180288750(v37, "</RemindDays>");
          v59 = sub_180288750((__int64)v78, "<NeedToRemind>");
          v5 = (const char *)sub_1802516D0(v67);
          v39 = sub_180288750(v59, v5);
          sub_180288750(v39, "</NeedToRemind>");
          sub_180288750((__int64)v78, "</License>");
        }
        SysFreeString(bstrString);
        SysFreeString(v18);
        SysFreeString(v13);
        SysFreeString(v15);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
        sub_18024AA60(&v11, &v69);
      }
      if ( unknown_libname_263((__int64)v63) != 0 )
      {
        v40 = sub_1802DC840(v63);
        *v90 = v40;
        v42 = v82;
        v44 = sub_180243F70((__int64)v82, "SLMLog:GetLicenseExpirationInfo: Server Error", (__int64)v63);
        sub_1802E9DE0(v44);
      }
      sub_1802F3DE0(v81);
    }
    sub_180288750((__int64)v78, "</Licenses>");
    v46 = sub_18027E350(
            (__int64)v78,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
    v48 = v46;
    v20 = sub_1802DC840(v46);
    *v89 = v20;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
    v26 = &v85;
    v22 = sub_18027E350(
            (__int64)v78,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
    v24 = v22;
    v28 = sub_180243F10((__int64)v26, (__int64)"SLMLog:GetLicenseExpirationInfo:", (__int64)v22);
    sub_1802E9DE0(v28);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
    sub_180276720((__int64)v78);
    sub_180249010((__int64)v64);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63);
  }
  catch ( ... )
  {
    return 2147500037LL;
  }
  v30 = v84;
  v32 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84,
          "SLMLog: Exiting GetLicenseExpirationInfo.");
  sub_1802E9DE0(v32);
  return 0;
}
