// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_1802FF3F0(
        int a1,
        const std::vector<void *, class std::allocator<void *>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  char v7; // [rsp+62h] [rbp-536h]
  int v8; // [rsp+64h] [rbp-534h] BYREF
  int v9; // [rsp+68h] [rbp-530h]
  unsigned int v10; // [rsp+6Ch] [rbp-52Ch] BYREF
  int v11; // [rsp+70h] [rbp-528h]
  unsigned int v12; // [rsp+74h] [rbp-524h]
  unsigned int v13; // [rsp+78h] [rbp-520h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+80h] [rbp-518h]
  int v15; // [rsp+88h] [rbp-510h] BYREF
  char *String; // [rsp+90h] [rbp-508h]
  __int64 v17[2]; // [rsp+98h] [rbp-500h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp-4F0h]
  std::ios_base *v19; // [rsp+B0h] [rbp-4E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B8h] [rbp-4E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+C0h] [rbp-4D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C8h] [rbp-4D0h]
  __int64 v23; // [rsp+D0h] [rbp-4C8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+D8h] [rbp-4C0h]
  __int64 v25[2]; // [rsp+E0h] [rbp-4B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+F0h] [rbp-4A8h]
  char *v27; // [rsp+F8h] [rbp-4A0h]
  unsigned __int64 v28; // [rsp+100h] [rbp-498h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+108h] [rbp-490h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+110h] [rbp-488h]
  _BYTE *v31; // [rsp+118h] [rbp-480h]
  std::vector<void *, class std::allocator<void *>> *v32; // [rsp+120h] [rbp-478h]
  __int64 v33[3]; // [rsp+128h] [rbp-470h] BYREF
  __int64 v34; // [rsp+140h] [rbp-458h] BYREF
  std::vector<void *, class std::allocator<void *>> *v35; // [rsp+148h] [rbp-450h]
  __int64 v36; // [rsp+150h] [rbp-448h]
  _BYTE *v37; // [rsp+158h] [rbp-440h]
  std::vector<void *, class std::allocator<void *>> *v38; // [rsp+160h] [rbp-438h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+168h] [rbp-430h]
  char *v40; // [rsp+170h] [rbp-428h]
  _BYTE *v41; // [rsp+178h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+180h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+188h] [rbp-410h]
  _BYTE *v44; // [rsp+190h] [rbp-408h]
  _BYTE *v45; // [rsp+198h] [rbp-400h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1A0h] [rbp-3F8h]
  int v47; // [rsp+1A8h] [rbp-3F0h]
  __int64 v48; // [rsp+1B0h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+1B8h] [rbp-3E0h]
  char *v50; // [rsp+1C0h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+1C8h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+1D0h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+1D8h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+1E0h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+1E8h] [rbp-3B0h]
  _QWORD v56[2]; // [rsp+1F0h] [rbp-3A8h] BYREF
  _BYTE v57[8]; // [rsp+200h] [rbp-398h] BYREF
  _BYTE v58[128]; // [rsp+208h] [rbp-390h] BYREF
  _QWORD v59[13]; // [rsp+288h] [rbp-310h] BYREF
  _BYTE v60[24]; // [rsp+2F0h] [rbp-2A8h] BYREF
  _BYTE v61[24]; // [rsp+308h] [rbp-290h] BYREF
  char v62; // [rsp+320h] [rbp-278h] BYREF
  char v63; // [rsp+340h] [rbp-258h] BYREF
  _BYTE v64[32]; // [rsp+360h] [rbp-238h] BYREF
  _BYTE v65[32]; // [rsp+380h] [rbp-218h] BYREF
  _BYTE v66[32]; // [rsp+3A0h] [rbp-1F8h] BYREF
  _BYTE v67[32]; // [rsp+3C0h] [rbp-1D8h] BYREF
  _BYTE v68[32]; // [rsp+3E0h] [rbp-1B8h] BYREF
  int v69[4]; // [rsp+400h] [rbp-198h] BYREF
  unsigned __int64 v70; // [rsp+410h] [rbp-188h]
  _BYTE v71[16]; // [rsp+420h] [rbp-178h] BYREF
  __int64 v72; // [rsp+430h] [rbp-168h]
  __int64 v73; // [rsp+438h] [rbp-160h]
  _BYTE v74[32]; // [rsp+440h] [rbp-158h] BYREF
  __int64 v75[4]; // [rsp+460h] [rbp-138h] BYREF
  __int64 v76[4]; // [rsp+480h] [rbp-118h] BYREF
  __int64 v77[4]; // [rsp+4A0h] [rbp-F8h] BYREF
  __int64 v78[4]; // [rsp+4C0h] [rbp-D8h] BYREF
  _BYTE v79[32]; // [rsp+4E0h] [rbp-B8h] BYREF
  _BYTE v80[32]; // [rsp+500h] [rbp-98h] BYREF
  _BYTE v81[32]; // [rsp+520h] [rbp-78h] BYREF
  _BYTE v82[32]; // [rsp+540h] [rbp-58h] BYREF
  _BYTE v83[32]; // [rsp+560h] [rbp-38h] BYREF

  v48 = -2;
  v47 = 0;
  v44 = v67;
  v26 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
          "SLMLog:Entering CheckLicTokens");
  sub_1802E9DE0(v26);
  v11 = 0;
  sub_180247A80(v56, 3u, 1);
  try
  {
    v36 = *((_QWORD *)a3 + 2);
    if ( v36 != 0 )
    {
      v53 = sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69, a3);
      v28 = v70;
      v42 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
              4u,
              v70);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        v42);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        1,
        0);
      v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v80,
                                                                                                    "SLM_",
                                                                                                    (__int64)v69);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        v30);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80,
        1,
        0);
      v10 = 0;
      v38 = (std::vector<void *, class std::allocator<void *>> *)v61;
      v32 = std::vector<void *>::vector<void *>((std::vector<void *, class std::allocator<void *>> *)v61, a2);
      if ( (unsigned __int8)sub_180304900(a1, (_DWORD)v32, (unsigned int)v69, a4, (__int64)&v10, a6) != 0 )
      {
        v51 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
                &Default);
        sub_18027E3A0((__int64)v58, v78);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
          1,
          0);
        sub_180249A60((__int64)v57, a5);
        v40 = &v62;
        v46 = sub_180258350(
                (__int64)v56,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
        v33[1] = (__int64)v46;
        v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v40, (__int64)"SLMLOG:CheckLicTokens units ", (__int64)v46);
        sub_1802E9DE0(v22);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
          1,
          0);
        if ( a5 <= v10 )
        {
          v55 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                  &Default);
          sub_18027E3A0((__int64)v58, v77);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
            1,
            0);
          sub_180274FA0((__int64)v57, v10);
          v27 = &v63;
          v24 = sub_180258350(
                  (__int64)v56,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83);
          v25[1] = (__int64)v24;
          v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v27, (__int64)"SLMLOG:CheckLicTokens units <= count count:", (__int64)v24);
          sub_1802E9DE0(v29);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
            1,
            0);
          v72 = 0;
          v73 = 0;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            0,
            0);
          v15 = 0;
          v8 = 0;
          LODWORD(v17[0]) = 0;
          sub_180309070(
            a1,
            (int)v69,
            a4,
            (int)&v15,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            (__int64)v33,
            (__int64)&v8,
            (__int64)v17,
            (__int64)v25,
            (__int64)&v34,
            (__int64)&v23);
          if ( v8 != 0 )
          {
            v49 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
                    &Default);
            sub_18027E3A0((__int64)v58, v76);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
              1,
              0);
            sub_180249A60((__int64)v57, v8);
            v31 = v64;
            v20 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                    &aSlmlogChecklic_4[v8]);
            sub_1802E9DE0(v20);
            v12 = 0;
            v14 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
                    0x1Eu,
                    2u);
            if ( *((_QWORD *)v14 + 3) < 0x10u )
            {
              String = (char *)v14;
            }
            else
            {
              String = v50;
              String = *(char **)v14;
            }
            v12 = atoi(String);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
              1,
              0);
            v52 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
                    "SLM_Pool");
            v33[2] = (__int64)v60;
            v35 = std::vector<void *>::vector<void *>((std::vector<void *, class std::allocator<void *>> *)v60, a2);
            v7 = sub_180304900(a1, (_DWORD)v35, (unsigned int)v74, a4, (__int64)&v10, a6);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
              1,
              0);
            if ( v7 != 0 )
            {
              v9 = 0;
              if ( v12 != 0 )
                v9 = a5 * v8 / v12;
              else
                v9 = a5 * v8;
              if ( v9 <= (int)v10 )
                v11 = 1;
              v54 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
                      &Default);
              sub_18027E3A0((__int64)v58, v75);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
                1,
                0);
              sub_180274FA0((__int64)v57, v9);
              v37 = v66;
              v39 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                      &aSlmlogChecklic_5[v9]);
              sub_1802E9DE0(v39);
            }
            else
            {
              v11 = 1;
            }
          }
          else
          {
            v41 = v68;
            v43 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
                    "SLMLOG:CheckLicTokens  poolValue ==0 ");
            sub_1802E9DE0(v43);
            v11 = 1;
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            1,
            0);
        }
      }
      else
      {
        v11 = -1;
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        1,
        0);
    }
    v45 = v65;
    v21 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
            "SLMLog:Exiting CheckLicTokens");
    sub_1802E9DE0(v21);
  }
  catch ( ... )
  {
    v18 = 0xFFFFFFFF;
    sub_180248E40((__int64)v59);
    v17[1] = (__int64)v59;
    v59[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v59);
    sub_180250C60((__int64 *)a2);
    return v18;
  }
  v13 = v11;
  sub_180248E40((__int64)v59);
  v19 = (std::ios_base *)v59;
  v59[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v59);
  sub_180250C60((__int64 *)a2);
  return v13;
}
