// Hidden C++ exception states: #wind=12
__int64 sub_1802E5590()
{
  __int64 result; // rax
  int Error; // eax
  int v2; // eax
  _BYTE v3[32]; // [rsp+0h] [rbp-DA8h] BYREF
  _BYTE v4[4]; // [rsp+30h] [rbp-D78h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-D74h]
  __int16 v6; // [rsp+38h] [rbp-D70h] BYREF
  __int64 i; // [rsp+40h] [rbp-D68h]
  HRESULT v8; // [rsp+48h] [rbp-D60h]
  LPVOID ppv; // [rsp+50h] [rbp-D58h] BYREF
  int iError; // [rsp+58h] [rbp-D50h]
  std::ios_base *v11; // [rsp+60h] [rbp-D48h]
  int v12; // [rsp+68h] [rbp-D40h]
  std::ios_base *v13; // [rsp+70h] [rbp-D38h]
  unsigned int v14; // [rsp+78h] [rbp-D30h]
  std::ios_base *v15; // [rsp+80h] [rbp-D28h]
  unsigned int v16; // [rsp+88h] [rbp-D20h]
  std::ios_base *v17; // [rsp+90h] [rbp-D18h]
  int v18; // [rsp+98h] [rbp-D10h]
  std::ios_base *v19; // [rsp+A0h] [rbp-D08h]
  int v20; // [rsp+A8h] [rbp-D00h]
  __int64 *v21; // [rsp+B0h] [rbp-CF8h]
  __int64 *v22; // [rsp+B8h] [rbp-CF0h]
  __int64 v23; // [rsp+C0h] [rbp-CE8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C8h] [rbp-CE0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D0h] [rbp-CD8h]
  _BYTE *v26; // [rsp+D8h] [rbp-CD0h]
  _BYTE *v27; // [rsp+E0h] [rbp-CC8h]
  _BYTE *v28; // [rsp+E8h] [rbp-CC0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+F0h] [rbp-CB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+F8h] [rbp-CB0h]
  const char *v31; // [rsp+100h] [rbp-CA8h]
  __int64 v32; // [rsp+108h] [rbp-CA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+110h] [rbp-C98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+118h] [rbp-C90h]
  _BYTE *v35; // [rsp+120h] [rbp-C88h]
  _BYTE *v36; // [rsp+128h] [rbp-C80h]
  __int64 v37; // [rsp+130h] [rbp-C78h]
  _BYTE *v38; // [rsp+138h] [rbp-C70h]
  _BYTE *v39; // [rsp+140h] [rbp-C68h]
  _BYTE *v40; // [rsp+148h] [rbp-C60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+150h] [rbp-C58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+158h] [rbp-C50h]
  const char *v43; // [rsp+160h] [rbp-C48h]
  __int64 v44; // [rsp+168h] [rbp-C40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+170h] [rbp-C38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+178h] [rbp-C30h]
  _BYTE *v47; // [rsp+180h] [rbp-C28h]
  _BYTE *v48; // [rsp+188h] [rbp-C20h]
  __int64 v49; // [rsp+190h] [rbp-C18h]
  _BYTE *v50; // [rsp+198h] [rbp-C10h]
  _BYTE *v51; // [rsp+1A0h] [rbp-C08h]
  _BYTE *v52; // [rsp+1A8h] [rbp-C00h]
  int v53; // [rsp+1B0h] [rbp-BF8h]
  _BYTE *v54; // [rsp+1B8h] [rbp-BF0h]
  _BYTE *v55; // [rsp+1C0h] [rbp-BE8h]
  _BYTE *v56; // [rsp+1C8h] [rbp-BE0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1D0h] [rbp-BD8h]
  __int64 v58; // [rsp+1D8h] [rbp-BD0h]
  __int64 v59; // [rsp+1E0h] [rbp-BC8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+1E8h] [rbp-BC0h]
  _BYTE *v61; // [rsp+1F0h] [rbp-BB8h]
  _BYTE *v62; // [rsp+1F8h] [rbp-BB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+200h] [rbp-BA8h]
  __int64 v64; // [rsp+208h] [rbp-BA0h]
  _BYTE *v65; // [rsp+210h] [rbp-B98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+218h] [rbp-B90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+220h] [rbp-B88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+228h] [rbp-B80h]
  _BYTE *v69; // [rsp+230h] [rbp-B78h]
  _BYTE *v70; // [rsp+238h] [rbp-B70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+240h] [rbp-B68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+248h] [rbp-B60h]
  _BYTE *v73; // [rsp+250h] [rbp-B58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+258h] [rbp-B50h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v75; // [rsp+260h] [rbp-B48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v76; // [rsp+268h] [rbp-B40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+270h] [rbp-B38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v78; // [rsp+278h] [rbp-B30h]
  _BYTE *v79; // [rsp+280h] [rbp-B28h]
  __int64 v80; // [rsp+288h] [rbp-B20h]
  _QWORD *v81; // [rsp+290h] [rbp-B18h]
  _QWORD *v82; // [rsp+298h] [rbp-B10h]
  _QWORD *v83; // [rsp+2A0h] [rbp-B08h]
  _QWORD *v84; // [rsp+2A8h] [rbp-B00h]
  _QWORD *v85; // [rsp+2B0h] [rbp-AF8h]
  _QWORD *v86; // [rsp+2B8h] [rbp-AF0h]
  _DWORD v87[12]; // [rsp+2C0h] [rbp-AE8h] BYREF
  _BYTE v88[32]; // [rsp+2F0h] [rbp-AB8h] BYREF
  _BYTE v89[32]; // [rsp+310h] [rbp-A98h] BYREF
  _BYTE v90[32]; // [rsp+330h] [rbp-A78h] BYREF
  _BYTE v91[32]; // [rsp+350h] [rbp-A58h] BYREF
  _BYTE v92[32]; // [rsp+370h] [rbp-A38h] BYREF
  _BYTE v93[32]; // [rsp+390h] [rbp-A18h] BYREF
  _BYTE v94[32]; // [rsp+3B0h] [rbp-9F8h] BYREF
  _BYTE v95[32]; // [rsp+3D0h] [rbp-9D8h] BYREF
  _BYTE v96[32]; // [rsp+3F0h] [rbp-9B8h] BYREF
  _BYTE v97[32]; // [rsp+410h] [rbp-998h] BYREF
  _BYTE v98[32]; // [rsp+430h] [rbp-978h] BYREF
  _BYTE v99[32]; // [rsp+450h] [rbp-958h] BYREF
  _BYTE v100[32]; // [rsp+470h] [rbp-938h] BYREF
  _BYTE v101[32]; // [rsp+490h] [rbp-918h] BYREF
  _BYTE v102[32]; // [rsp+4B0h] [rbp-8F8h] BYREF
  _BYTE v103[32]; // [rsp+4D0h] [rbp-8D8h] BYREF
  _BYTE v104[32]; // [rsp+4F0h] [rbp-8B8h] BYREF
  _BYTE v105[32]; // [rsp+510h] [rbp-898h] BYREF
  _BYTE v106[32]; // [rsp+530h] [rbp-878h] BYREF
  _BYTE v107[32]; // [rsp+550h] [rbp-858h] BYREF
  _BYTE v108[32]; // [rsp+570h] [rbp-838h] BYREF
  _BYTE v109[32]; // [rsp+590h] [rbp-818h] BYREF
  _BYTE v110[32]; // [rsp+5B0h] [rbp-7F8h] BYREF
  _QWORD v111[2]; // [rsp+5D0h] [rbp-7D8h] BYREF
  __int64 v112; // [rsp+5E0h] [rbp-7C8h] BYREF
  _QWORD v113[13]; // [rsp+668h] [rbp-740h] BYREF
  _QWORD v114[2]; // [rsp+6D0h] [rbp-6D8h] BYREF
  __int64 v115; // [rsp+6E0h] [rbp-6C8h] BYREF
  _QWORD v116[13]; // [rsp+768h] [rbp-640h] BYREF
  _QWORD v117[2]; // [rsp+7D0h] [rbp-5D8h] BYREF
  _QWORD v118[17]; // [rsp+7E0h] [rbp-5C8h] BYREF
  _QWORD v119[13]; // [rsp+868h] [rbp-540h] BYREF
  _QWORD v120[2]; // [rsp+8D0h] [rbp-4D8h] BYREF
  _QWORD v121[17]; // [rsp+8E0h] [rbp-4C8h] BYREF
  _QWORD v122[13]; // [rsp+968h] [rbp-440h] BYREF
  _QWORD v123[2]; // [rsp+9D0h] [rbp-3D8h] BYREF
  _QWORD v124[17]; // [rsp+9E0h] [rbp-3C8h] BYREF
  _QWORD v125[13]; // [rsp+A68h] [rbp-340h] BYREF
  _QWORD v126[2]; // [rsp+AD0h] [rbp-2D8h] BYREF
  _QWORD v127[17]; // [rsp+AE0h] [rbp-2C8h] BYREF
  _QWORD v128[13]; // [rsp+B68h] [rbp-240h] BYREF
  _BYTE v129[16]; // [rsp+BD0h] [rbp-1D8h] BYREF
  __int64 v130; // [rsp+BE0h] [rbp-1C8h]
  __int64 v131; // [rsp+BE8h] [rbp-1C0h]
  _BYTE v132[16]; // [rsp+BF0h] [rbp-1B8h] BYREF
  __int64 v133; // [rsp+C00h] [rbp-1A8h]
  __int64 v134; // [rsp+C08h] [rbp-1A0h]
  _BYTE v135[16]; // [rsp+C10h] [rbp-198h] BYREF
  __int64 v136; // [rsp+C20h] [rbp-188h]
  __int64 v137; // [rsp+C28h] [rbp-180h]
  _BYTE v138[16]; // [rsp+C30h] [rbp-178h] BYREF
  __int64 v139; // [rsp+C40h] [rbp-168h]
  __int64 v140; // [rsp+C48h] [rbp-160h]
  _BYTE v141[16]; // [rsp+C50h] [rbp-158h] BYREF
  __int64 v142; // [rsp+C60h] [rbp-148h]
  __int64 v143; // [rsp+C68h] [rbp-140h]
  _BYTE v144[16]; // [rsp+C70h] [rbp-138h] BYREF
  __int64 v145; // [rsp+C80h] [rbp-128h]
  __int64 v146; // [rsp+C88h] [rbp-120h]
  _BYTE v147[32]; // [rsp+C90h] [rbp-118h] BYREF
  _BYTE v148[32]; // [rsp+CB0h] [rbp-F8h] BYREF
  _BYTE v149[32]; // [rsp+CD0h] [rbp-D8h] BYREF
  _BYTE v150[32]; // [rsp+CF0h] [rbp-B8h] BYREF
  _BYTE v151[32]; // [rsp+D10h] [rbp-98h] BYREF
  char v152[32]; // [rsp+D30h] [rbp-78h] BYREF
  char name[64]; // [rsp+D50h] [rbp-58h] BYREF

  v80 = -2;
  v53 = 0;
  try
  {
    v26 = v94;
    v75 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
            "SLMLog: Entering IsNetPresent()");
    sub_1802E9DE0(v75);
    v4[0] = 0;
    sub_1802F8830(v4);
    if ( v4[0] != 0 )
    {
      v28 = v93;
      v77 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
              "SLMLog: ignoreNetwrokCheck key found - Skip IsNetPresent()");
      sub_1802E9DE0(v77);
      result = 1;
    }
    else
    {
      v5 = 0;
      if ( gethostname(name, 63) != 0 )
      {
        v142 = 0;
        v143 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141,
          0,
          0);
        v83 = sub_180247A80(v123, 3u, 1);
        Error = WSAGetLastError();
        sub_180274D30((__int64)v124, Error);
        v30 = sub_180258350(
                (__int64)v123,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141,
          v30);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
          1,
          0);
        v79 = v103;
        v32 = sub_180243F70((__int64)v103, "SLMLog: gethostname returned error code : ", (__int64)v141);
        sub_1802E9DE0(v32);
        v56 = v95;
        v34 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                "SLMLog: IsNetPresent() Returned False");
        sub_1802E9DE0(v34);
        v14 = 0;
        sub_180248E40((__int64)v125);
        v19 = (std::ios_base *)v125;
        v125[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((std::ios_base *)v125);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141,
          1,
          0);
        result = v14;
      }
      else
      {
        memset(v87, 0, sizeof(v87));
        v87[1] = 0;
        v87[0] = 1;
        if ( qword_18054AFA0 == nullptr )
          qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
        v20 = qword_18054AFA0(name, "10", v87, &v23);
        iError = v20;
        WSASetLastError(v20);
        if ( iError != 0 )
        {
          v139 = 0;
          v140 = 0;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
            0,
            0);
          v82 = sub_180247A80(v120, 3u, 1);
          v2 = WSAGetLastError();
          sub_180274D30((__int64)v121, v2);
          v68 = sub_180258350(
                  (__int64)v120,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v149);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
            v68);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v149,
            1,
            0);
          v36 = v108;
          v58 = sub_180243F70((__int64)v108, "SLMLog: getaddrinfo returned error code : ", (__int64)v138);
          sub_1802E9DE0(v58);
          v38 = v97;
          v74 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
                  "SLMLog: IsNetPresent() Returned False");
          sub_1802E9DE0(v74);
          v16 = 0;
          sub_180248E40((__int64)v122);
          v11 = (std::ios_base *)v122;
          v122[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)v122);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
            1,
            0);
          result = v16;
        }
        else
        {
          v5 = 1;
          for ( i = v23; i != 0 && v5 != 0; i = *(_QWORD *)(i + 40) )
          {
            if ( *(_DWORD *)(i + 4) == 2 )
            {
              v40 = v88;
              v60 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
                      "SLMLog: ai_family == PF_INET.");
              sub_1802E9DE0(v60);
              v145 = 0;
              v146 = 0;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v144,
                0,
                0);
              v85 = sub_180247A80(v117, 3u, 1);
              sub_180249A60((__int64)v118, *(_DWORD *)(*(_QWORD *)(i + 32) + 4LL));
              v42 = sub_180258350(
                      (__int64)v117,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v151);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v144,
                v42);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v151,
                1,
                0);
              v70 = v105;
              v44 = sub_180243F70(
                      (__int64)v105,
                      "SLMLog: ((SOCKADDR_IN *)(pAI->ai_addr))->sin_addr S_un.S_addr : ",
                      (__int64)v144);
              sub_1802E9DE0(v44);
              if ( memcmp((const void *)(*(_QWORD *)(i + 32) + 4LL), &unk_1804D65A0, 4u) == 0 )
              {
                v62 = v99;
                v46 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                        "SLMLog: ai_family == PF_INET:bFoundLocalAddr = FALSE;");
                sub_1802E9DE0(v46);
                v130 = 0;
                v131 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                  0,
                  0);
                v81 = sub_180247A80(v126, 3u, 1);
                sub_180249A60((__int64)v127, *(_DWORD *)(*(_QWORD *)(i + 32) + 4LL));
                v78 = sub_180258350(
                        (__int64)v126,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                  v78);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                  1,
                  0);
                v48 = v107;
                v64 = sub_180243F70(
                        (__int64)v107,
                        "SLMLog: ((SOCKADDR_IN *)(pAI->ai_addr))->sin_addr S_un.S_addr : ",
                        (__int64)v129);
                sub_1802E9DE0(v64);
                v50 = v89;
                v72 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
                        "SLMLog: IsNetPresent() Returned False");
                sub_1802E9DE0(v72);
                v5 = 0;
                sub_180248E40((__int64)v128);
                v13 = (std::ios_base *)v128;
                v128[0] = &std::ios_base::`vftable';
                std::ios_base::_Ios_base_dtor((std::ios_base *)v128);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                  1,
                  0);
              }
              else
              {
                v52 = v101;
                v66 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                        "SLMLog: ai_family == PF_INET:bFoundLocalAddr = TRUE;");
                sub_1802E9DE0(v66);
              }
              sub_180248E40((__int64)v119);
              v15 = (std::ios_base *)v119;
              v119[0] = &std::ios_base::`vftable';
              std::ios_base::_Ios_base_dtor((std::ios_base *)v119);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v144,
                1,
                0);
            }
            else if ( *(_DWORD *)(i + 4) == 23 )
            {
              v54 = v91;
              v76 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
                      "SLMLog: ai_family == PF_INET6.");
              sub_1802E9DE0(v76);
              v136 = 0;
              v137 = 0;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
                0,
                0);
              v84 = sub_180247A80(v111, 3u, 1);
              if ( v3 == (_BYTE *)-1488LL )
                v21 = nullptr;
              else
                v21 = &v112;
              v31 = (const char *)(*(_QWORD *)(i + 32) + 8LL);
              sub_180288750((__int64)v21, v31);
              v33 = sub_180258350(
                      (__int64)v111,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v152);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
                v33);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v152,
                1,
                0);
              v35 = v92;
              v37 = sub_180243F70(
                      (__int64)v92,
                      "SLMLog: ((SOCKADDR_IN6 *)(pAI->ai_addr))->sin6_addr.u.Byte : ",
                      (__int64)v135);
              sub_1802E9DE0(v37);
              if ( memcmp((const void *)(*(_QWORD *)(i + 32) + 8LL), &unk_1804D65A8, 0x10u) == 0 )
              {
                v39 = v90;
                v41 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
                        "SLMLog:ai_family == PF_INET6:bFoundLocalAddr = FALSE;");
                sub_1802E9DE0(v41);
                v133 = 0;
                v134 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                  0,
                  0);
                v86 = sub_180247A80(v114, 3u, 1);
                if ( v3 == (_BYTE *)-1744LL )
                  v22 = nullptr;
                else
                  v22 = &v115;
                v43 = (const char *)(*(_QWORD *)(i + 32) + 8LL);
                sub_180288750((__int64)v22, v43);
                v45 = sub_180258350(
                        (__int64)v114,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v147);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                  v45);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v147,
                  1,
                  0);
                v47 = v96;
                v49 = sub_180243F70(
                        (__int64)v96,
                        "SLMLog: ((SOCKADDR_IN6 *)(pAI->ai_addr))->sin6_addr.u.Byte : ",
                        (__int64)v132);
                sub_1802E9DE0(v49);
                v51 = v98;
                v24 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
                        "SLMLog: IsNetPresent() Returned False");
                sub_1802E9DE0(v24);
                v5 = 0;
                sub_180248E40((__int64)v116);
                sub_180248C30(v116);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                  1,
                  0);
              }
              else
              {
                v55 = v100;
                v57 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
                        "SLMLog:ai_family == PF_INET6:bFoundLocalAddr = TRUE;");
                sub_1802E9DE0(v57);
              }
              sub_180248E40((__int64)v113);
              v17 = (std::ios_base *)v113;
              v113[0] = &std::ios_base::`vftable';
              std::ios_base::_Ios_base_dtor((std::ios_base *)v113);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
                1,
                0);
            }
          }
          v59 = v23;
          if ( qword_18054AFA8 == nullptr )
            qword_18054AFA8 = (__int64 (__fastcall *)(_QWORD))sub_180017290(2u);
          qword_18054AFA8(v59);
          if ( v5 == 0 )
          {
            v12 = sub_1802E6C70();
            if ( v12 != 0 )
            {
              v8 = 0;
              v6 = 0;
              ppv = nullptr;
              v8 = CoCreateInstance(&stru_1804019F0, nullptr, 0x17u, &stru_180401920, &ppv);
              if ( v8 < 0 )
              {
                v73 = v110;
                v25 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
                        "SLMLog: bad thing happened  return true!");
                sub_1802E9DE0(v25);
                v5 = 1;
              }
              else
              {
                v18 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 96LL))(ppv, &v6);
                v8 = v18;
                if ( v18 < 0 )
                {
                  v69 = v106;
                  v71 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
                          "SLMLog: get_IsConnected Failed!");
                  sub_1802E9DE0(v71);
                  v5 = 1;
                }
                else if ( v6 != 0 )
                {
                  v61 = v102;
                  v63 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                          "SLMLog: pNlm->get_IsConnected():Network Connected!");
                  sub_1802E9DE0(v63);
                  v5 = 1;
                }
                else
                {
                  v65 = v104;
                  v67 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                          "SLMLog: pNlm->get_IsConnected():Network Not Connected!");
                  sub_1802E9DE0(v67);
                  v5 = 0;
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
              }
            }
          }
          v27 = v109;
          v29 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
                  "SLMLog: Existing IsNetPresent().");
          sub_1802E9DE0(v29);
          result = v5;
        }
      }
    }
  }
  catch ( ... )
  {
    return 1;
  }
  return result;
}
