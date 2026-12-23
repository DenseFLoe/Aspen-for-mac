// Hidden C++ exception states: #wind=26
__int64 __fastcall sub_180239D00(__int64 a1, __int64 a2)
{
  const char *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  char v19; // [rsp+50h] [rbp-938h]
  __int64 v20; // [rsp+58h] [rbp-930h]
  int v21; // [rsp+60h] [rbp-928h]
  char v22; // [rsp+64h] [rbp-924h] BYREF
  _BYTE v24[2]; // [rsp+66h] [rbp-922h] BYREF
  int v25; // [rsp+68h] [rbp-920h] BYREF
  _BYTE v26[4]; // [rsp+6Ch] [rbp-91Ch] BYREF
  int v27; // [rsp+70h] [rbp-918h]
  bool v28; // [rsp+74h] [rbp-914h]
  char v29; // [rsp+75h] [rbp-913h]
  char v30; // [rsp+76h] [rbp-912h]
  char v31; // [rsp+77h] [rbp-911h]
  __time64_t v32; // [rsp+78h] [rbp-910h]
  BOOL v33; // [rsp+80h] [rbp-908h]
  _BYTE v34[24]; // [rsp+88h] [rbp-900h] BYREF
  _BYTE v35[8]; // [rsp+A0h] [rbp-8E8h] BYREF
  int v36[2]; // [rsp+A8h] [rbp-8E0h]
  _BYTE v37[8]; // [rsp+B0h] [rbp-8D8h] BYREF
  __time64_t v38; // [rsp+B8h] [rbp-8D0h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-8C8h] BYREF
  int v40; // [rsp+C8h] [rbp-8C0h]
  unsigned int v41; // [rsp+CCh] [rbp-8BCh]
  _BYTE v42[24]; // [rsp+D0h] [rbp-8B8h] BYREF
  _BYTE v43[32]; // [rsp+E8h] [rbp-8A0h] BYREF
  __int64 v44; // [rsp+108h] [rbp-880h]
  __time64_t v45[5]; // [rsp+110h] [rbp-878h] BYREF
  __int64 v46; // [rsp+138h] [rbp-850h]
  void *v47; // [rsp+140h] [rbp-848h]
  void *v48; // [rsp+148h] [rbp-840h]
  __int64 v49; // [rsp+150h] [rbp-838h]
  void *v50; // [rsp+158h] [rbp-830h]
  __time64_t v51; // [rsp+160h] [rbp-828h] BYREF
  _BYTE v52[32]; // [rsp+168h] [rbp-820h] BYREF
  __int64 v53; // [rsp+188h] [rbp-800h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+190h] [rbp-7F8h]
  _BYTE *v55; // [rsp+198h] [rbp-7F0h]
  _BYTE v56[32]; // [rsp+1A0h] [rbp-7E8h] BYREF
  int v57[2]; // [rsp+1C0h] [rbp-7C8h]
  __int64 v58; // [rsp+1C8h] [rbp-7C0h]
  __time64_t v59; // [rsp+1D0h] [rbp-7B8h]
  __int64 v60; // [rsp+1D8h] [rbp-7B0h]
  _BYTE *v61; // [rsp+1E0h] [rbp-7A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+1E8h] [rbp-7A0h]
  _BYTE *v63; // [rsp+1F0h] [rbp-798h]
  _QWORD *v64; // [rsp+1F8h] [rbp-790h]
  __int64 v65; // [rsp+200h] [rbp-788h]
  __int64 v66; // [rsp+208h] [rbp-780h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+210h] [rbp-778h]
  _BYTE *v68; // [rsp+218h] [rbp-770h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+220h] [rbp-768h]
  __int64 v70; // [rsp+228h] [rbp-760h]
  __int64 v71; // [rsp+230h] [rbp-758h]
  __int64 v72; // [rsp+238h] [rbp-750h]
  _BYTE *v73; // [rsp+240h] [rbp-748h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+248h] [rbp-740h]
  __int64 v75; // [rsp+250h] [rbp-738h]
  char *v76; // [rsp+258h] [rbp-730h]
  char *v77; // [rsp+260h] [rbp-728h]
  char *v78; // [rsp+268h] [rbp-720h]
  __int64 v79; // [rsp+270h] [rbp-718h]
  char *v80; // [rsp+278h] [rbp-710h]
  __int64 v81; // [rsp+280h] [rbp-708h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+288h] [rbp-700h]
  __time64_t v83; // [rsp+290h] [rbp-6F8h]
  _BYTE *v84; // [rsp+298h] [rbp-6F0h]
  __int64 v85; // [rsp+2A0h] [rbp-6E8h]
  __int64 v86; // [rsp+2A8h] [rbp-6E0h]
  __time64_t v87; // [rsp+2B0h] [rbp-6D8h]
  __int64 v88; // [rsp+2B8h] [rbp-6D0h]
  __int64 v89; // [rsp+2C0h] [rbp-6C8h]
  _BYTE *v90; // [rsp+2C8h] [rbp-6C0h]
  _BYTE *v91; // [rsp+2D0h] [rbp-6B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v92; // [rsp+2D8h] [rbp-6B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v93; // [rsp+2E0h] [rbp-6A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+2E8h] [rbp-6A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v95; // [rsp+2F0h] [rbp-698h]
  __int64 v96; // [rsp+2F8h] [rbp-690h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v97; // [rsp+300h] [rbp-688h]
  __time64_t v98; // [rsp+308h] [rbp-680h]
  _QWORD *v99; // [rsp+310h] [rbp-678h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v100; // [rsp+318h] [rbp-670h]
  _QWORD *v101; // [rsp+320h] [rbp-668h]
  _BYTE *v102; // [rsp+328h] [rbp-660h]
  __int64 v103; // [rsp+330h] [rbp-658h]
  __int64 v104; // [rsp+338h] [rbp-650h]
  __int64 v105; // [rsp+340h] [rbp-648h]
  _BYTE v106[24]; // [rsp+348h] [rbp-640h] BYREF
  _BYTE v107[24]; // [rsp+360h] [rbp-628h] BYREF
  _BYTE v108[32]; // [rsp+378h] [rbp-610h] BYREF
  _BYTE v109[8]; // [rsp+398h] [rbp-5F0h] BYREF
  _BYTE v110[8]; // [rsp+3A0h] [rbp-5E8h] BYREF
  _BYTE v111[8]; // [rsp+3A8h] [rbp-5E0h] BYREF
  _BYTE v112[8]; // [rsp+3B0h] [rbp-5D8h] BYREF
  _BYTE v113[8]; // [rsp+3B8h] [rbp-5D0h] BYREF
  _BYTE v114[8]; // [rsp+3C0h] [rbp-5C8h] BYREF
  _BYTE v115[8]; // [rsp+3C8h] [rbp-5C0h] BYREF
  _BYTE v116[8]; // [rsp+3D0h] [rbp-5B8h] BYREF
  __int64 v117; // [rsp+3D8h] [rbp-5B0h]
  _BYTE v118[8]; // [rsp+3E0h] [rbp-5A8h] BYREF
  _BYTE v119[8]; // [rsp+3E8h] [rbp-5A0h] BYREF
  _BYTE v120[8]; // [rsp+3F0h] [rbp-598h] BYREF
  _BYTE v121[8]; // [rsp+3F8h] [rbp-590h] BYREF
  _BYTE v122[8]; // [rsp+400h] [rbp-588h] BYREF
  _BYTE v123[8]; // [rsp+408h] [rbp-580h] BYREF
  _BYTE v124[8]; // [rsp+410h] [rbp-578h] BYREF
  _BYTE v125[8]; // [rsp+418h] [rbp-570h] BYREF
  _BYTE v126[8]; // [rsp+420h] [rbp-568h] BYREF
  _BYTE v127[8]; // [rsp+428h] [rbp-560h] BYREF
  _BYTE v128[40]; // [rsp+430h] [rbp-558h] BYREF
  _BYTE v129[32]; // [rsp+458h] [rbp-530h] BYREF
  _BYTE v130[32]; // [rsp+478h] [rbp-510h] BYREF
  _BYTE v131[32]; // [rsp+498h] [rbp-4F0h] BYREF
  _BYTE v132[32]; // [rsp+4B8h] [rbp-4D0h] BYREF
  _BYTE v133[32]; // [rsp+4D8h] [rbp-4B0h] BYREF
  _BYTE v134[32]; // [rsp+4F8h] [rbp-490h] BYREF
  _BYTE v135[32]; // [rsp+518h] [rbp-470h] BYREF
  _BYTE v136[32]; // [rsp+538h] [rbp-450h] BYREF
  _BYTE v137[32]; // [rsp+558h] [rbp-430h] BYREF
  _BYTE v138[32]; // [rsp+578h] [rbp-410h] BYREF
  _BYTE v139[32]; // [rsp+598h] [rbp-3F0h] BYREF
  _BYTE v140[40]; // [rsp+5B8h] [rbp-3D0h] BYREF
  _BYTE v141[32]; // [rsp+5E0h] [rbp-3A8h] BYREF
  _BYTE v142[32]; // [rsp+600h] [rbp-388h] BYREF
  _BYTE v143[32]; // [rsp+620h] [rbp-368h] BYREF
  _BYTE v144[32]; // [rsp+640h] [rbp-348h] BYREF
  _BYTE v145[32]; // [rsp+660h] [rbp-328h] BYREF
  char v146; // [rsp+680h] [rbp-308h] BYREF
  char v147; // [rsp+6A0h] [rbp-2E8h] BYREF
  _BYTE v148[32]; // [rsp+6C0h] [rbp-2C8h] BYREF
  _BYTE v149[32]; // [rsp+6E0h] [rbp-2A8h] BYREF
  _BYTE v150[32]; // [rsp+700h] [rbp-288h] BYREF
  char v151; // [rsp+720h] [rbp-268h] BYREF
  _BYTE v152[32]; // [rsp+740h] [rbp-248h] BYREF
  char v153[32]; // [rsp+760h] [rbp-228h] BYREF
  char Buffer[520]; // [rsp+780h] [rbp-208h] BYREF

  v117 = -2;
  v27 = 0;
  v61 = v143;
  v97 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v143,
          "Entering: GetUnifiedLicense()");
  sub_1802E9DE0(v97);
  sub_180247970(v52);
  sub_18025E8E0(a1, v52);
  v21 = -939519985;
  v30 = 0;
  sub_180247F30(v34);
  if ( sub_1802580A0(&unk_1804EE008) != 0 )
    sub_1802496F0(v34, &unk_1804EE008);
  v2 = (const char *)sub_1802516D0(v52);
  sprintf(Buffer, "Error_while_checking_out_license_(%s)", v2);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137, Buffer);
  sub_1802BAA30(v137, 1000, a2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137);
  sub_180247970(v43);
  sub_180247970(v108);
  v25 = -939519985;
  if ( *(_DWORD *)(a1 + 64) != 0 )
  {
    v20 = sub_18024BAA0(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
    if ( v20 != 0 )
    {
      v31 = 0;
      v24[0] = 0;
      if ( (unsigned __int8)sub_180290EB0(v24) == 0 || *(_BYTE *)(v20 + 1184) != 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
          "IgnoreLocal");
        sub_1802BAA30(v129, 1000, a2);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129);
      }
      else
      {
        v33 = v24[0] != 0
           && (sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
                 "default"),
               v27 |= 1u,
               sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                 "no-net"),
               v27 |= 2u,
               (unsigned __int8)sub_18023B270(
                                  a1,
                                  (unsigned int)v132,
                                  (unsigned int)v136,
                                  (unsigned int)v52,
                                  (Concurrency::details::SchedulerBase *)v20,
                                  (__int64)&v25,
                                  a2) != 0);
        v28 = v33;
        if ( (v27 & 2) != 0 )
        {
          v27 &= ~2u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132);
        }
        if ( (v27 & 1) != 0 )
        {
          v27 &= ~1u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136);
        }
        if ( v28 )
        {
          v21 = 0;
        }
        else
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
            "no-net");
          sub_180294B40(v128, v131);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131);
          v105 = sub_1802533F0(v34, v113);
          v99 = (_QWORD *)sub_1802533F0(v34, v115);
          v3 = (_QWORD *)sub_180251630(v34, v109);
          v4 = sub_1802463B0(v119, *v3, *v99, v128);
          if ( (unsigned __int8)sub_180249E60(v4, v105) != 0 )
            sub_180256B60(v34, v128);
          if ( v25 == -939519994 || v25 == -939519998 || v25 == -939519988 )
            sub_180249650(v43, "no-net");
          if ( v25 == 18 && *(_DWORD *)(v20 + 536) != 0 )
          {
            v102 = v150;
            v95 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                    "SLMLog: myLastBadServer = no-net:reached share limit.");
            sub_1802E9DE0(v95);
            sub_180249650(v43, "no-net");
          }
          sub_180294B80(v128);
        }
      }
      if ( v21 != 0 && (unsigned __int8)sub_18024BBA0() == 0 )
      {
        sub_180247F30(v42);
        v5 = sub_18024BB80();
        if ( (unsigned __int8)sub_180294F30(v5, v42) != 0 )
        {
          v55 = v152;
          v82 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v152,
                  "walk lsforcehost servers");
          sub_1802E9DE0(v82);
          sub_18023EDD0(a1, v34, v42);
          if ( (unsigned __int8)sub_18023E890(a1, (unsigned int)v42, (unsigned int)v52, v20, a2) != 0 )
          {
            v21 = 0;
          }
          else
          {
            sub_1802495B0(v43, v20 + 1008);
            sub_1802495B0(v108, v20 + 1040);
            sub_180251630(v42, v37);
            while ( 1 )
            {
              v6 = sub_1802533F0(v42, v123);
              if ( (unsigned __int8)sub_18024A130(v37, v6) == 0 )
                break;
              v60 = sub_1802533F0(v34, v125);
              v58 = sub_18024A510(v37);
              v101 = (_QWORD *)sub_1802533F0(v34, v127);
              v7 = (_QWORD *)sub_180251630(v34, v112);
              v8 = sub_1802463B0(v111, *v7, *v101, v58);
              if ( (unsigned __int8)sub_180249E60(v8, v60) != 0 )
              {
                v9 = sub_18024A510(v37);
                sub_180256B60(v34, v9);
              }
              sub_18024AAD0(v37, v121, 0);
            }
          }
        }
        if ( v21 != 0 )
        {
          v84 = v141;
          v62 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141,
                  "walk GetLSHostList servers");
          sub_1802E9DE0(v62);
          v10 = sub_18024BB90();
          if ( (unsigned __int8)sub_180294F30(v10, v42) != 0 )
          {
            sub_18023EDD0(a1, v34, v42);
            if ( (unsigned __int8)sub_18023E890(a1, (unsigned int)v42, (unsigned int)v52, v20, a2) != 0 )
            {
              v21 = 0;
            }
            else
            {
              sub_1802495B0(v43, v20 + 1008);
              sub_1802495B0(v108, v20 + 1040);
              v25 = *(_DWORD *)(v20 + 832);
              sub_180251630(v42, v35);
              while ( 1 )
              {
                v11 = sub_1802533F0(v42, v114);
                if ( (unsigned __int8)sub_18024A130(v35, v11) == 0 )
                  break;
                v86 = sub_1802533F0(v34, v124);
                v96 = sub_18024A510(v35);
                v64 = (_QWORD *)sub_1802533F0(v34, v116);
                v12 = (_QWORD *)sub_180251630(v34, v122);
                v13 = sub_1802463B0(v118, *v12, *v64, v96);
                if ( (unsigned __int8)sub_180249E60(v13, v86) != 0 )
                {
                  v14 = sub_18024A510(v35);
                  sub_180256B60(v34, v14);
                }
                sub_18024AAD0(v35, v120, 0);
              }
            }
          }
        }
        if ( v21 != 0 && *(_BYTE *)(v20 + 914) == 0 )
        {
          v26[0] = 0;
          v19 = sub_1802F93A0(v26);
          if ( v19 != 0 && v26[0] == 0 || v19 == 0 )
          {
            sub_180247F00(v107);
            if ( (unsigned __int8)sub_1802D6780(v107) != 0 )
            {
              sub_180247F30(v106);
              sub_1802515D0(v107, v39);
              while ( 1 )
              {
                v15 = sub_180253390(v107, v110);
                if ( (unsigned __int8)sub_18024A0F0(v39, v15) == 0 )
                  break;
                v16 = sub_18024A4F0(v39);
                v66 = sub_180294B40(v140, v16);
                v103 = v66;
                sub_1802569E0(v106, v66);
                sub_180294B80(v140);
                sub_18024AA60(v39, v126, 0);
              }
              sub_18023EDD0(a1, v34, v106);
              if ( (unsigned __int8)sub_18023E890(a1, (unsigned int)v106, (unsigned int)v52, v20, a2) != 0 )
              {
                v21 = 0;
              }
              else
              {
                sub_1802495B0(v43, v20 + 1008);
                sub_1802495B0(v108, v20 + 1040);
              }
              sub_180249030(v106);
            }
            sub_180249010(v107);
          }
          else
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              "SuppressBroadcasts");
            sub_1802BAA30(v134, 1000, a2);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134);
          }
        }
        sub_180249030(v42);
      }
    }
    if ( v21 != 0 )
    {
      if ( (unsigned __int8)sub_180243BC0(v43, &unk_1803CBFA7) != 0
        && (unsigned __int8)sub_180243BC0(v43, "no-net") != 0 )
      {
        v25 = -939519985;
        sub_180247970(v135);
        if ( (unsigned __int8)sub_18023B270(
                                a1,
                                (unsigned int)v43,
                                (unsigned int)v108,
                                (unsigned int)v52,
                                (Concurrency::details::SchedulerBase *)v20,
                                (__int64)&v25,
                                (__int64)v135) != 0 )
          v21 = 0;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135);
      }
      if ( v25 == -939519994
        && (unsigned __int8)sub_180243A50(v43, &unk_1803CBFB7) != 0
        && (unsigned __int8)sub_180243BC0(v20 + 840, &unk_1803CBFC1) != 0 )
      {
        v68 = v149;
        v88 = sub_180243F70(v149, "SLMLog: myLastBadServer = ", v20 + 840);
        sub_1802E9DE0(v88);
        sub_1802495B0(v43, v20 + 840);
      }
    }
  }
  if ( v21 == 0 || *(_BYTE *)(v20 + 1184) != 0 )
  {
    if ( *(_BYTE *)(v20 + 1184) != 0 )
    {
      v21 = 0;
      sub_180249650(a2, &unk_1803CBFC7);
    }
  }
  else if ( *(_BYTE *)(v20 + 1225) != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133, "default");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130, "no-net");
    v29 = sub_18023F770(a1, (unsigned int)v130, (unsigned int)v133, (unsigned int)v52, v20, (__int64)&v25, a2);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133);
    if ( v29 != 0 )
    {
      v21 = 0;
      sub_180249650(a2, &unk_1803CBFC3);
      if ( sub_1802580A0(&unk_1804EE008) != 0 )
        sub_180251930(&unk_1804EE008);
    }
    else
    {
      v21 = v25;
      *(_DWORD *)(v20 + 56) = 0;
    }
  }
  else
  {
    if ( (unsigned __int8)sub_1802667A0(v20) == 0 && (unsigned __int8)sub_1802DE990() == 0 )
      *(_DWORD *)(v20 + 56) = 0;
    if ( (unsigned __int8)sub_1802667A0(v20) == 0 && (unsigned __int8)sub_1802DE990() != 0 )
      *(_DWORD *)(v20 + 56) = 0;
  }
  v51 = 0;
  sub_180238890(&v51);
  v47 = operator new(0x20u);
  if ( v47 != nullptr )
    v49 = sub_180281D90(v47);
  else
    v49 = 0;
  v70 = v49;
  v32 = v49;
  sub_180283900(v49, (unsigned int)v51);
  if ( v32 != 0 )
  {
    v98 = v32;
    v45[3] = v32;
    v72 = sub_18024B0B0(v32, 1);
  }
  v32 = 0;
  if ( v21 != 0 )
  {
    if ( (unsigned __int8)sub_180243BC0(v43, &unk_1803CBDC1) != 0
      && *(_BYTE *)(v20 + 1184) == 0
      && *(_BYTE *)(v20 + 912) == 0 )
    {
      v63 = v142;
      v65 = sub_180243F70(v142, "SLMLog: write to local denial xml file myLastBadServer=", v43);
      sub_1802E9DE0(v65);
      sub_180247840(v56, v52);
      v17 = unknown_libname_263(v56);
      v67 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802583A0(
                                                                                                    v56,
                                                                                                    v138,
                                                                                                    4,
                                                                                                    v17);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
        v67);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138);
      v69 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    v139,
                                                                                                    "SLM_",
                                                                                                    v56);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
        v69);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v139);
      v45[0] = 0;
      sub_180238890(v45);
      v48 = operator new(0x20u);
      if ( v48 != nullptr )
        v46 = sub_180281D90(v48);
      else
        v46 = 0;
      v71 = v46;
      v38 = v46;
      v73 = v144;
      v77 = &v146;
      v75 = sub_180247840(v144, v56);
      v79 = v75;
      v81 = sub_180247840(v77, v43);
      sub_180281DF0(v38, v81, v79, LODWORD(v45[0]));
      *(_BYTE *)(v20 + 912) = 1;
      if ( v38 != 0 )
      {
        v83 = v38;
        v45[1] = v38;
        v85 = sub_18024B0B0(v38, 1);
      }
      v38 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
    }
  }
  else
  {
    sub_180249650(a2, &unk_1803CBFFB);
    v22 = 0;
    sub_1802F85C0(&v22);
    if ( v22 == 1 )
    {
      v90 = v145;
      v74 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v145,
              "SLMLog: EnableTokenMetering key found - LogLocalUsage ");
      sub_1802E9DE0(v74);
      v50 = operator new(1u);
      if ( v50 != nullptr )
        v44 = unknown_libname_598(v50);
      else
        v44 = 0;
      v104 = v44;
      *(_QWORD *)v36 = v44;
      v76 = v153;
      v78 = &v147;
      v80 = &v151;
      v92 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180247840(
                                                                                                    v153,
                                                                                                    v20 + 320);
      v94 = v92;
      v100 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180247840(
                                                                                                     v78,
                                                                                                     v20 + 288);
      v54 = v100;
      v40 = *(unsigned __int16 *)(v20 + 370);
      *(_QWORD *)v57 = sub_180247840(v80, v20 + 224);
      sub_18029A7D0(
        v36[0],
        *(_DWORD *)(v20 + 256),
        0,
        v57[0],
        *(_DWORD *)(v20 + 872),
        *(_DWORD *)(v20 + 880),
        v40,
        v54,
        v94);
      if ( *(_QWORD *)v36 != 0 )
      {
        v59 = *(_QWORD *)v36;
        v45[2] = *(_QWORD *)v36;
        v53 = sub_18024B0F0(*(_QWORD *)v36, 1);
      }
      *(_QWORD *)v36 = 0;
    }
  }
  if ( v32 != 0 )
  {
    v87 = v32;
    v45[4] = v32;
    v89 = sub_18024B0B0(v32, 1);
  }
  v32 = 0;
  v91 = v148;
  v93 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
          "Exiting: GetUnifiedLicense()");
  sub_1802E9DE0(v93);
  v41 = v21;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
  sub_180249030(v34);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
  return v41;
}
