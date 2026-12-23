// Hidden C++ exception states: #wind=34
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803222E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        char a2)
{
  _QWORD v3[3]; // [rsp+28h] [rbp-980h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+40h] [rbp-968h]
  _BYTE *v5; // [rsp+48h] [rbp-960h]
  _BYTE *v6; // [rsp+50h] [rbp-958h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-950h]
  _BYTE *v8; // [rsp+60h] [rbp-948h]
  _BYTE *v9; // [rsp+68h] [rbp-940h]
  _BYTE *v10; // [rsp+70h] [rbp-938h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+78h] [rbp-930h]
  char *v12; // [rsp+80h] [rbp-928h]
  _BYTE *v13; // [rsp+88h] [rbp-920h]
  _QWORD v14[3]; // [rsp+90h] [rbp-918h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+A8h] [rbp-900h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+B0h] [rbp-8F8h]
  char *v17; // [rsp+B8h] [rbp-8F0h]
  _BYTE *v18; // [rsp+C0h] [rbp-8E8h]
  _QWORD **v19; // [rsp+C8h] [rbp-8E0h]
  char *v20; // [rsp+D0h] [rbp-8D8h]
  char *v21; // [rsp+D8h] [rbp-8D0h]
  char *v22; // [rsp+E0h] [rbp-8C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v23; // [rsp+E8h] [rbp-8C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+F0h] [rbp-8B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F8h] [rbp-8B0h]
  _BYTE *v26; // [rsp+100h] [rbp-8A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+108h] [rbp-8A0h]
  char *v28; // [rsp+110h] [rbp-898h]
  _BYTE *v29; // [rsp+118h] [rbp-890h]
  char *v30; // [rsp+120h] [rbp-888h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+128h] [rbp-880h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+130h] [rbp-878h]
  char *v33; // [rsp+138h] [rbp-870h]
  _BYTE *v34; // [rsp+140h] [rbp-868h]
  _QWORD **v35; // [rsp+148h] [rbp-860h]
  char *v36; // [rsp+150h] [rbp-858h]
  char *v37; // [rsp+158h] [rbp-850h]
  char *v38; // [rsp+160h] [rbp-848h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v39; // [rsp+168h] [rbp-840h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+170h] [rbp-838h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+178h] [rbp-830h]
  _BYTE *v42; // [rsp+180h] [rbp-828h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+188h] [rbp-820h]
  char *v44; // [rsp+190h] [rbp-818h]
  _BYTE *v45; // [rsp+198h] [rbp-810h]
  char *v46; // [rsp+1A0h] [rbp-808h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+1A8h] [rbp-800h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+1B0h] [rbp-7F8h]
  char *v49; // [rsp+1B8h] [rbp-7F0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v50; // [rsp+1C0h] [rbp-7E8h]
  _QWORD **v51; // [rsp+1C8h] [rbp-7E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+1D0h] [rbp-7D8h]
  char *v53; // [rsp+1D8h] [rbp-7D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v54; // [rsp+1E0h] [rbp-7C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v55; // [rsp+1E8h] [rbp-7C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+1F0h] [rbp-7B8h]
  _BYTE *v57; // [rsp+1F8h] [rbp-7B0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v58; // [rsp+200h] [rbp-7A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+208h] [rbp-7A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+210h] [rbp-798h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+218h] [rbp-790h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v62; // [rsp+220h] [rbp-788h]
  __int64 *v63; // [rsp+228h] [rbp-780h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+230h] [rbp-778h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+238h] [rbp-770h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***v66; // [rsp+240h] [rbp-768h]
  _QWORD **v67; // [rsp+248h] [rbp-760h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+250h] [rbp-758h]
  char *v69; // [rsp+258h] [rbp-750h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+260h] [rbp-748h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+268h] [rbp-740h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+270h] [rbp-738h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v73[4]; // [rsp+278h] [rbp-730h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74[4]; // [rsp+298h] [rbp-710h] BYREF
  _QWORD v75[3]; // [rsp+2B8h] [rbp-6F0h] BYREF
  _QWORD **v76; // [rsp+2D0h] [rbp-6D8h]
  _QWORD v77[3]; // [rsp+2D8h] [rbp-6D0h] BYREF
  _QWORD **v78; // [rsp+2F0h] [rbp-6B8h]
  _QWORD v79[3]; // [rsp+2F8h] [rbp-6B0h] BYREF
  _QWORD **v80; // [rsp+310h] [rbp-698h]
  _QWORD v81[3]; // [rsp+318h] [rbp-690h] BYREF
  _QWORD **v82; // [rsp+330h] [rbp-678h]
  __time64_t v83[4]; // [rsp+338h] [rbp-670h] BYREF
  __time64_t Time; // [rsp+358h] [rbp-650h] BYREF
  char v85; // [rsp+360h] [rbp-648h] BYREF
  char v86; // [rsp+378h] [rbp-630h] BYREF
  char v87; // [rsp+390h] [rbp-618h] BYREF
  char v88; // [rsp+3A8h] [rbp-600h] BYREF
  char v89; // [rsp+3C0h] [rbp-5E8h] BYREF
  char v90; // [rsp+3D8h] [rbp-5D0h] BYREF
  char v91; // [rsp+3F0h] [rbp-5B8h] BYREF
  char v92; // [rsp+408h] [rbp-5A0h] BYREF
  _BYTE v93[24]; // [rsp+420h] [rbp-588h] BYREF
  char v94; // [rsp+438h] [rbp-570h] BYREF
  char v95; // [rsp+450h] [rbp-558h] BYREF
  char v96; // [rsp+468h] [rbp-540h] BYREF
  char v97; // [rsp+480h] [rbp-528h] BYREF
  char v98; // [rsp+498h] [rbp-510h] BYREF
  char v99; // [rsp+4B0h] [rbp-4F8h] BYREF
  char v100; // [rsp+4C8h] [rbp-4E0h] BYREF
  char v101; // [rsp+4E0h] [rbp-4C8h] BYREF
  _BYTE v102[32]; // [rsp+4F8h] [rbp-4B0h] BYREF
  _BYTE v103[32]; // [rsp+518h] [rbp-490h] BYREF
  _BYTE v104[32]; // [rsp+538h] [rbp-470h] BYREF
  _BYTE v105[32]; // [rsp+558h] [rbp-450h] BYREF
  _BYTE v106[32]; // [rsp+578h] [rbp-430h] BYREF
  _BYTE v107[32]; // [rsp+598h] [rbp-410h] BYREF
  _BYTE v108[32]; // [rsp+5B8h] [rbp-3F0h] BYREF
  _BYTE v109[32]; // [rsp+5D8h] [rbp-3D0h] BYREF
  _BYTE v110[32]; // [rsp+5F8h] [rbp-3B0h] BYREF
  _BYTE v111[32]; // [rsp+618h] [rbp-390h] BYREF
  _BYTE v112[32]; // [rsp+638h] [rbp-370h] BYREF
  _BYTE v113[32]; // [rsp+658h] [rbp-350h] BYREF
  _BYTE v114[16]; // [rsp+678h] [rbp-330h] BYREF
  __int64 v115; // [rsp+688h] [rbp-320h]
  __int64 v116; // [rsp+690h] [rbp-318h]
  __int64 v117[4]; // [rsp+698h] [rbp-310h] BYREF
  _BYTE v118[32]; // [rsp+6B8h] [rbp-2F0h] BYREF
  _BYTE v119[32]; // [rsp+6D8h] [rbp-2D0h] BYREF
  __int64 v120[4]; // [rsp+6F8h] [rbp-2B0h] BYREF
  _BYTE v121[32]; // [rsp+718h] [rbp-290h] BYREF
  _BYTE v122[32]; // [rsp+738h] [rbp-270h] BYREF
  __int64 v123[4]; // [rsp+758h] [rbp-250h] BYREF
  _BYTE v124[32]; // [rsp+778h] [rbp-230h] BYREF
  __int64 v125[4]; // [rsp+798h] [rbp-210h] BYREF
  __int64 v126[4]; // [rsp+7B8h] [rbp-1F0h] BYREF
  _BYTE v127[32]; // [rsp+7D8h] [rbp-1D0h] BYREF
  _BYTE v128[32]; // [rsp+7F8h] [rbp-1B0h] BYREF
  __int64 v129[4]; // [rsp+818h] [rbp-190h] BYREF
  __int64 v130[4]; // [rsp+838h] [rbp-170h] BYREF
  __int64 v131[4]; // [rsp+858h] [rbp-150h] BYREF
  _BYTE v132[32]; // [rsp+878h] [rbp-130h] BYREF
  _BYTE v133[32]; // [rsp+898h] [rbp-110h] BYREF
  _BYTE v134[32]; // [rsp+8B8h] [rbp-F0h] BYREF
  _BYTE v135[32]; // [rsp+8D8h] [rbp-D0h] BYREF
  _BYTE v136[32]; // [rsp+8F8h] [rbp-B0h] BYREF
  _BYTE v137[32]; // [rsp+918h] [rbp-90h] BYREF
  _BYTE v138[32]; // [rsp+938h] [rbp-70h] BYREF
  _BYTE v139[32]; // [rsp+958h] [rbp-50h] BYREF
  _BYTE v140[32]; // [rsp+978h] [rbp-30h] BYREF

  v83[3] = -2;
  v57 = v102;
  v71 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
          "SLMLOG: Entering MakeHardwareLock");
  sub_1802E9DE0(v71);
  v115 = 0;
  v116 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114, 0, 0);
  if ( (dword_18054D3D0 & 1) == 0 )
  {
    dword_18054D3D0 |= 1u;
    qword_18054D3B8[0] = 0;
    qword_18054D3B8[1] = 0;
    qword_18054D3B8[2] = 0;
    atexit(sub_1803C86F0);
  }
  time64(&Time);
  if ( byte_18054D3E0 == 0 )
  {
    byte_18054D3E0 = sub_180320880((__int64)qword_18054D3B8);
    time64(&::Time);
  }
  if ( byte_18054D3E0 != 0 )
  {
    v6 = v106;
    v61 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
            "SLMLOG: before MakeHardwareLock:FilterDevicesByRemovable");
    sub_1802E9DE0(v61);
    memset(v3, 0, sizeof(v3));
    v8 = v93;
    v63 = (__int64 *)sub_180320640((__int64)v93, (__int64)qword_18054D3B8);
    sub_180321160(0, v63, (__int64)v3);
    v10 = v110;
    v65 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByRemovable");
    sub_1802E9DE0(v65);
    if ( a2 < 0 )
    {
      memset(v73, 0, 24);
      v12 = &v87;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v126, "HID");
      v67 = (_QWORD **)sub_180320640((__int64)v12, (__int64)v3);
      sub_180320F50(v126, v67, (__int64)v73);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v126,
        1,
        0);
      v69 = &v97;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118, "HID");
      v50 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v69, (__int64)v73);
      v16 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              (__int64)v118,
              v50);
      v68 = v16;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v16,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118,
        1,
        0);
      sub_180324550(v73);
    }
    v18 = v108;
    v52 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(HID)");
    sub_1802E9DE0(v52);
    if ( (a2 & 0x40) != 0 )
    {
      memset(v74, 0, 24);
      v20 = &v89;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v120, "USB");
      v82 = (_QWORD **)sub_180320640((__int64)v20, (__int64)v3);
      sub_180320F50(v120, v82, (__int64)v74);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v120,
        1,
        0);
      v22 = &v90;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122, "USB: ");
      v54 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v22, (__int64)v74);
      v24 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
              (__int64)v122,
              v54);
      v70 = v24;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v24,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
        1,
        0);
      sub_180324550(v74);
    }
    v26 = v103;
    v56 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
            "SLMLOG: after MakeHardwareLock: FilterDevicesByEnumerator(USB)");
    sub_1802E9DE0(v56);
    if ( (a2 & 0x20) != 0 )
    {
      memset(v75, 0, sizeof(v75));
      v28 = &v91;
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
        "LPTENUM");
      v76 = (_QWORD **)sub_180320640((__int64)v28, (__int64)v3);
      sub_180320F50(v129, v76, (__int64)v75);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
        1,
        0);
      v30 = &v92;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127, "LPT");
      v58 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v30, (__int64)v75);
      v32 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
              (__int64)v127,
              v58);
      v72 = v32;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v32,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127,
        1,
        0);
      sub_180324550(v75);
    }
    v34 = v105;
    v60 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
            "SLMLOG: after MakeHardwareLock:  FilterDevicesByEnumerator(LPTENUM)");
    sub_1802E9DE0(v60);
    if ( (a2 & 0x10) != 0 )
    {
      memset(v77, 0, sizeof(v77));
      v36 = &v99;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123, "IDE");
      v80 = (_QWORD **)sub_180320640((__int64)v36, (__int64)v3);
      sub_180320F50(v123, v80, (__int64)v77);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
        1,
        0);
      v38 = &v94;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124, "IDE");
      v62 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v38, (__int64)v77);
      v40 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137,
              (__int64)v124,
              v62);
      v73[3] = v40;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v40,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124,
        1,
        0);
      sub_180324550(v77);
    }
    v42 = v107;
    v64 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(IDE)");
    sub_1802E9DE0(v64);
    if ( (a2 & 8) != 0 )
    {
      memset(v79, 0, sizeof(v79));
      v44 = &v101;
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
        "STORAGE");
      v78 = (_QWORD **)sub_180320640((__int64)v44, (__int64)v3);
      sub_180320F50(v117, v78, (__int64)v79);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
        1,
        0);
      v46 = &v96;
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
        "Storage: ");
      v66 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v46, (__int64)v79);
      v48 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
              (__int64)v128,
              v66);
      v74[3] = v48;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v48,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
        1,
        0);
      sub_180324550(v79);
    }
    v13 = v109;
    v15 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(STORAGE)");
    sub_1802E9DE0(v15);
    if ( (a2 & 4) != 0 )
    {
      memset(v81, 0, sizeof(v81));
      v17 = &v100;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130, "ACPI");
      v19 = (_QWORD **)sub_180320640((__int64)v17, (__int64)v3);
      sub_180320F50(v130, v19, (__int64)v81);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
        1,
        0);
      v21 = &v98;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132, "ACPI");
      v23 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v21, (__int64)v81);
      v25 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v140,
              (__int64)v132,
              v23);
      v27 = v25;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v25,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v140,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
        1,
        0);
      sub_180324550(v81);
    }
    v29 = v111;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(ACPI)");
    sub_1802E9DE0(v31);
    if ( (a2 & 2) != 0 )
    {
      memset(v83, 0, 24);
      v33 = &v95;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131, "PCI");
      v35 = (_QWORD **)sub_180320640((__int64)v33, (__int64)v3);
      sub_180320F50(v131, v35, (__int64)v83);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
        1,
        0);
      v37 = &v85;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v119, "PCI");
      v39 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v37, (__int64)v83);
      v41 = sub_180322020(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
              (__int64)v119,
              v39);
      v43 = v41;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v41,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v119,
        1,
        0);
      sub_180324550(v83);
    }
    v45 = v113;
    v47 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v113,
            "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(PCI)");
    sub_1802E9DE0(v47);
    if ( (a2 & 1) != 0 )
    {
      memset(v14, 0, sizeof(v14));
      v49 = &v86;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v125, "ROOT");
      v51 = (_QWORD **)sub_180320640((__int64)v49, (__int64)v3);
      sub_180320F50(v125, v51, (__int64)v14);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v125,
        1,
        0);
      v53 = &v88;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121, "ROOT");
      v55 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***)sub_180320640((__int64)v53, (__int64)v14);
      v4 = sub_180322020(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v139,
             (__int64)v121,
             v55);
      v59 = v4;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
        v4,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v139,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121,
        1,
        0);
      sub_180324550(v14);
    }
    v5 = v104;
    v7 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
           "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(ROOT)");
    sub_1802E9DE0(v7);
    sub_180324550(v3);
  }
  v9 = v112;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v112,
          "SLMLOG: Exiting MakeHardwareLock");
  sub_1802E9DE0(v11);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(
    a1,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114, 1, 0);
  return a1;
}
