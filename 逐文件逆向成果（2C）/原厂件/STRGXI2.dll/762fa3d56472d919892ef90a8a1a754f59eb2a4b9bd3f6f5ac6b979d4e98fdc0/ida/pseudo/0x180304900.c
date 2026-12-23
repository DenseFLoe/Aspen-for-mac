// Hidden C++ exception states: #wind=20
__int64 __fastcall sub_180304900(
        int a1,
        __int64 *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 *a4,
        int *a5,
        _DWORD *a6)
{
  _BYTE v7[32]; // [rsp+0h] [rbp-1868h] BYREF
  char v8; // [rsp+30h] [rbp-1838h]
  unsigned __int8 v9; // [rsp+31h] [rbp-1837h]
  BOOL v10; // [rsp+34h] [rbp-1834h]
  unsigned int v11; // [rsp+38h] [rbp-1830h]
  BOOL v12; // [rsp+3Ch] [rbp-182Ch]
  __int64 v13; // [rsp+40h] [rbp-1828h]
  char *v14; // [rsp+48h] [rbp-1820h]
  const char *v15; // [rsp+50h] [rbp-1818h]
  std::ios_base *v16; // [rsp+58h] [rbp-1810h]
  const char *v17; // [rsp+60h] [rbp-1808h]
  char *Source; // [rsp+68h] [rbp-1800h]
  char *v19; // [rsp+70h] [rbp-17F8h]
  char *v20; // [rsp+78h] [rbp-17F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+80h] [rbp-17E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+88h] [rbp-17E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+90h] [rbp-17D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+98h] [rbp-17D0h]
  char *v25; // [rsp+A0h] [rbp-17C8h]
  unsigned __int64 v26; // [rsp+A8h] [rbp-17C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+B0h] [rbp-17B8h]
  __int64 v28; // [rsp+B8h] [rbp-17B0h]
  _BYTE *v29; // [rsp+C0h] [rbp-17A8h]
  __int64 v30; // [rsp+C8h] [rbp-17A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+D0h] [rbp-1798h]
  __int64 v32; // [rsp+D8h] [rbp-1790h]
  char *v33; // [rsp+E0h] [rbp-1788h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+E8h] [rbp-1780h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F0h] [rbp-1778h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+F8h] [rbp-1770h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+100h] [rbp-1768h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+108h] [rbp-1760h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+110h] [rbp-1758h]
  char *v40; // [rsp+118h] [rbp-1750h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+120h] [rbp-1748h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+128h] [rbp-1740h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+130h] [rbp-1738h]
  _BYTE *v44; // [rsp+138h] [rbp-1730h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+140h] [rbp-1728h]
  int v46; // [rsp+148h] [rbp-1720h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+150h] [rbp-1718h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+158h] [rbp-1710h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+160h] [rbp-1708h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+168h] [rbp-1700h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+170h] [rbp-16F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+178h] [rbp-16F0h]
  char *v53; // [rsp+180h] [rbp-16E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+188h] [rbp-16E0h]
  char *v55; // [rsp+190h] [rbp-16D8h]
  int v56[2]; // [rsp+198h] [rbp-16D0h]
  char *v57; // [rsp+1A0h] [rbp-16C8h]
  int v58[2]; // [rsp+1A8h] [rbp-16C0h]
  char *v59; // [rsp+1B0h] [rbp-16B8h]
  _BYTE *v60; // [rsp+1B8h] [rbp-16B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+1C0h] [rbp-16A8h]
  __int64 v62; // [rsp+1C8h] [rbp-16A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+1D0h] [rbp-1698h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+1D8h] [rbp-1690h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1E0h] [rbp-1688h]
  __int64 v66; // [rsp+1E8h] [rbp-1680h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+1F0h] [rbp-1678h]
  __int64 v68; // [rsp+1F8h] [rbp-1670h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+200h] [rbp-1668h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+208h] [rbp-1660h]
  __int64 v71; // [rsp+210h] [rbp-1658h]
  const char *v72; // [rsp+220h] [rbp-1648h]
  char *v73; // [rsp+228h] [rbp-1640h]
  __int64 v74; // [rsp+238h] [rbp-1630h]
  _QWORD v75[2]; // [rsp+240h] [rbp-1628h] BYREF
  char v76[8]; // [rsp+250h] [rbp-1618h] BYREF
  _BYTE v77[128]; // [rsp+258h] [rbp-1610h] BYREF
  _QWORD v78[13]; // [rsp+2D8h] [rbp-1590h] BYREF
  _BYTE v79[32]; // [rsp+340h] [rbp-1528h] BYREF
  char v80; // [rsp+360h] [rbp-1508h] BYREF
  char v81; // [rsp+380h] [rbp-14E8h] BYREF
  char v82; // [rsp+3A0h] [rbp-14C8h] BYREF
  _BYTE v83[32]; // [rsp+3C0h] [rbp-14A8h] BYREF
  char v84; // [rsp+3E0h] [rbp-1488h] BYREF
  char v85; // [rsp+400h] [rbp-1468h] BYREF
  _BYTE v86[32]; // [rsp+420h] [rbp-1448h] BYREF
  char v87; // [rsp+440h] [rbp-1428h] BYREF
  char v88; // [rsp+460h] [rbp-1408h] BYREF
  char v89; // [rsp+480h] [rbp-13E8h] BYREF
  char v90; // [rsp+4A0h] [rbp-13C8h] BYREF
  __int64 v91[3]; // [rsp+4C0h] [rbp-13A8h] BYREF
  unsigned __int64 v92; // [rsp+4D8h] [rbp-1390h]
  _BYTE v93[16]; // [rsp+4E0h] [rbp-1388h] BYREF
  unsigned __int64 v94; // [rsp+4F0h] [rbp-1378h]
  __int64 v95[4]; // [rsp+500h] [rbp-1368h] BYREF
  __int64 v96[4]; // [rsp+520h] [rbp-1348h] BYREF
  __int64 v97[4]; // [rsp+540h] [rbp-1328h] BYREF
  __int64 v98[4]; // [rsp+560h] [rbp-1308h] BYREF
  __int64 v99[4]; // [rsp+580h] [rbp-12E8h] BYREF
  __int64 v100[4]; // [rsp+5A0h] [rbp-12C8h] BYREF
  __int64 v101[4]; // [rsp+5C0h] [rbp-12A8h] BYREF
  _BYTE v102[32]; // [rsp+5E0h] [rbp-1288h] BYREF
  _BYTE v103[32]; // [rsp+600h] [rbp-1268h] BYREF
  _BYTE v104[32]; // [rsp+620h] [rbp-1248h] BYREF
  _BYTE v105[32]; // [rsp+640h] [rbp-1228h] BYREF
  _BYTE v106[32]; // [rsp+660h] [rbp-1208h] BYREF
  _BYTE v107[32]; // [rsp+680h] [rbp-11E8h] BYREF
  _BYTE v108[32]; // [rsp+6A0h] [rbp-11C8h] BYREF
  _BYTE v109[32]; // [rsp+6C0h] [rbp-11A8h] BYREF
  _BYTE v110[32]; // [rsp+6E0h] [rbp-1188h] BYREF
  __int64 v111[18]; // [rsp+700h] [rbp-1168h] BYREF
  int v112; // [rsp+794h] [rbp-10D4h]
  int v113; // [rsp+79Ch] [rbp-10CCh]
  int v114; // [rsp+7A4h] [rbp-10C4h]
  char v115; // [rsp+862h] [rbp-1006h]
  int v116; // [rsp+10FFh] [rbp-769h]
  int v117; // [rsp+113Fh] [rbp-729h]
  char name[1024]; // [rsp+1450h] [rbp-418h] BYREF

  v71 = -2;
  v46 = 0;
  v60 = v79;
  v24 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
          "SLMLog:Entering GetAvailableLicenseCount.");
  sub_1802E9DE0(v24);
  v8 = 0;
  sub_180247A80(v75, 3u, 1);
  v62 = *((_QWORD *)a3 + 2);
  if ( v62 != 0 )
  {
    sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93, a3);
    v26 = v94;
    v64 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
            4u,
            v94);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
      v64);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106, 1, 0);
    v28 = *a2;
    v13 = v28;
    while ( 1 )
    {
      v30 = a2[1];
      v68 = v30;
      v10 = v13 == v30;
      v12 = v13 != v30;
      if ( v13 == v30 )
        break;
      v32 = v13;
      sub_180243E50((__int64)v91, v13, "_");
      v70 = sub_18026A7A0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
        v70);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
        1,
        0);
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99, &Default);
      sub_18027E3A0((__int64)v77, v99);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
        1,
        0);
      if ( v7 == (_BYTE *)-576LL )
        v19 = nullptr;
      else
        v19 = v76;
      sub_1802883A0((__int64)v19, v91);
      v53 = &v87;
      v61 = sub_180258350(
              (__int64)v75,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103);
      v35 = v61;
      v37 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v53,
                                                                                                    (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: licenseName ",
                                                                                                    (__int64)v61);
      sub_1802E9DE0(v37);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
        1,
        0);
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
        &Default);
      sub_18027E3A0((__int64)v77, v101);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
        1,
        0);
      if ( v7 == (_BYTE *)-576LL )
        v20 = nullptr;
      else
        v20 = v76;
      sub_1802883A0((__int64)v20, a4);
      v55 = &v85;
      v69 = sub_180258350(
              (__int64)v75,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104);
      v39 = v69;
      v41 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v55,
                                                                                                    (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: version ",
                                                                                                    (__int64)v69);
      sub_1802E9DE0(v41);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
        1,
        0);
      LODWORD(v111[0]) = 3397;
      v115 = 0;
      if ( (unsigned __int64)a4[3] < 0x10 )
      {
        v14 = (char *)a4;
      }
      else
      {
        v14 = v73;
        v14 = (char *)*a4;
      }
      if ( v92 < 0x10 )
        Source = (char *)v91;
      else
        Source = (char *)v91[0];
      *a6 = sub_180019890(Source, v14, 0, 0, (__int64)v111);
      if ( *a6 == 0 )
      {
        v8 = 1;
        *a5 = v112 - v114 - v113;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
          &Default);
        sub_18027E3A0((__int64)v77, v100);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
          1,
          0);
        sub_180274D30((__int64)v76, v112);
        v57 = &v81;
        v63 = sub_180258350(
                (__int64)v75,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102);
        v43 = v63;
        v45 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v57, (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: finfo.num_licenses ", (__int64)v63);
        sub_1802E9DE0(v45);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
          1,
          0);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
          &Default);
        sub_18027E3A0((__int64)v77, v98);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
          1,
          0);
        sub_180274D30((__int64)v76, v114);
        v59 = &v80;
        v67 = sub_180258350(
                (__int64)v75,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108);
        v47 = v67;
        v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v59, (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: finfo.lic_from_free_pool ", (__int64)v67);
        sub_1802E9DE0(v49);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
          1,
          0);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
          &Default);
        sub_18027E3A0((__int64)v77, v96);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
          1,
          0);
        sub_180274D30((__int64)v76, v113);
        v33 = &v82;
        v65 = sub_180258350(
                (__int64)v75,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110);
        v51 = v65;
        v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v33, (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: finfo.lic_from_resv ", (__int64)v65);
        sub_1802E9DE0(v34);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
          1,
          0);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
          &Default);
        sub_18027E3A0((__int64)v77, v97);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
          1,
          0);
        sub_180274D30((__int64)v76, v117);
        v40 = &v84;
        v36 = sub_180258350(
                (__int64)v75,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105);
        v38 = v36;
        v42 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v40, (__int64)"SLMLOG:GetAvailableLicenseCount VLSgetFeatureInfo: finfo.commuted_keys ", (__int64)v36);
        sub_1802E9DE0(v42);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
          1,
          0);
        if ( *a5 == 0 && v116 > 1 )
        {
          gethostname(name, 1023);
          v44 = v86;
          v48 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v88;
          v52 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v90;
          v21 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
                  name);
          v54 = v21;
          if ( (unsigned __int64)a4[3] < 0x10 )
          {
            v17 = (const char *)a4;
          }
          else
          {
            v17 = v72;
            v17 = (const char *)*a4;
          }
          v50 = sub_180234B70(v48, v17);
          *(_QWORD *)v56 = v50;
          if ( v92 < 0x10 )
            v15 = (const char *)v91;
          else
            v15 = (const char *)v91[0];
          *(_QWORD *)v58 = sub_180234B70(v52, v15);
          v11 = sub_1803081D0(a1, v58[0], v56[0], v116, v54);
          if ( v116 > v11 )
            *a5 = v116 - v11;
        }
LABEL_27:
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
          1,
          0);
        break;
      }
      if ( *a6 == 5 || *a6 == 1011 || *a6 == 3 || *a6 == -939519992 )
        goto LABEL_27;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
        1,
        0);
      v66 = v13;
      v13 += 32;
      v74 = v66;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93, 1, 0);
  }
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95, &Default);
  sub_18027E3A0((__int64)v77, v95);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95, 1, 0);
  sub_180274FA0((__int64)v76, *a5);
  v25 = &v89;
  v22 = sub_180258350(
          (__int64)v75,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109);
  v23 = v22;
  v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v25,
                                                                                                (__int64)"SLMLOG:GetAvailableLicenseCount: count= ",
                                                                                                (__int64)v22);
  sub_1802E9DE0(v27);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109, 1, 0);
  v29 = v83;
  v31 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
          "SLMLog:Exiting GetAvailableLicenseCount.");
  sub_1802E9DE0(v31);
  v9 = v8;
  sub_180248E40((__int64)v78);
  v16 = (std::ios_base *)v78;
  v78[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v78);
  sub_180250C60(a2);
  return v9;
}
