// Hidden C++ exception states: #wind=42
__int64 __fastcall sub_1802F6240(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int v1; // eax
  int v2; // eax
  char v4; // [rsp+30h] [rbp-938h] BYREF
  unsigned __int8 v5; // [rsp+31h] [rbp-937h]
  char v6; // [rsp+32h] [rbp-936h] BYREF
  char v7; // [rsp+33h] [rbp-935h] BYREF
  int v8; // [rsp+34h] [rbp-934h] BYREF
  int v9; // [rsp+38h] [rbp-930h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+40h] [rbp-928h]
  BOOL v11; // [rsp+48h] [rbp-920h]
  BOOL v12; // [rsp+4Ch] [rbp-91Ch]
  BOOL v13; // [rsp+50h] [rbp-918h]
  __int64 v14; // [rsp+58h] [rbp-910h]
  BOOL v15; // [rsp+60h] [rbp-908h]
  BOOL v16; // [rsp+64h] [rbp-904h]
  BOOL v17; // [rsp+68h] [rbp-900h]
  int v18; // [rsp+6Ch] [rbp-8FCh] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+70h] [rbp-8F8h]
  unsigned __int64 v20; // [rsp+78h] [rbp-8F0h]
  unsigned __int64 v21; // [rsp+80h] [rbp-8E8h]
  unsigned __int64 v22; // [rsp+88h] [rbp-8E0h]
  unsigned __int64 v23; // [rsp+90h] [rbp-8D8h]
  unsigned __int64 v24; // [rsp+98h] [rbp-8D0h]
  unsigned __int64 v25; // [rsp+A0h] [rbp-8C8h]
  unsigned __int64 v26; // [rsp+A8h] [rbp-8C0h]
  unsigned __int64 v27; // [rsp+B0h] [rbp-8B8h]
  unsigned __int64 v28; // [rsp+B8h] [rbp-8B0h]
  unsigned __int64 v29; // [rsp+C0h] [rbp-8A8h]
  unsigned __int64 v30; // [rsp+C8h] [rbp-8A0h]
  unsigned __int64 v31; // [rsp+D0h] [rbp-898h]
  unsigned __int64 v32; // [rsp+D8h] [rbp-890h]
  unsigned __int64 v33; // [rsp+E0h] [rbp-888h]
  unsigned __int64 v34; // [rsp+E8h] [rbp-880h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F0h] [rbp-878h]
  unsigned __int64 v36; // [rsp+F8h] [rbp-870h]
  unsigned __int64 v37; // [rsp+100h] [rbp-868h]
  unsigned __int64 v38; // [rsp+108h] [rbp-860h]
  unsigned __int64 v39; // [rsp+110h] [rbp-858h]
  unsigned __int64 v40; // [rsp+118h] [rbp-850h]
  unsigned __int64 v41; // [rsp+120h] [rbp-848h]
  unsigned __int64 v42; // [rsp+128h] [rbp-840h]
  unsigned __int64 v43; // [rsp+130h] [rbp-838h]
  unsigned __int64 v44; // [rsp+138h] [rbp-830h]
  unsigned __int64 v45; // [rsp+140h] [rbp-828h]
  unsigned __int64 v46; // [rsp+148h] [rbp-820h]
  __int64 v47; // [rsp+150h] [rbp-818h] BYREF
  __int64 v48; // [rsp+158h] [rbp-810h]
  __int64 v49; // [rsp+160h] [rbp-808h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+168h] [rbp-800h]
  __int64 v51; // [rsp+170h] [rbp-7F8h]
  void **v52; // [rsp+178h] [rbp-7F0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+180h] [rbp-7E8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+188h] [rbp-7E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+190h] [rbp-7D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+198h] [rbp-7D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1A0h] [rbp-7C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+1A8h] [rbp-7C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+1B0h] [rbp-7B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+1B8h] [rbp-7B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+1C0h] [rbp-7A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+1C8h] [rbp-7A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+1D0h] [rbp-798h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+1D8h] [rbp-790h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1E0h] [rbp-788h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+1E8h] [rbp-780h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+1F0h] [rbp-778h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+1F8h] [rbp-770h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+200h] [rbp-768h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+208h] [rbp-760h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+210h] [rbp-758h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+218h] [rbp-750h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v73; // [rsp+220h] [rbp-748h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+228h] [rbp-740h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v75; // [rsp+230h] [rbp-738h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v76; // [rsp+238h] [rbp-730h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+240h] [rbp-728h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v78; // [rsp+248h] [rbp-720h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v79; // [rsp+250h] [rbp-718h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v80; // [rsp+258h] [rbp-710h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v81; // [rsp+260h] [rbp-708h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+268h] [rbp-700h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+270h] [rbp-6F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v84; // [rsp+278h] [rbp-6F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v85; // [rsp+280h] [rbp-6E8h]
  __int64 v86; // [rsp+288h] [rbp-6E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v87; // [rsp+290h] [rbp-6D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v88; // [rsp+298h] [rbp-6D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v89; // [rsp+2A0h] [rbp-6C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v90; // [rsp+2A8h] [rbp-6C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+2B0h] [rbp-6B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v92; // [rsp+2B8h] [rbp-6B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v93[3]; // [rsp+2C0h] [rbp-6A8h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+2D8h] [rbp-690h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v95; // [rsp+2E0h] [rbp-688h]
  __int64 v96; // [rsp+2E8h] [rbp-680h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v97; // [rsp+2F0h] [rbp-678h]
  __int64 v98; // [rsp+2F8h] [rbp-670h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v99; // [rsp+300h] [rbp-668h]
  __int64 v100; // [rsp+308h] [rbp-660h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v101; // [rsp+310h] [rbp-658h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v102; // [rsp+318h] [rbp-650h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v103; // [rsp+320h] [rbp-648h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v104; // [rsp+328h] [rbp-640h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v105; // [rsp+330h] [rbp-638h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v106; // [rsp+338h] [rbp-630h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v107; // [rsp+340h] [rbp-628h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v108; // [rsp+348h] [rbp-620h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v109; // [rsp+350h] [rbp-618h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v110; // [rsp+358h] [rbp-610h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v111; // [rsp+360h] [rbp-608h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v112; // [rsp+368h] [rbp-600h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v113; // [rsp+370h] [rbp-5F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v114[2]; // [rsp+378h] [rbp-5F0h] BYREF
  __int64 v115; // [rsp+388h] [rbp-5E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v116; // [rsp+390h] [rbp-5D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v117; // [rsp+398h] [rbp-5D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v118; // [rsp+3A0h] [rbp-5C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v119; // [rsp+3A8h] [rbp-5C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v120; // [rsp+3B0h] [rbp-5B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v121; // [rsp+3B8h] [rbp-5B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v122; // [rsp+3C0h] [rbp-5A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v123; // [rsp+3C8h] [rbp-5A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v124; // [rsp+3D0h] [rbp-598h]
  __int64 v125; // [rsp+3D8h] [rbp-590h]
  __int64 v126; // [rsp+3E0h] [rbp-588h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v127; // [rsp+3E8h] [rbp-580h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v128; // [rsp+3F0h] [rbp-578h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v129; // [rsp+3F8h] [rbp-570h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v130; // [rsp+400h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v131; // [rsp+408h] [rbp-560h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v132; // [rsp+410h] [rbp-558h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v133; // [rsp+418h] [rbp-550h]
  void **v134; // [rsp+420h] [rbp-548h]
  __int64 v135[3]; // [rsp+428h] [rbp-540h] BYREF
  __int64 v136[6]; // [rsp+440h] [rbp-528h] BYREF
  _BYTE v137[16]; // [rsp+470h] [rbp-4F8h] BYREF
  __int64 v138; // [rsp+480h] [rbp-4E8h]
  __int64 v139; // [rsp+488h] [rbp-4E0h]
  _BYTE v140[32]; // [rsp+490h] [rbp-4D8h] BYREF
  _BYTE v141[32]; // [rsp+4B0h] [rbp-4B8h] BYREF
  _BYTE v142[32]; // [rsp+4D0h] [rbp-498h] BYREF
  _BYTE v143[32]; // [rsp+4F0h] [rbp-478h] BYREF
  _BYTE v144[32]; // [rsp+510h] [rbp-458h] BYREF
  _BYTE v145[32]; // [rsp+530h] [rbp-438h] BYREF
  _BYTE v146[32]; // [rsp+550h] [rbp-418h] BYREF
  _BYTE v147[32]; // [rsp+570h] [rbp-3F8h] BYREF
  _BYTE v148[32]; // [rsp+590h] [rbp-3D8h] BYREF
  _BYTE v149[32]; // [rsp+5B0h] [rbp-3B8h] BYREF
  _BYTE v150[32]; // [rsp+5D0h] [rbp-398h] BYREF
  _BYTE v151[32]; // [rsp+5F0h] [rbp-378h] BYREF
  _BYTE v152[32]; // [rsp+610h] [rbp-358h] BYREF
  _BYTE v153[32]; // [rsp+630h] [rbp-338h] BYREF
  _BYTE v154[32]; // [rsp+650h] [rbp-318h] BYREF
  _BYTE v155[32]; // [rsp+670h] [rbp-2F8h] BYREF
  _BYTE v156[32]; // [rsp+690h] [rbp-2D8h] BYREF
  _BYTE v157[32]; // [rsp+6B0h] [rbp-2B8h] BYREF
  _BYTE v158[32]; // [rsp+6D0h] [rbp-298h] BYREF
  _BYTE v159[32]; // [rsp+6F0h] [rbp-278h] BYREF
  _BYTE v160[32]; // [rsp+710h] [rbp-258h] BYREF
  _BYTE v161[32]; // [rsp+730h] [rbp-238h] BYREF
  _BYTE v162[32]; // [rsp+750h] [rbp-218h] BYREF
  _BYTE v163[32]; // [rsp+770h] [rbp-1F8h] BYREF
  _BYTE v164[32]; // [rsp+790h] [rbp-1D8h] BYREF
  _BYTE v165[32]; // [rsp+7B0h] [rbp-1B8h] BYREF
  _BYTE v166[32]; // [rsp+7D0h] [rbp-198h] BYREF
  _BYTE v167[32]; // [rsp+7F0h] [rbp-178h] BYREF
  _BYTE v168[32]; // [rsp+810h] [rbp-158h] BYREF
  _BYTE v169[32]; // [rsp+830h] [rbp-138h] BYREF
  _BYTE v170[32]; // [rsp+850h] [rbp-118h] BYREF
  _BYTE v171[32]; // [rsp+870h] [rbp-F8h] BYREF
  _BYTE v172[32]; // [rsp+890h] [rbp-D8h] BYREF
  _BYTE v173[32]; // [rsp+8B0h] [rbp-B8h] BYREF
  _BYTE v174[32]; // [rsp+8D0h] [rbp-98h] BYREF
  _BYTE v175[32]; // [rsp+8F0h] [rbp-78h] BYREF
  _BYTE v176[32]; // [rsp+910h] [rbp-58h] BYREF
  _BYTE v177[32]; // [rsp+930h] [rbp-38h] BYREF

  v136[3] = -2;
  v138 = 0;
  v139 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137, 0, 0);
  if ( byte_18054B063 != 0 )
  {
    if ( aSlmIsInInstall[0] != 0 )
      v27 = strlen("SLM is in Installtime mode\n");
    else
      v27 = 0;
    std::string::append(a1, "SLM is in Installtime mode\n", v27);
    if ( aServerPath[0] != 0 )
      v22 = strlen("Server Path: ");
    else
      v22 = 0;
    std::string::append(a1, "Server Path: ", v22);
    v134 = (void **)qword_18054B5E8;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v114,
      qword_18054B5E8,
      (const struct std::_Container_base0 *)&qword_18054B5E8);
    v19 = v114[0];
    v52 = *(void ***)algn_18054B5F0;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v93,
      *(void ***)algn_18054B5F0,
      (const struct std::_Container_base0 *)&qword_18054B5E8);
    v35 = v93[0];
    v10 = v19;
    while ( 1 )
    {
      v17 = v10 == v35;
      v11 = v10 != v35;
      if ( v10 == v35 )
        break;
      v13 = v10 == v19;
      v15 = v10 != v19;
      if ( v10 != v19 )
      {
        if ( asc_1803E5A84[0] != 0 )
          v24 = strlen(",");
        else
          v24 = 0;
        std::string::append(a1, ",", v24);
      }
      v95 = v10;
      std::string::append(a1, v10, 0, 0xFFFFFFFFFFFFFFFFuLL);
      v54 = v10;
      v10 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v10 + 32);
      v136[4] = (__int64)v54;
    }
    if ( asc_1803D92D4[0] != 0 )
      v41 = strlen("\n");
    else
      v41 = 0;
    std::string::append(a1, "\n", v41);
    v56 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v160,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B5C8);
    v97 = v56;
    v58 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v142,
                                                                                                  (__int64)"License Path: ",
                                                                                                  (__int64)v56);
    v99 = v58;
    v60 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v158, v58, "\n");
    v101 = v60;
    std::string::append(a1, v60, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v158, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v142, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v160, 1, 0);
  }
  else
  {
    if ( aSlmIsInRuntime[0] != 0 )
      v20 = strlen("SLM is in Runtime mode\n");
    else
      v20 = 0;
    std::string::append(a1, "SLM is in Runtime mode\n", v20);
  }
  if ( (unsigned __int8)sub_1802F8900(v137) != 0 )
  {
    v62 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v176,
                                                                                                  "License source directory: ",
                                                                                                  (__int64)v137);
    v103 = v62;
    v64 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v144, v62, "\n");
    v105 = v64;
    std::string::append(a1, v64, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v144, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v176, 1, 0);
  }
  if ( (unsigned __int8)sub_1802F8AC0(v137) != 0 )
  {
    v66 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v162,
                                                                                                  "License target path: ",
                                                                                                  (__int64)v137);
    v107 = v66;
    v68 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v146, v66, "\n");
    v109 = v68;
    std::string::append(a1, v68, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v146, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v162, 1, 0);
  }
  if ( (unsigned __int8)sub_1802F8CC0(&v8) != 0 )
  {
    v70 = sub_1802E8CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150, v8);
    v111 = v70;
    v72 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v170,
                                                                                                  (__int64)"Lock mask: 0x",
                                                                                                  (__int64)v70);
    v113 = v72;
    v74 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v148, v72, "\n");
    v114[1] = v74;
    std::string::append(a1, v74, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v170, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150, 1, 0);
  }
  if ( (unsigned __int8)sub_1802F7F80(&v9) != 0 )
  {
    v76 = sub_1802E8CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v174, v9);
    v116 = v76;
    v78 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v152,
                                                                                                  (__int64)"Commute mask: 0x",
                                                                                                  (__int64)v76);
    v118 = v78;
    v80 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v164, v78, "\n");
    v120 = v80;
    std::string::append(a1, v80, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v164, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v152, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v174, 1, 0);
  }
  if ( (unsigned __int8)sub_1802F8DA0(v137) != 0 )
  {
    v82 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v166,
                                                                                                  "Log path: ",
                                                                                                  (__int64)v137);
    v122 = v82;
    v84 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v154, v82, "\n");
    v124 = v84;
    std::string::append(a1, v84, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v154, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v166, 1, 0);
  }
  v86 = sub_1802F9180(v140);
  v126 = v86;
  v88 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v172,
                                                                                                (__int64)"Registry Keys: ",
                                                                                                v86);
  v128 = v88;
  v90 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v156, v88, "\n");
  v130 = v90;
  std::string::append(a1, v90, 0, 0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v156, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v172, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v140, 1, 0);
  v47 = 0;
  v48 = 0;
  v49 = 0;
  memset(v135, 0, sizeof(v135));
  memset(v136, 0, 24);
  if ( (unsigned __int8)sub_1802FB5A0(
                          (unsigned int)&v47,
                          (unsigned int)v135,
                          (unsigned int)v136,
                          (unsigned int)&v6,
                          (__int64)&v18,
                          (__int64)&v7) != 0 )
  {
    if ( aLocalKeyOnly[0] != 0 )
      v26 = strlen("Local Key Only: ");
    else
      v26 = 0;
    std::string::append(a1, "Local Key Only: ", v26);
    if ( v6 != 0 )
    {
      if ( aYes[0] != 0 )
        v37 = strlen("yes\n");
      else
        v37 = 0;
      std::string::append(a1, "yes\n", v37);
    }
    else
    {
      if ( aNo_3[0] != 0 )
        v29 = strlen("no\n");
      else
        v29 = 0;
      std::string::append(a1, "no\n", v29);
    }
    v92 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v143, v18);
    v132 = v92;
    v50 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v141,
                                                                                                  (__int64)"License Mode: ",
                                                                                                  (__int64)v92);
    v93[2] = v50;
    v94 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v168, v50, "\n");
    v129 = v94;
    std::string::append(a1, v94, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v168, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v143, 1, 0);
    if ( aSuppressBroadc[0] != 0 )
      v45 = strlen("Suppress Broadcasts: ");
    else
      v45 = 0;
    std::string::append(a1, "Suppress Broadcasts: ", v45);
    if ( v7 != 0 )
    {
      if ( aYes[0] != 0 )
        v31 = strlen("yes\n");
      else
        v31 = 0;
      std::string::append(a1, "yes\n", v31);
    }
    else
    {
      if ( aNo_3[0] != 0 )
        v39 = strlen("no\n");
      else
        v39 = 0;
      std::string::append(a1, "no\n", v39);
    }
    if ( aServers_0[0] != 0 )
      v33 = strlen("Servers:");
    else
      v33 = 0;
    std::string::append(a1, "Servers:", v33);
    v96 = v47;
    v14 = v47;
    while ( 1 )
    {
      v98 = v48;
      v125 = v48;
      v16 = v14 == v48;
      v12 = v14 != v48;
      if ( v14 == v48 )
        break;
      v100 = v14;
      v117 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v145, " ", v14);
      v102 = v117;
      std::string::append(a1, v117, 0, 0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v145,
        1,
        0);
      v115 = v14;
      v14 += 32;
      v136[5] = v115;
    }
    if ( asc_1803D92D4[0] != 0 )
      v43 = strlen("\n");
    else
      v43 = 0;
    std::string::append(a1, "\n", v43);
  }
  if ( (unsigned __int8)sub_1802F7E90(&v8) != 0 )
  {
    v133 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v151, v8);
    v104 = v133;
    v119 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v149,
                                                                                                   (__int64)"Broadcast Interval: ",
                                                                                                   (__int64)v133);
    v106 = v119;
    v127 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v147, v119, "\n");
    v108 = v127;
    std::string::append(a1, v127, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v147, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v149, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v151, 1, 0);
  }
  if ( aIgnoreLocalLic[0] != 0 )
    v21 = strlen("Ignore local license: ");
  else
    v21 = 0;
  std::string::append(a1, "Ignore local license: ", v21);
  if ( (unsigned __int8)sub_1802F8760(&v4) != 0 )
  {
    if ( v4 != 0 )
    {
      if ( aYes[0] != 0 )
        v23 = strlen("yes\n");
      else
        v23 = 0;
      std::string::append(a1, "yes\n", v23);
    }
    else
    {
      if ( aNo_3[0] != 0 )
        v25 = strlen("no\n");
      else
        v25 = 0;
      std::string::append(a1, "no\n", v25);
    }
  }
  if ( (unsigned __int8)sub_1802F92D0(&v8) != 0 )
  {
    v121 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v157, v8);
    v110 = v121;
    v131 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v155,
                                                                                                   (__int64)"Server port: ",
                                                                                                   (__int64)v121);
    v112 = v131;
    v123 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v153, v131, "\n");
    v93[1] = v123;
    std::string::append(a1, v123, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v155, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v157, 1, 0);
  }
  if ( (unsigned __int8)sub_1802FC230(&v4) != 0 )
  {
    if ( aUseRandomServe[0] != 0 )
      v28 = strlen("Use random server: ");
    else
      v28 = 0;
    std::string::append(a1, "Use random server: ", v28);
    if ( v4 != 0 )
    {
      if ( aYes[0] != 0 )
        v30 = strlen("yes\n");
      else
        v30 = 0;
      std::string::append(a1, "yes\n", v30);
    }
    else
    {
      if ( aNo_3[0] != 0 )
        v32 = strlen("no\n");
      else
        v32 = 0;
      std::string::append(a1, "no\n", v32);
    }
  }
  if ( (unsigned __int8)sub_1802F86A0(v137) != 0 )
  {
    if ( aForcedBucket[0] != 0 )
      v34 = strlen("Forced bucket: ");
    else
      v34 = 0;
    std::string::append(a1, "Forced bucket: ", v34);
    v51 = v138;
    if ( v138 != 0 )
    {
      v53 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v159, (__int64)v137, "\n");
      v55 = v53;
      std::string::append(a1, v53, 0, 0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v159,
        1,
        0);
    }
    else
    {
      if ( aNone_7[0] != 0 )
        v36 = strlen("none\n");
      else
        v36 = 0;
      std::string::append(a1, "none\n", v36);
    }
  }
  v1 = sub_1802FAAE0();
  v57 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v165, v1);
  v59 = v57;
  v61 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v163,
                                                                                                (__int64)"Max commuter days: ",
                                                                                                (__int64)v57);
  v63 = v61;
  v65 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v161, v61, "\n");
  v67 = v65;
  std::string::append(a1, v65, 0, 0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v161, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v163, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v165, 1, 0);
  v2 = sub_1802FAC20();
  v69 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v171, v2);
  v71 = v69;
  v73 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v169,
                                                                                                (__int64)"Max commuter token-days: ",
                                                                                                (__int64)v69);
  v75 = v73;
  v77 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v167, v73, "\n");
  v79 = v77;
  std::string::append(a1, v77, 0, 0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v167, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v169, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v171, 1, 0);
  if ( aAllowJobTracki[0] != 0 )
    v38 = strlen("Allow job tracking: ");
  else
    v38 = 0;
  std::string::append(a1, "Allow job tracking: ", v38);
  if ( (unsigned __int8)sub_1802F7D00(&v4) != 0 )
  {
    if ( v4 != 0 )
    {
      if ( aYes[0] != 0 )
        v40 = strlen("yes\n");
      else
        v40 = 0;
      std::string::append(a1, "yes\n", v40);
    }
    else
    {
      if ( aNo_3[0] != 0 )
        v42 = strlen("no\n");
      else
        v42 = 0;
      std::string::append(a1, "no\n", v42);
    }
  }
  else
  {
    if ( aNo_3[0] != 0 )
      v44 = strlen("no\n");
    else
      v44 = 0;
    std::string::append(a1, "no\n", v44);
  }
  if ( (unsigned __int8)sub_1802F9730(&v9) != 0 )
  {
    v81 = sub_1802E8B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v177, v9);
    v83 = v81;
    v85 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v175,
                                                                                                  (__int64)"Serial dongle wait states: ",
                                                                                                  (__int64)v81);
    v87 = v85;
    v89 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v173, v85, "\n");
    v91 = v89;
    std::string::append(a1, v89, 0, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v173, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v175, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v177, 1, 0);
  }
  if ( (unsigned __int8)sub_1802FC160(&v4) != 0 && v4 != 0 )
  {
    if ( aSuppressError1[0] != 0 )
      v46 = strlen("Suppress Error 18: yes");
    else
      v46 = 0;
    std::string::append(a1, "Suppress Error 18: yes", v46);
  }
  v5 = 1;
  sub_180250C60(v136);
  sub_180250C60(v135);
  sub_180250C60(&v47);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137, 1, 0);
  return v5;
}
