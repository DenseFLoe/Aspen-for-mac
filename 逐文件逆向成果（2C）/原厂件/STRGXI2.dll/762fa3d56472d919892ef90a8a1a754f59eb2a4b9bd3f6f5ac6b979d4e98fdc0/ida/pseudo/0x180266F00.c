// Hidden C++ exception states: #wind=22
__int64 __fastcall sub_180266F00(__int64 a1, char a2)
{
  __int64 result; // rax
  DWORD CurrentThreadId; // eax
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  char v10; // [rsp+30h] [rbp-C58h] BYREF
  _BYTE v11[3]; // [rsp+31h] [rbp-C57h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-C54h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-C50h] BYREF
  __int64 v14[4]; // [rsp+58h] [rbp-C30h] BYREF
  __int64 v15; // [rsp+78h] [rbp-C10h]
  _BYTE *v16; // [rsp+80h] [rbp-C08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+88h] [rbp-C00h]
  __int64 v18; // [rsp+90h] [rbp-BF8h]
  __int64 v19; // [rsp+98h] [rbp-BF0h]
  _BYTE *v20; // [rsp+A0h] [rbp-BE8h]
  __int64 v21; // [rsp+A8h] [rbp-BE0h]
  __int64 v22; // [rsp+B0h] [rbp-BD8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+B8h] [rbp-BD0h]
  _BYTE *v24; // [rsp+C0h] [rbp-BC8h]
  __int64 v25; // [rsp+C8h] [rbp-BC0h]
  __int64 v26; // [rsp+D0h] [rbp-BB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+D8h] [rbp-BB0h]
  _BYTE *v28; // [rsp+E0h] [rbp-BA8h]
  __int64 v29; // [rsp+E8h] [rbp-BA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+F0h] [rbp-B98h]
  __int64 v31; // [rsp+F8h] [rbp-B90h]
  _BYTE *v32; // [rsp+100h] [rbp-B88h]
  _BYTE *v33; // [rsp+108h] [rbp-B80h]
  __int64 v34; // [rsp+110h] [rbp-B78h]
  _BYTE *v35; // [rsp+118h] [rbp-B70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+120h] [rbp-B68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+128h] [rbp-B60h]
  _BYTE *v38; // [rsp+130h] [rbp-B58h]
  _BYTE *v39; // [rsp+138h] [rbp-B50h]
  _BYTE *v40; // [rsp+140h] [rbp-B48h]
  __int64 v41; // [rsp+148h] [rbp-B40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+150h] [rbp-B38h]
  _BYTE *v43; // [rsp+158h] [rbp-B30h]
  char *v44; // [rsp+160h] [rbp-B28h]
  __int64 v45; // [rsp+168h] [rbp-B20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+170h] [rbp-B18h]
  _BYTE *v47; // [rsp+178h] [rbp-B10h]
  __int64 v48; // [rsp+180h] [rbp-B08h]
  __int64 v49; // [rsp+188h] [rbp-B00h]
  __int64 v50; // [rsp+190h] [rbp-AF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+198h] [rbp-AF0h]
  __int64 v52; // [rsp+1A0h] [rbp-AE8h]
  _BYTE *v53; // [rsp+1A8h] [rbp-AE0h]
  __int64 v54; // [rsp+1B0h] [rbp-AD8h]
  __int64 v55; // [rsp+1B8h] [rbp-AD0h]
  _BYTE *v56; // [rsp+1C0h] [rbp-AC8h]
  _BYTE *v57; // [rsp+1C8h] [rbp-AC0h]
  _BYTE *v58; // [rsp+1D0h] [rbp-AB8h]
  __int64 v59; // [rsp+1D8h] [rbp-AB0h]
  _BYTE *v60; // [rsp+1E0h] [rbp-AA8h]
  _BYTE *v61; // [rsp+1E8h] [rbp-AA0h]
  _BYTE *v62; // [rsp+1F0h] [rbp-A98h]
  __int64 v63; // [rsp+1F8h] [rbp-A90h]
  __int64 v64; // [rsp+200h] [rbp-A88h]
  _BYTE *v65; // [rsp+208h] [rbp-A80h]
  __int64 v66; // [rsp+210h] [rbp-A78h]
  _BYTE *v67; // [rsp+218h] [rbp-A70h]
  __int64 v68; // [rsp+220h] [rbp-A68h]
  _BYTE *v69; // [rsp+228h] [rbp-A60h]
  _BYTE *v70; // [rsp+230h] [rbp-A58h]
  __int64 v71; // [rsp+238h] [rbp-A50h]
  _BYTE *v72; // [rsp+240h] [rbp-A48h]
  char *v73; // [rsp+248h] [rbp-A40h]
  __int64 v74; // [rsp+250h] [rbp-A38h]
  _BYTE *v75; // [rsp+258h] [rbp-A30h]
  __int64 v76; // [rsp+260h] [rbp-A28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+268h] [rbp-A20h]
  __int64 v78; // [rsp+270h] [rbp-A18h]
  char *v79; // [rsp+278h] [rbp-A10h]
  _BYTE *v80; // [rsp+280h] [rbp-A08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v81; // [rsp+288h] [rbp-A00h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+290h] [rbp-9F8h]
  char *v83; // [rsp+298h] [rbp-9F0h]
  __int64 v84; // [rsp+2A0h] [rbp-9E8h]
  _BYTE *v85; // [rsp+2A8h] [rbp-9E0h]
  _BYTE *v86; // [rsp+2B0h] [rbp-9D8h]
  _BYTE *v87; // [rsp+2B8h] [rbp-9D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v88; // [rsp+2C0h] [rbp-9C8h]
  __int64 v89; // [rsp+2C8h] [rbp-9C0h]
  __int64 v90; // [rsp+2D0h] [rbp-9B8h]
  __int64 v91; // [rsp+2D8h] [rbp-9B0h]
  _BYTE v92[32]; // [rsp+2E0h] [rbp-9A8h] BYREF
  _BYTE v93[32]; // [rsp+300h] [rbp-988h] BYREF
  _BYTE v94[32]; // [rsp+320h] [rbp-968h] BYREF
  __int64 v95; // [rsp+340h] [rbp-948h]
  _BYTE v96[32]; // [rsp+348h] [rbp-940h] BYREF
  _BYTE v97[32]; // [rsp+368h] [rbp-920h] BYREF
  _BYTE v98[32]; // [rsp+388h] [rbp-900h] BYREF
  _BYTE v99[32]; // [rsp+3A8h] [rbp-8E0h] BYREF
  _BYTE v100[32]; // [rsp+3C8h] [rbp-8C0h] BYREF
  _BYTE v101[32]; // [rsp+3E8h] [rbp-8A0h] BYREF
  _BYTE v102[32]; // [rsp+408h] [rbp-880h] BYREF
  _BYTE v103[32]; // [rsp+428h] [rbp-860h] BYREF
  _BYTE v104[32]; // [rsp+448h] [rbp-840h] BYREF
  _BYTE v105[32]; // [rsp+468h] [rbp-820h] BYREF
  _BYTE v106[32]; // [rsp+488h] [rbp-800h] BYREF
  _BYTE v107[32]; // [rsp+4A8h] [rbp-7E0h] BYREF
  _BYTE v108[32]; // [rsp+4C8h] [rbp-7C0h] BYREF
  _BYTE v109[32]; // [rsp+4E8h] [rbp-7A0h] BYREF
  _BYTE v110[32]; // [rsp+508h] [rbp-780h] BYREF
  _BYTE v111[32]; // [rsp+528h] [rbp-760h] BYREF
  _BYTE v112[32]; // [rsp+548h] [rbp-740h] BYREF
  _BYTE v113[32]; // [rsp+568h] [rbp-720h] BYREF
  _BYTE v114[32]; // [rsp+588h] [rbp-700h] BYREF
  char v115; // [rsp+5A8h] [rbp-6E0h] BYREF
  _BYTE v116[32]; // [rsp+5C8h] [rbp-6C0h] BYREF
  char v117; // [rsp+5E8h] [rbp-6A0h] BYREF
  _BYTE v118[32]; // [rsp+608h] [rbp-680h] BYREF
  _BYTE v119[32]; // [rsp+628h] [rbp-660h] BYREF
  _BYTE v120[32]; // [rsp+648h] [rbp-640h] BYREF
  _BYTE v121[32]; // [rsp+668h] [rbp-620h] BYREF
  _BYTE v122[32]; // [rsp+688h] [rbp-600h] BYREF
  _BYTE v123[32]; // [rsp+6A8h] [rbp-5E0h] BYREF
  _BYTE v124[32]; // [rsp+6C8h] [rbp-5C0h] BYREF
  char v125; // [rsp+6E8h] [rbp-5A0h] BYREF
  _BYTE v126[32]; // [rsp+708h] [rbp-580h] BYREF
  _BYTE v127[32]; // [rsp+728h] [rbp-560h] BYREF
  _BYTE v128[32]; // [rsp+748h] [rbp-540h] BYREF
  _BYTE v129[32]; // [rsp+768h] [rbp-520h] BYREF
  _BYTE v130[32]; // [rsp+788h] [rbp-500h] BYREF
  _BYTE v131[32]; // [rsp+7A8h] [rbp-4E0h] BYREF
  _BYTE v132[32]; // [rsp+7C8h] [rbp-4C0h] BYREF
  char v133; // [rsp+7E8h] [rbp-4A0h] BYREF
  _BYTE v134[32]; // [rsp+808h] [rbp-480h] BYREF
  _BYTE v135[32]; // [rsp+828h] [rbp-460h] BYREF
  _BYTE v136[32]; // [rsp+848h] [rbp-440h] BYREF
  _BYTE v137[32]; // [rsp+868h] [rbp-420h] BYREF
  _BYTE v138[32]; // [rsp+888h] [rbp-400h] BYREF
  _BYTE v139[32]; // [rsp+8A8h] [rbp-3E0h] BYREF
  _BYTE v140[32]; // [rsp+8C8h] [rbp-3C0h] BYREF
  _BYTE v141[32]; // [rsp+8E8h] [rbp-3A0h] BYREF
  _BYTE v142[32]; // [rsp+908h] [rbp-380h] BYREF
  _BYTE v143[32]; // [rsp+928h] [rbp-360h] BYREF
  _BYTE v144[32]; // [rsp+948h] [rbp-340h] BYREF
  _BYTE v145[40]; // [rsp+968h] [rbp-320h] BYREF
  _QWORD v146[2]; // [rsp+990h] [rbp-2F8h] BYREF
  _BYTE v147[240]; // [rsp+9A0h] [rbp-2E8h] BYREF
  _BYTE v148[240]; // [rsp+A90h] [rbp-1F8h] BYREF
  _QWORD v149[2]; // [rsp+B80h] [rbp-108h] BYREF
  _BYTE v150[248]; // [rsp+B90h] [rbp-F8h] BYREF

  v95 = -2;
  result = (unsigned __int8)sub_1802667A0(a1);
  if ( (_BYTE)result != 0 )
  {
    sub_180247A80(v149, 3u, 1);
    sub_180274D30(v150, *(unsigned int *)(a1 + 256));
    sub_180258350(
      (__int64)v149,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    v67 = v123;
    v91 = sub_180243F70((__int64)v123, "SLMLOG: Entering GetCraceLicStatus(), Coookie: ", (__int64)v13);
    sub_1802E9DE0(v91);
    sub_1802F0DE0(a1 + 568);
    v73 = &v115;
    CurrentThreadId = GetCurrentThreadId();
    v36 = sub_1802584D0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
            CurrentThreadId);
    v17 = v36;
    v19 = sub_180243F10((__int64)v73, (__int64)"SLMLOG: GetCraceLicStatus GetCurrentThreadId = ", (__int64)v36);
    sub_1802E9DE0(v19);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106);
    v10 = 0;
    v11[0] = 0;
    v12 = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 792);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 800));
    v75 = v144;
    v21 = sub_180243F70((__int64)v144, "SLMLOG: Entering GetCraceLicStatus(), myLastGoodServer: ", a1 + 800);
    sub_1802E9DE0(v21);
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288),
           (const char *)&unk_1803D3247) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288));
    }
    if ( unknown_libname_263((__int64)v92) == 0 )
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 840));
    if ( unknown_libname_263(a1 + 840) == 0 && unknown_libname_263(a1 + 288) == 0 )
    {
      sub_180249650(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
        "Not Available");
      *(_DWORD *)(a1 + 832) = 3;
    }
    v79 = &v117;
    v77 = sub_1802584D0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111,
            *(_DWORD *)(a1 + 832));
    v23 = v77;
    v25 = sub_180243F10((__int64)v79, (__int64)"SLMLog:GetCraceLicStatus myReturnCode :", (__int64)v77);
    sub_1802E9DE0(v25);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
      (const char *)&unk_1803D3277);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160));
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
    sub_1802E9320(v96);
    if ( *(_DWORD *)(a1 + 832) != 0 )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
        (const char *)&unk_1803D329B);
      sub_1802DF100(
        (unsigned int)v92,
        (unsigned int)v98,
        (unsigned int)v96,
        (unsigned int)v103,
        *(_DWORD *)(a1 + 832),
        (__int64)v14);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103);
    }
    if ( (unsigned __int8)sub_180277E50(a1 + 608) != 0 )
    {
      if ( (!sub_180243BC0(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288),
               (const char *)&unk_1803D329F)
         || *(_DWORD *)(a1 + 832) != 0)
        && (*(_BYTE *)(a1 + 1184) != 1 || *(_DWORD *)(a1 + 832) == -939519987) )
      {
        if ( (unsigned __int8)sub_1802682E0(a1, a1 + 800) != 0 )
        {
          if ( *(_DWORD *)(a1 + 836) == 5
            || *(_DWORD *)(a1 + 836) == 1011
            || *(_DWORD *)(a1 + 836) == 3
            || *(_DWORD *)(a1 + 836) == -939519992
            || *(_DWORD *)(a1 + 836) == 55
            || *(_DWORD *)(a1 + 836) == 26 )
          {
            v44 = &v125;
            v42 = sub_1802584D0(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
                    *(_DWORD *)(a1 + 836));
            v88 = v42;
            v68 = sub_180243F10(
                    (__int64)v44,
                    (__int64)"SLMLog:Server not reachable:myLastGoodReturnCode:",
                    (__int64)v42);
            sub_1802E9DE0(v68);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107);
            sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
            sub_180247A80(v146, 3u, 1);
            sub_180277590(a1 + 608, &v10, v11, &v12);
            *(_DWORD *)(a1 + 40) = v12;
            if ( v10 == 0 && v11[0] == 0 )
            {
              sub_180274FA0(v147, v12);
              v46 = sub_180258350(
                      (__int64)v146,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
                v46);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108);
              v80 = v137;
              v48 = sub_180243F70((__int64)v137, "SLMLog:myGraceState returned:gsTimeout,mins remain:", (__int64)v93);
              sub_1802E9DE0(v48);
              v70 = v127;
              v50 = sub_180243F70((__int64)v127, "SLMLog:myGraceState returned:gsTimeout,my cookie:", (__int64)v13);
              sub_1802E9DE0(v50);
              *(_DWORD *)(a1 + 120) = 1;
              if ( a2 != 0 )
              {
                v86 = v143;
                v52 = sub_180243F70(
                        (__int64)v143,
                        "SLMLog:FireGraceStateMessage successfully called for client id: ",
                        a1 + 760);
                sub_1802E9DE0(v52);
                v5 = (const char *)sub_1802516D0(v14);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                  v5);
                sub_180260C30(
                  a1,
                  a1 + 760,
                  v12,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                  3);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104);
                v72 = v129;
                v54 = sub_180243F70(
                        (__int64)v129,
                        "SLMLog:FireGraceStateMessage successfully returned gsTimeout for cookie id: ",
                        (__int64)v13);
                sub_1802E9DE0(v54);
              }
            }
            if ( v10 == 1 && v11[0] == 0 )
            {
              sub_180274FA0(v147, v12);
              v82 = sub_180258350(
                      (__int64)v146,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
                v82);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110);
              v56 = v139;
              v74 = sub_180243F70((__int64)v139, "SLMLog:myGraceState returned:gsGrace, mins remain:", (__int64)v93);
              sub_1802E9DE0(v74);
              v58 = v131;
              v90 = sub_180243F70((__int64)v131, "SLMLog:myGraceState returned:gsGrace,my cookie:", (__int64)v13);
              sub_1802E9DE0(v90);
              *(_DWORD *)(a1 + 120) = 2;
              if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
              {
                v60 = v114;
                v76 = sub_180243F70(
                        (__int64)v114,
                        "SLMLog:FireGraceStateMessage successfully called for client id: ",
                        a1 + 760);
                sub_1802E9DE0(v76);
                v6 = (const char *)sub_1802516D0(v14);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                  v6);
                sub_180260C30(
                  a1,
                  a1 + 760,
                  v12,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                  4);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102);
                v62 = v116;
                v84 = sub_180243F70(
                        (__int64)v116,
                        "SLMLog:FireGraceStateMessage successfully returned gsGrace for cookie id: ",
                        (__int64)v13);
                sub_1802E9DE0(v84);
              }
            }
            if ( v10 == 1 && v11[0] == 1 )
            {
              v32 = v118;
              v37 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118,
                      "SLMLog:myGraceState returned:gsUnlicensed: both timeout and grace period expired");
              sub_1802E9DE0(v37);
              v39 = v120;
              v41 = sub_180243F70((__int64)v120, "SLMLog:myGraceState returned:gsUnlicensed,my cookie:", (__int64)v13);
              sub_1802E9DE0(v41);
              *(_DWORD *)(a1 + 120) = 3;
              if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
              {
                v43 = v122;
                v45 = sub_180243F70(
                        (__int64)v122,
                        "SLMLog:FireGraceStateMessage successfully called for client id: ",
                        a1 + 760);
                sub_1802E9DE0(v45);
                v7 = (const char *)sub_1802516D0(v14);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
                  v7);
                sub_180260C30(
                  a1,
                  a1 + 760,
                  v12,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
                  5);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
                v47 = v124;
                v49 = sub_180243F70(
                        (__int64)v124,
                        "SLMLog:FireGraceStateMessage successfully returned gsUnlicensed for cookie id: ",
                        (__int64)v13);
                sub_1802E9DE0(v49);
              }
            }
            sub_18024AD00((__int64)v146);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
          }
          else
          {
            sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
            sub_180274240(v148, 2, 1);
            sub_180249A60((__int64)v148, *(_DWORD *)(a1 + 836));
            v51 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18027E350(v148, v112);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
              v51);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v112);
            v53 = v126;
            v55 = sub_180243F70((__int64)v126, "SLMLog:myGraceState returned:myLastGoodReturnCode:", (__int64)v94);
            sub_1802E9DE0(v55);
            v57 = v128;
            v59 = sub_180243F70(
                    (__int64)v128,
                    "SLMLog:myGraceState returned:gsUnlicensed: Unknown return code.",
                    (__int64)v94);
            sub_1802E9DE0(v59);
            v61 = v130;
            v63 = sub_180243F70((__int64)v130, "SLMLog:myGraceState returned:gsUnlicensed,my cookie:", (__int64)v13);
            sub_1802E9DE0(v63);
            *(_DWORD *)(a1 + 120) = 3;
            if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
            {
              v65 = v132;
              v15 = sub_180243F70(
                      (__int64)v132,
                      "SLMLog:FireGraceStateMessage successfully called for client id: ",
                      a1 + 760);
              sub_1802E9DE0(v15);
              v8 = (const char *)sub_1802516D0(v14);
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                v8);
              sub_180260C30(
                a1,
                a1 + 760,
                v12,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                5);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
              v69 = v134;
              v71 = sub_180243F70(
                      (__int64)v134,
                      "SLMLog:FireGraceStateMessage successfully returned gsUnlicensed for cookie id: ",
                      (__int64)v13);
              sub_1802E9DE0(v71);
            }
            sub_180276720(v148);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
          }
        }
        else
        {
          v35 = v135;
          v64 = sub_180243F70(
                  (__int64)v135,
                  "SLMLog:myGraceState returned:gsUnlicensed: Not in the config list, my cookie:",
                  (__int64)v13);
          sub_1802E9DE0(v64);
          *(_DWORD *)(a1 + 120) = 3;
          if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
          {
            v38 = v113;
            v78 = sub_180243F70(
                    (__int64)v113,
                    "SLMLog:FireGraceStateMessage successfully called for client id: ",
                    a1 + 760);
            sub_1802E9DE0(v78);
            v4 = (const char *)sub_1802516D0(v14);
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
              v4);
            sub_180260C30(
              a1,
              a1 + 760,
              v12,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
              5);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105);
            v40 = v145;
            v66 = sub_180243F70(
                    (__int64)v145,
                    "SLMLog:FireGraceStateMessage successfully returned gsUnlicensed for cookie id: ",
                    (__int64)v13);
            sub_1802E9DE0(v66);
          }
        }
      }
      else
      {
        v83 = &v133;
        v81 = sub_1802584D0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
                *(_DWORD *)(a1 + 832));
        v27 = v81;
        v29 = sub_180243F10((__int64)v83, (__int64)"SLMLog:GetCraceLicStatus myReturnCode :", (__int64)v81);
        sub_1802E9DE0(v29);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109);
        v85 = v119;
        v31 = sub_180243F70((__int64)v119, "SLMLog:myGraceState returned:gsNormal, my cookie:", (__int64)v13);
        sub_1802E9DE0(v31);
        *(_DWORD *)(a1 + 120) = 0;
        if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
        {
          v87 = v141;
          v89 = sub_180243F70(
                  (__int64)v141,
                  "SLMLog:FireGraceStateMessage successfully called for client id: ",
                  a1 + 760);
          sub_1802E9DE0(v89);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
            byte_1803D32D6);
          sub_180260C30(
            a1,
            a1 + 760,
            -1,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
            2);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
          v33 = v121;
          v34 = sub_180243F70(
                  (__int64)v121,
                  "SLMLog:FireGraceStateMessage successfully returned gsNormal for cookie id: ",
                  (__int64)v13);
          sub_1802E9DE0(v34);
        }
      }
    }
    else if ( sub_180243A50(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 800),
                (const char *)&unk_1803D30E5)
           && sub_180243A50(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288),
                (const char *)&unk_1803D30E6) )
    {
      v16 = v136;
      v18 = sub_180243F70((__int64)v136, "SLMLog:myGraceState returned:gsNonActivated for my cookie:", (__int64)v13);
      sub_1802E9DE0(v18);
      *(_DWORD *)(a1 + 120) = 4;
      v12 = 0;
      *(_DWORD *)(a1 + 40) = 0;
      if ( a2 != 0 || *(_BYTE *)(a1 + 885) == 0 )
      {
        v20 = v138;
        v22 = sub_180243F70((__int64)v138, "SLMLog:FireGraceStateMessage successfully called for client id: ", a1 + 760);
        sub_1802E9DE0(v22);
        v9 = (const char *)sub_1802516D0(v14);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97, v9);
        sub_180260C30(
          a1,
          a1 + 760,
          v12,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
          6);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
        v24 = v140;
        v26 = sub_180243F70(
                (__int64)v140,
                "SLMLog:FireGraceStateMessage successfully returned gsNonActivated for cookie id: ",
                (__int64)v13);
        sub_1802E9DE0(v26);
      }
    }
    sub_1802F1950(a1 + 568);
    v28 = v142;
    v30 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v142,
            "SLMLOG: Exiting GetCraceLicStatus()");
    sub_1802E9DE0(v30);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    return sub_18024AD00((__int64)v149);
  }
  return result;
}
