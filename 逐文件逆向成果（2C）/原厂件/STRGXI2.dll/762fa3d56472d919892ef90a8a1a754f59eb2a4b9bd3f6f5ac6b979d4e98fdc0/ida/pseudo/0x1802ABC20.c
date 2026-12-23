// Hidden C++ exception states: #wind=19
__int64 sub_1802ABC20(__int64 a1, ...)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  char *v4; // rax
  int v5; // [rsp+30h] [rbp-5E8h]
  char v6; // [rsp+34h] [rbp-5E4h] BYREF
  char v7; // [rsp+35h] [rbp-5E3h] BYREF
  bool v8; // [rsp+36h] [rbp-5E2h]
  bool v9; // [rsp+37h] [rbp-5E1h]
  bool v10; // [rsp+38h] [rbp-5E0h]
  bool v11; // [rsp+39h] [rbp-5DFh]
  bool v12; // [rsp+3Ah] [rbp-5DEh]
  bool v14; // [rsp+3Ch] [rbp-5DCh]
  char v16; // [rsp+3Eh] [rbp-5DAh]
  int v17; // [rsp+40h] [rbp-5D8h]
  int v18; // [rsp+44h] [rbp-5D4h]
  BOOL v19; // [rsp+48h] [rbp-5D0h]
  __int64 v20; // [rsp+50h] [rbp-5C8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-5C0h] BYREF
  int v22; // [rsp+60h] [rbp-5B8h]
  unsigned int v23; // [rsp+68h] [rbp-5B0h]
  unsigned int v24; // [rsp+6Ch] [rbp-5ACh]
  unsigned int v25; // [rsp+70h] [rbp-5A8h]
  BSTR v26; // [rsp+78h] [rbp-5A0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-598h]
  __int64 v28; // [rsp+88h] [rbp-590h]
  __int64 v29; // [rsp+90h] [rbp-588h]
  __int64 v30; // [rsp+98h] [rbp-580h]
  __int64 v31; // [rsp+A0h] [rbp-578h]
  __int64 v32; // [rsp+A8h] [rbp-570h]
  _BYTE *v33; // [rsp+B0h] [rbp-568h]
  __int64 v34; // [rsp+B8h] [rbp-560h]
  __int64 v35; // [rsp+C0h] [rbp-558h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+C8h] [rbp-550h]
  __int64 v37; // [rsp+D0h] [rbp-548h]
  char *v38; // [rsp+D8h] [rbp-540h]
  _BYTE *v39; // [rsp+E0h] [rbp-538h]
  __int64 v40; // [rsp+E8h] [rbp-530h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+F0h] [rbp-528h]
  BSTR bstrString; // [rsp+F8h] [rbp-520h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+100h] [rbp-518h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+108h] [rbp-510h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+110h] [rbp-508h]
  __int64 v46; // [rsp+118h] [rbp-500h]
  _BYTE v47[32]; // [rsp+120h] [rbp-4F8h] BYREF
  __int64 v48; // [rsp+140h] [rbp-4D8h]
  __int64 v49[4]; // [rsp+148h] [rbp-4D0h] BYREF
  __int64 v50[4]; // [rsp+168h] [rbp-4B0h] BYREF
  _BYTE v51[32]; // [rsp+188h] [rbp-490h] BYREF
  void **v52[3]; // [rsp+1A8h] [rbp-470h] BYREF
  void **v53[5]; // [rsp+1C0h] [rbp-458h] BYREF
  _BYTE v54[32]; // [rsp+1E8h] [rbp-430h] BYREF
  __int64 v55; // [rsp+208h] [rbp-410h] BYREF
  _BYTE v56[32]; // [rsp+210h] [rbp-408h] BYREF
  __int64 v57; // [rsp+230h] [rbp-3E8h] BYREF
  _BYTE v58[32]; // [rsp+238h] [rbp-3E0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+258h] [rbp-3C0h]
  _BYTE v60[32]; // [rsp+260h] [rbp-3B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+280h] [rbp-398h]
  __int64 v62; // [rsp+288h] [rbp-390h]
  __int64 v63; // [rsp+290h] [rbp-388h]
  _BYTE v64[8]; // [rsp+298h] [rbp-380h] BYREF
  __int64 v65; // [rsp+2A0h] [rbp-378h]
  _BYTE v66[8]; // [rsp+2A8h] [rbp-370h] BYREF
  __int64 v67; // [rsp+2B0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+2B8h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+2C0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+2C8h] [rbp-350h]
  _BYTE v71[32]; // [rsp+2D0h] [rbp-348h] BYREF
  _BYTE v72[32]; // [rsp+2F0h] [rbp-328h] BYREF
  _BYTE v73[32]; // [rsp+310h] [rbp-308h] BYREF
  _BYTE v74[32]; // [rsp+330h] [rbp-2E8h] BYREF
  _BYTE v75[32]; // [rsp+350h] [rbp-2C8h] BYREF
  _BYTE v76[32]; // [rsp+370h] [rbp-2A8h] BYREF
  _BYTE v77[32]; // [rsp+390h] [rbp-288h] BYREF
  _BYTE v78[32]; // [rsp+3B0h] [rbp-268h] BYREF
  _BYTE v79[32]; // [rsp+3D0h] [rbp-248h] BYREF
  __int64 v80[69]; // [rsp+3F0h] [rbp-228h] BYREF
  __int64 v82; // [rsp+628h] [rbp+10h] BYREF
  va_list va; // [rsp+628h] [rbp+10h]
  __int64 v84; // [rsp+630h] [rbp+18h] BYREF
  va_list va1; // [rsp+630h] [rbp+18h]
  __int64 v86; // [rsp+638h] [rbp+20h] BYREF
  va_list va2; // [rsp+638h] [rbp+20h]
  _DWORD *v88; // [rsp+640h] [rbp+28h]
  va_list va3; // [rsp+648h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v82 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v84 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v86 = va_arg(va3, _QWORD);
  v88 = va_arg(va3, _DWORD *);
  v62 = -2;
  v5 = 0;
  v33 = v78;
  v43 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
          "SLMLog:Entering GetLicenseInUse");
  sub_1802E9DE0(v43);
  v24 = 0x80070057;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
  sub_1802DCF10((__int64 *)va, v50);
  sub_1802DCF10((__int64 *)va2, v47);
  sub_1802DCF10((__int64 *)va1, v51);
  *v88 = 0;
  if ( unknown_libname_263((__int64)v50) != 0
    && unknown_libname_263((__int64)v47) != 0
    && unknown_libname_263((__int64)v51) != 0 )
  {
    try
    {
      if ( byte_1804EE274 != 0 )
      {
        v70 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60);
        v63 = unknown_libname_832(&v7);
        v67 = sub_180247F00((__int64)v53);
        v65 = sub_180247F00((__int64)v52);
        v30 = *(_QWORD *)(a1 + 16);
        (*(void (__fastcall **)(__int64, BSTR *, BSTR *))(v30 + 48))(a1 + 16, &bstrString, &v26);
        sub_1802DCF10(&v26, v60);
        v69 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
                ",");
        sub_1802DDE30(v60, v53, v71);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
        SysFreeString(bstrString);
        SysFreeString(v26);
        v53[4] = (void **)unknown_libname_832(&v6);
        v53[3] = (void **)sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58);
        sub_180307EA0(&v6, v47, v58);
        v18 = 0;
        sub_1802515D0(
          v53,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v21);
        while ( 1 )
        {
          v2 = sub_180253390(
                 (__int64)v53,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v64);
          if ( !sub_18024A0F0(&v21, v2) )
            break;
          v32 = sub_18024A4F0((__int64)&v21);
          v16 = sub_18030F880(&v7, v32, 0);
          if ( v16 != 0 )
          {
            v46 = sub_18024A4F0((__int64)&v21);
            sub_1802FAD60(v46, v52);
            sub_1802515D0(
              v52,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v20);
            while ( 1 )
            {
              v3 = sub_180253390(
                     (__int64)v52,
                     (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v66);
              if ( !sub_18024A0F0(&v20, v3) )
                break;
              v34 = sub_18024A4F0((__int64)&v20);
              v44 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E7220(v76, v34);
              v36 = v44;
              v11 = sub_180243A50(v44, "default");
              v8 = v11;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76);
              if ( v8 )
              {
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                  (const char *)&unk_1803DA776);
              }
              else
              {
                v45 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v20);
                sub_1802495B0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                  v45);
              }
              memset(v80, 0, 0x211u);
              v17 = 0;
              while ( 1 )
              {
                v22 = v17++;
                v38 = (char *)sub_1802516D0(v49);
                v4 = (char *)sub_1802516D0(v50);
                if ( (unsigned int)sub_180018300(v4, v38, v22, 0, (char *)v80) != 0 )
                  break;
                v59 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
                        (const char *)&v80[20]);
                v68 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
                sub_180307EA0(&v6, v56, v54);
                v61 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
                        (const char *)v80);
                v48 = sub_1802E7220(v74, v56);
                v28 = v48;
                v40 = sub_1802E7220(v73, v47);
                v29 = v40;
                v5 |= 3u;
                v9 = sub_180243A10(v40, v28);
                v19 = (v9 || (v10 = sub_180243A10((__int64)v54, (__int64)v58)))
                   && (v31 = sub_1802E7220(v77, v72),
                       v35 = v31,
                       v27 = sub_1802E7220(v75, v51),
                       v37 = v27,
                       v5 |= 0xCu,
                       v12 = sub_180243A10(v27, v35));
                v14 = v19;
                if ( (v5 & 8) != 0 )
                {
                  v5 &= ~8u;
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75);
                }
                if ( (v5 & 4) != 0 )
                {
                  v5 &= ~4u;
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
                }
                if ( (v5 & 2) != 0 )
                {
                  v5 &= ~2u;
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
                }
                if ( (v5 & 1) != 0 )
                {
                  v5 &= ~1u;
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
                }
                if ( v14 )
                  v18 += LODWORD(v80[44]);
                memset(v80, 0, 0x211u);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
              }
              sub_18024AA60(&v20, &v57);
            }
          }
          sub_18024AA60(&v21, &v55);
        }
        *v88 = v18;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58);
        sub_1802FEDF0(&v6);
        sub_180249010((__int64)v52);
        sub_180249010((__int64)v53);
        sub_1802FEDF0(&v7);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60);
      }
    }
    catch ( ... )
    {
      v23 = 0x80004005;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
      return v23;
    }
    v39 = v79;
    v41 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
            "SLMLog:Exiting GetLicenseInUse");
    sub_1802E9DE0(v41);
    v25 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
    return v25;
  }
  else
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
    return v24;
  }
}
