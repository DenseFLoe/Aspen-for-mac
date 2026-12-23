// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1803073B0(
        __int64 a1,
        __int64 *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  char v7; // [rsp+20h] [rbp-418h]
  int v8; // [rsp+24h] [rbp-414h]
  __int64 *v9; // [rsp+28h] [rbp-410h]
  int v10; // [rsp+30h] [rbp-408h]
  int v11; // [rsp+34h] [rbp-404h]
  __int64 v12[3]; // [rsp+48h] [rbp-3F0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+60h] [rbp-3D8h]
  char *v14; // [rsp+68h] [rbp-3D0h]
  const char *v15; // [rsp+70h] [rbp-3C8h]
  char *v16; // [rsp+78h] [rbp-3C0h]
  const char *v17; // [rsp+80h] [rbp-3B8h]
  int v18; // [rsp+88h] [rbp-3B0h]
  const char *v19; // [rsp+90h] [rbp-3A8h]
  char *v20; // [rsp+98h] [rbp-3A0h]
  char *v21; // [rsp+A0h] [rbp-398h]
  const char *v22; // [rsp+A8h] [rbp-390h]
  char *v23; // [rsp+B0h] [rbp-388h]
  char *v24; // [rsp+B8h] [rbp-380h]
  char *v25; // [rsp+C0h] [rbp-378h]
  char *String; // [rsp+C8h] [rbp-370h]
  int v27; // [rsp+D0h] [rbp-368h]
  void **v28; // [rsp+D8h] [rbp-360h] BYREF
  void **v29; // [rsp+E0h] [rbp-358h]
  __int64 v30; // [rsp+E8h] [rbp-350h]
  size_t v31; // [rsp+F0h] [rbp-348h]
  __int64 v32; // [rsp+F8h] [rbp-340h]
  __int64 v33; // [rsp+100h] [rbp-338h]
  __int64 v34[3]; // [rsp+108h] [rbp-330h] BYREF
  __int64 v35; // [rsp+120h] [rbp-318h]
  __int64 v36; // [rsp+128h] [rbp-310h]
  unsigned __int64 v37; // [rsp+130h] [rbp-308h]
  _BYTE *v38; // [rsp+138h] [rbp-300h]
  __int64 *v39; // [rsp+140h] [rbp-2F8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+148h] [rbp-2F0h]
  _QWORD v41[2]; // [rsp+150h] [rbp-2E8h] BYREF
  _BYTE *v42; // [rsp+160h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+168h] [rbp-2D0h]
  __int64 v44; // [rsp+170h] [rbp-2C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+178h] [rbp-2C0h]
  _BYTE *v46; // [rsp+180h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+188h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+190h] [rbp-2A8h]
  __int64 *v49; // [rsp+198h] [rbp-2A0h]
  void **v50; // [rsp+1A0h] [rbp-298h]
  __time64_t v51; // [rsp+1A8h] [rbp-290h]
  __int64 *v52; // [rsp+1B0h] [rbp-288h]
  _BYTE *v53; // [rsp+1B8h] [rbp-280h]
  _BYTE *v54; // [rsp+1C0h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+1C8h] [rbp-270h]
  __int64 *v56; // [rsp+1D0h] [rbp-268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1D8h] [rbp-260h]
  void **v58; // [rsp+1E0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+1E8h] [rbp-250h]
  __int64 v60; // [rsp+1F0h] [rbp-248h]
  __int64 v61; // [rsp+1F8h] [rbp-240h]
  const char *v62; // [rsp+200h] [rbp-238h]
  __int64 v63; // [rsp+208h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+210h] [rbp-228h]
  __int64 *v65; // [rsp+218h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+220h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+228h] [rbp-210h]
  __int64 *v68; // [rsp+230h] [rbp-208h]
  char *v69; // [rsp+238h] [rbp-200h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+240h] [rbp-1F8h]
  const char *v71; // [rsp+248h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+250h] [rbp-1E8h]
  char *v73; // [rsp+258h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+260h] [rbp-1D8h]
  char *v75; // [rsp+268h] [rbp-1D0h]
  char *v76; // [rsp+270h] [rbp-1C8h]
  _BYTE v77[32]; // [rsp+278h] [rbp-1C0h] BYREF
  _BYTE v78[32]; // [rsp+298h] [rbp-1A0h] BYREF
  _BYTE v79[32]; // [rsp+2B8h] [rbp-180h] BYREF
  _BYTE v80[32]; // [rsp+2D8h] [rbp-160h] BYREF
  _BYTE v81[32]; // [rsp+2F8h] [rbp-140h] BYREF
  char v82; // [rsp+318h] [rbp-120h] BYREF
  __int64 v83[4]; // [rsp+338h] [rbp-100h] BYREF
  struct tm Tm; // [rsp+358h] [rbp-E0h] BYREF
  _QWORD v85[4]; // [rsp+380h] [rbp-B8h] BYREF
  _QWORD v86[4]; // [rsp+3A0h] [rbp-98h] BYREF
  _QWORD v87[4]; // [rsp+3C0h] [rbp-78h] BYREF
  _QWORD v88[4]; // [rsp+3E0h] [rbp-58h] BYREF
  _BYTE v89[32]; // [rsp+400h] [rbp-38h] BYREF

  v63 = -2;
  v46 = v77;
  v59 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
          "SLMLog:inside GetExpirationDateFromLicFile");
  sub_1802E9DE0(v59);
  try
  {
    v61 = a2[2];
    if ( v61 != 0 )
    {
      v37 = *((_QWORD *)a3 + 2);
      if ( v37 >= 3 )
      {
        v57 = sub_1802583A0(
                a3,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
                4u,
                0xFFFFFFFFFFFFFFFFuLL);
        std::string::operator=(a3, v57);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
          1,
          0);
      }
      v28 = nullptr;
      v29 = nullptr;
      v30 = 0;
      v66 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
              "\n");
      v7 = sub_1802DDE30(a2, (__int64 *)&v28, v88);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
        1,
        0);
      if ( v7 != 0 )
      {
        v58 = v28;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v39,
          v28,
          (const struct std::_Container_base0 *)&v28);
        v9 = v39;
        v8 = 0;
        v10 = 0;
        v11 = 0;
        while ( 1 )
        {
          v50 = v29;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v41,
            v29,
            (const struct std::_Container_base0 *)&v28);
          if ( (__int64 *)v41[0] == v9 )
            break;
          v56 = v9;
          v42 = (_BYTE *)sub_180293400(v9, 0);
          if ( *v42 == 35 )
          {
            v52 = v9;
            v9 += 4;
            v68 = v52;
          }
          else
          {
            v15 = (const char *)v9;
            if ( (unsigned __int64)v9[3] < 0x10 )
            {
              v19 = v15;
            }
            else
            {
              v19 = v62;
              v19 = *(const char **)v15;
            }
            v64 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
                    v19);
            v44 = *((_QWORD *)a3 + 2);
            if ( *((_QWORD *)a3 + 3) < 0x10u )
            {
              v13 = a3;
            }
            else
            {
              v13 = v70;
              v13 = *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a3;
            }
            v60 = sub_180258D40((__int64)v83, v13, 0, v44);
            v32 = v60;
            if ( aExpires[0] != 0 )
              v31 = strlen("expires");
            else
              v31 = 0;
            v35 = sub_180258D40((__int64)v83, "expires", 0, v31);
            v33 = v35;
            memset(v12, 0, sizeof(v12));
            memset(v34, 0, sizeof(v34));
            if ( v32 != -1 && v33 != -1 )
            {
              v54 = v81;
              v48 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v81, "SLMLog:license code:", (__int64)v83);
              sub_1802E9DE0(v48);
              v72 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
                      ",");
              sub_1802DDE30(v83, v12, v86);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
                1,
                0);
              v67 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87,
                      " ");
              sub_1802DDE30((__int64 *)(v12[0] + 32), v34, v87);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87,
                1,
                0);
              v38 = v78;
              v36 = v34[0] + 96;
              v40 = sub_180247840(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v34[0] + 96));
              v18 = sub_18030AD70(a1, v40);
              v10 = v18;
              v21 = (char *)(v34[0] + 128);
              if ( *(_QWORD *)(v34[0] + 152) < 0x10u )
              {
                String = v21;
              }
              else
              {
                String = v75;
                String = *(char **)v21;
              }
              v11 = atoi(String);
              v20 = (char *)(v12[0] + 64);
              if ( *(_QWORD *)(v12[0] + 88) < 0x10u )
              {
                v24 = v20;
              }
              else
              {
                v24 = v69;
                v24 = *(char **)v20;
              }
              v8 = atoi(v24);
              *a5 = 0;
              sub_180250C60(v34);
              sub_180250C60(v12);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
                1,
                0);
              break;
            }
            if ( v32 != -1 && v33 == -1 )
            {
              v41[1] = v80;
              v43 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v80, "SLMLog:license code:", (__int64)v83);
              sub_1802E9DE0(v43);
              v74 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
                      " ");
              sub_1802DDE30(v83, v12, v85);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
                1,
                0);
              v45 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v82;
              v22 = (const char *)(v12[0] + 416);
              if ( *(_QWORD *)(v12[0] + 440) < 0x10u )
              {
                v17 = v22;
              }
              else
              {
                v17 = v71;
                v17 = *(const char **)v22;
              }
              v47 = sub_180234B70(v45, v17);
              v27 = sub_18030AD70(a1, v47);
              v10 = v27;
              v14 = (char *)(v12[0] + 384);
              if ( *(_QWORD *)(v12[0] + 408) < 0x10u )
              {
                v16 = v14;
              }
              else
              {
                v16 = v76;
                v16 = *(char **)v14;
              }
              v11 = atoi(v16);
              v23 = (char *)(v12[0] + 448);
              if ( *(_QWORD *)(v12[0] + 472) < 0x10u )
              {
                v25 = v23;
              }
              else
              {
                v25 = v73;
                v25 = *(char **)v23;
              }
              v8 = atoi(v25);
              sub_180250C60(v34);
              sub_180250C60(v12);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
                1,
                0);
              break;
            }
            v49 = v9;
            v9 += 4;
            v65 = v49;
            sub_180250C60(v34);
            sub_180250C60(v12);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
              1,
              0);
          }
        }
        if ( v8 > 1900 )
        {
          memset(&Tm, 0, sizeof(Tm));
          Tm.tm_year = v8 - 1900;
          Tm.tm_mon = v10 - 1;
          Tm.tm_mday = v11;
          Tm.tm_hour = 23;
          Tm.tm_min = 59;
          Tm.tm_sec = 59;
          Tm.tm_isdst = -1;
          v51 = mktime64(&Tm);
          *a6 = v51;
        }
      }
      v53 = v79;
      v55 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
              "SLMLog:End VLSaddFeature");
      sub_1802E9DE0(v55);
      sub_180250C60((__int64 *)&v28);
    }
  }
  catch ( ... )
  {
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
    std::string::_Tidy(a3, 1, 0);
    return 0;
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
  std::string::_Tidy(a3, 1, 0);
  return 1;
}
