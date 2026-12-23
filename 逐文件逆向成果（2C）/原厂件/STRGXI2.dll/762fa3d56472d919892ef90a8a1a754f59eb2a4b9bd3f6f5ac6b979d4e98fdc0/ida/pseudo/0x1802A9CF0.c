// Hidden C++ exception states: #wind=24
__int64 sub_1802A9CF0(__int64 a1, ...)
{
  __int64 v1; // rax
  unsigned __int64 v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v6; // rax
  const char *v7; // rax
  char v8; // [rsp+40h] [rbp-6F8h] BYREF
  char v9; // [rsp+41h] [rbp-6F7h]
  char v10; // [rsp+42h] [rbp-6F6h]
  int v11; // [rsp+44h] [rbp-6F4h] BYREF
  char v12; // [rsp+48h] [rbp-6F0h]
  char v14; // [rsp+4Ah] [rbp-6EEh]
  char v16; // [rsp+4Ch] [rbp-6ECh]
  bool v17; // [rsp+4Dh] [rbp-6EBh]
  bool v18; // [rsp+4Eh] [rbp-6EAh]
  bool v19; // [rsp+4Fh] [rbp-6E9h]
  char v20; // [rsp+50h] [rbp-6E8h]
  char v21; // [rsp+51h] [rbp-6E7h]
  char v22; // [rsp+52h] [rbp-6E6h]
  char v23; // [rsp+53h] [rbp-6E5h]
  bool v24; // [rsp+54h] [rbp-6E4h]
  char v25; // [rsp+55h] [rbp-6E3h]
  bool v27; // [rsp+57h] [rbp-6E1h]
  unsigned int v28; // [rsp+58h] [rbp-6E0h] BYREF
  int v29; // [rsp+5Ch] [rbp-6DCh]
  _BYTE v30[4]; // [rsp+60h] [rbp-6D8h] BYREF
  int v31; // [rsp+64h] [rbp-6D4h]
  BOOL v32; // [rsp+68h] [rbp-6D0h]
  BOOL v33; // [rsp+6Ch] [rbp-6CCh]
  __int64 v34; // [rsp+70h] [rbp-6C8h] BYREF
  _BYTE v35[32]; // [rsp+78h] [rbp-6C0h] BYREF
  unsigned int v36; // [rsp+98h] [rbp-6A0h]
  __time64_t v37; // [rsp+A0h] [rbp-698h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-690h] BYREF
  int v39; // [rsp+B0h] [rbp-688h]
  unsigned int v40; // [rsp+B4h] [rbp-684h]
  __int64 v41; // [rsp+B8h] [rbp-680h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-678h]
  _BYTE v43[32]; // [rsp+C8h] [rbp-670h] BYREF
  _BYTE v44[32]; // [rsp+E8h] [rbp-650h] BYREF
  _BYTE *v45; // [rsp+108h] [rbp-630h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+110h] [rbp-628h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+118h] [rbp-620h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+120h] [rbp-618h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+128h] [rbp-610h]
  _BYTE *v50; // [rsp+130h] [rbp-608h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+138h] [rbp-600h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+140h] [rbp-5F8h]
  _BYTE *v53; // [rsp+148h] [rbp-5F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+150h] [rbp-5E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+158h] [rbp-5E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+160h] [rbp-5D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+168h] [rbp-5D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+170h] [rbp-5C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+178h] [rbp-5C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+180h] [rbp-5B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+188h] [rbp-5B0h]
  __int64 v62; // [rsp+190h] [rbp-5A8h]
  __int64 v63; // [rsp+198h] [rbp-5A0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+1A0h] [rbp-598h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1A8h] [rbp-590h]
  void ***v66; // [rsp+1B0h] [rbp-588h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+1B8h] [rbp-580h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+1C0h] [rbp-578h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+1C8h] [rbp-570h]
  __int64 v70; // [rsp+1D0h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+1D8h] [rbp-560h]
  __int64 v72; // [rsp+1E0h] [rbp-558h]
  __int64 v73; // [rsp+1E8h] [rbp-550h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+1F0h] [rbp-548h]
  _BYTE *v75; // [rsp+1F8h] [rbp-540h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v76; // [rsp+200h] [rbp-538h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+208h] [rbp-530h]
  _BYTE *v78; // [rsp+210h] [rbp-528h]
  _BYTE *v79; // [rsp+218h] [rbp-520h]
  void ***v80; // [rsp+220h] [rbp-518h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v81; // [rsp+228h] [rbp-510h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+230h] [rbp-508h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+238h] [rbp-500h]
  __int64 v84; // [rsp+240h] [rbp-4F8h]
  _BYTE *v85; // [rsp+248h] [rbp-4F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v86; // [rsp+250h] [rbp-4E8h]
  _BYTE v87[32]; // [rsp+258h] [rbp-4E0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v88; // [rsp+278h] [rbp-4C0h]
  __int64 v89; // [rsp+280h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v90; // [rsp+288h] [rbp-4B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+290h] [rbp-4A8h]
  _BYTE *v92; // [rsp+298h] [rbp-4A0h]
  __int64 v93; // [rsp+2A0h] [rbp-498h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+2A8h] [rbp-490h]
  _BYTE v95[32]; // [rsp+2B0h] [rbp-488h] BYREF
  void **v96[3]; // [rsp+2D0h] [rbp-468h] BYREF
  void **v97[3]; // [rsp+2E8h] [rbp-450h] BYREF
  void **v98[3]; // [rsp+300h] [rbp-438h] BYREF
  _BYTE v99[32]; // [rsp+318h] [rbp-420h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v100; // [rsp+338h] [rbp-400h]
  __int64 v101; // [rsp+340h] [rbp-3F8h]
  __int64 v102; // [rsp+348h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v103; // [rsp+350h] [rbp-3E8h]
  _BYTE v104[8]; // [rsp+358h] [rbp-3E0h] BYREF
  __int64 v105; // [rsp+360h] [rbp-3D8h]
  _QWORD v106[6]; // [rsp+368h] [rbp-3D0h] BYREF
  __int64 v107; // [rsp+398h] [rbp-3A0h] BYREF
  __int64 v108; // [rsp+3A0h] [rbp-398h] BYREF
  _BYTE v109[8]; // [rsp+3A8h] [rbp-390h] BYREF
  _BYTE v110[8]; // [rsp+3B0h] [rbp-388h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v111; // [rsp+3B8h] [rbp-380h]
  __int64 v112[5]; // [rsp+3C0h] [rbp-378h] BYREF
  _BYTE v113[32]; // [rsp+3E8h] [rbp-350h] BYREF
  __int64 v114; // [rsp+408h] [rbp-330h]
  _BYTE v115[32]; // [rsp+410h] [rbp-328h] BYREF
  _BYTE v116[32]; // [rsp+430h] [rbp-308h] BYREF
  _BYTE v117[32]; // [rsp+450h] [rbp-2E8h] BYREF
  _BYTE v118[32]; // [rsp+470h] [rbp-2C8h] BYREF
  _BYTE v119[32]; // [rsp+490h] [rbp-2A8h] BYREF
  _BYTE v120[32]; // [rsp+4B0h] [rbp-288h] BYREF
  _BYTE v121[32]; // [rsp+4D0h] [rbp-268h] BYREF
  _BYTE v122[32]; // [rsp+4F0h] [rbp-248h] BYREF
  _BYTE v123[32]; // [rsp+510h] [rbp-228h] BYREF
  _BYTE v124[32]; // [rsp+530h] [rbp-208h] BYREF
  _BYTE v125[32]; // [rsp+550h] [rbp-1E8h] BYREF
  _BYTE v126[64]; // [rsp+570h] [rbp-1C8h] BYREF
  _BYTE v127[32]; // [rsp+5B0h] [rbp-188h] BYREF
  _BYTE v128[32]; // [rsp+5D0h] [rbp-168h] BYREF
  _BYTE v129[32]; // [rsp+5F0h] [rbp-148h] BYREF
  _BYTE v130[32]; // [rsp+610h] [rbp-128h] BYREF
  _BYTE v131[32]; // [rsp+630h] [rbp-108h] BYREF
  char v132; // [rsp+650h] [rbp-E8h] BYREF
  _BYTE v133[32]; // [rsp+670h] [rbp-C8h] BYREF
  _BYTE v134[32]; // [rsp+690h] [rbp-A8h] BYREF
  char v135; // [rsp+6B0h] [rbp-88h] BYREF
  _BYTE v136[32]; // [rsp+6D0h] [rbp-68h] BYREF
  char v137; // [rsp+6F0h] [rbp-48h] BYREF
  _BYTE v138[40]; // [rsp+710h] [rbp-28h] BYREF
  __int64 v140; // [rsp+748h] [rbp+10h] BYREF
  va_list va; // [rsp+748h] [rbp+10h]
  __int64 v142; // [rsp+750h] [rbp+18h] BYREF
  va_list va1; // [rsp+750h] [rbp+18h]
  _DWORD *v144; // [rsp+758h] [rbp+20h]
  __int64 *v145; // [rsp+760h] [rbp+28h]
  _WORD *v146; // [rsp+768h] [rbp+30h]
  __int64 *v147; // [rsp+770h] [rbp+38h]
  va_list va2; // [rsp+778h] [rbp+40h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v140 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v142 = va_arg(va2, _QWORD);
  v144 = va_arg(va2, _DWORD *);
  v145 = va_arg(va2, __int64 *);
  v146 = va_arg(va2, _WORD *);
  v147 = va_arg(va2, __int64 *);
  v105 = -2;
  v53 = v128;
  v90 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
          "SLMLog:Entering CheckLicenseExpiration");
  sub_1802E9DE0(v90);
  v29 = -2147024809;
  sub_1802F0DE0(&unk_1804EE348);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
  sub_1802DCF10((__int64 *)va, v35);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
  sub_1802DCF10((__int64 *)va1, v44);
  v9 = 0;
  *v146 = 0;
  v10 = 0;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
  if ( byte_1804EE274 != 0 )
  {
    try
    {
      v111 = sub_1802A8140(
               a1,
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v115,
               v140);
      v92 = v138;
      v83 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v137;
      v94 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v138,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v115);
      v48 = v94;
      v74 = sub_180247840(
              v83,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
      sub_1802909C0(v74, v48, 0);
      v50 = v131;
      v52 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v135;
      v86 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v115);
      v76 = v86;
      v54 = sub_180247840(
              v52,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFD0);
      sub_1802909C0(v54, v76, 0);
      if ( v147 != nullptr )
        *v147 = 0;
      if ( unknown_libname_263((__int64)v35) != 0 && v146 != nullptr )
      {
        v101 = unknown_libname_832(&v8);
        v28 = 0;
        v103 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
        v100 = sub_1802583A0(
                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                 0,
                 3u);
        v3 = unknown_libname_263((__int64)v35);
        v91 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127,
                4u,
                v3);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87,
          v91);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127);
        v56 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v124, "SLM_", (__int64)v87);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          v56);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124);
        sub_180249650(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          "no-net");
        v78 = v133;
        v58 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
                "SLMLog:wrap.GetLicenseCriticalDates");
        sub_1802E9DE0(v58);
        v25 = sub_1803122C0(&v8, v35, v44);
        v10 = v25;
        v106[1] = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                    "no-net");
        v14 = sub_180308E90(
                (unsigned int)&v8,
                (unsigned int)v117,
                (unsigned int)v35,
                (unsigned int)v44,
                (__int64)v30,
                (__int64)&v11,
                (__int64)&v28);
        v32 = v14 == 0;
        v27 = v14 == 0;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
        if ( v27 )
        {
          v24 = false;
          v89 = 0;
          if ( v10 == 1 )
            v24 = v89 > v11;
          v60 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v122, "AEA_", (__int64)v87);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
            v60);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122);
          v16 = sub_1803122C0(&v8, v35, v44);
          v10 = v16;
          v106[3] = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118,
                      "no-net");
          v22 = sub_180308E90(
                  (unsigned int)&v8,
                  (unsigned int)v118,
                  (unsigned int)v35,
                  (unsigned int)v44,
                  (__int64)v30,
                  (__int64)&v11,
                  (__int64)&v28);
          v33 = v22 == 0;
          v18 = v22 == 0;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118);
          if ( v18 )
          {
            v39 = sub_1802E5590();
            if ( v39 != 0 )
            {
              v106[5] = sub_180247F30((__int64)v98);
              v80 = (void ***)sub_18024BB80();
              sub_180294F30(v80, (__int64 *)v98);
              sub_180251630(
                v98,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v41);
              while ( 1 )
              {
                v4 = sub_1802533F0(
                       (__int64)v98,
                       (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v110);
                if ( !sub_18024A130(&v41, v4) )
                  break;
                v62 = sub_18024A510((__int64)&v41);
                v93 = v62;
                v64 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_183(v62);
                sub_1802495B0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
                  v64);
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                  "SLM");
                v82 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v119, "SLM_", (__int64)v87);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                  v82);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v119);
                v20 = sub_180308E90(
                        (unsigned int)&v8,
                        (unsigned int)v43,
                        (unsigned int)v35,
                        (unsigned int)v44,
                        (__int64)v30,
                        (__int64)&v11,
                        (__int64)&v28);
                if ( v20 != 0 )
                {
                  v9 = 1;
                  break;
                }
                sub_18024AAD0(&v41, &v108);
              }
              v102 = sub_180247F30((__int64)v97);
              v66 = (void ***)sub_18024BB90();
              sub_180294F30(v66, (__int64 *)v97);
              v85 = v129;
              v68 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                      "SLMLog:wrap.GetLicenseCriticalDates");
              sub_1802E9DE0(v68);
              sub_180251630(
                v97,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v38);
              while ( 1 )
              {
                v5 = sub_1802533F0(
                       (__int64)v97,
                       (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v104);
                if ( !sub_18024A130(&v38, v5) )
                  break;
                v84 = sub_18024A510((__int64)&v38);
                v70 = v84;
                v88 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_183(v84);
                sub_1802495B0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
                  v88);
                v114 = sub_180247F00((__int64)v96);
                sub_1802FAD60(v43, v96);
                sub_1802515D0(
                  v96,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v34);
                while ( 1 )
                {
                  v6 = sub_180253390(
                         (__int64)v96,
                         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v109);
                  if ( !sub_18024A0F0(&v34, v6) )
                    break;
                  v106[2] = sub_180234B70(
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                              (const char *)&unk_1803DA736);
                  v72 = sub_18024A4F0((__int64)&v34);
                  v46 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E7220(v120, v72);
                  v47 = v46;
                  v17 = sub_180243A50(v46, "default");
                  v19 = v17;
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v120);
                  if ( v19 )
                  {
                    sub_180249650(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                      (const char *)&unk_1803DA745);
                  }
                  else
                  {
                    v49 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v34);
                    sub_1802495B0(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                      v49);
                  }
                  sub_180249650(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                    "SLM");
                  v51 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v121, "SLM_", (__int64)v87);
                  std::string::operator=(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                    v51);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121);
                  v21 = sub_180308E90(
                          (unsigned int)&v8,
                          (unsigned int)v43,
                          (unsigned int)v35,
                          (unsigned int)v99,
                          (__int64)v30,
                          (__int64)&v11,
                          (__int64)&v28);
                  if ( v21 != 0 )
                  {
                    v9 = 1;
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
                    break;
                  }
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
                  sub_18024AA60(&v34, v106);
                }
                sub_180249010((__int64)v96);
                sub_18024AAD0(&v38, &v107);
              }
              sub_180249030((__int64)v97);
              sub_180249030((__int64)v98);
            }
          }
          else
          {
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
              "AEA");
            v9 = 1;
          }
        }
        else
        {
          sub_180249650(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
            "SLM");
          v9 = 1;
        }
        v23 = sub_18030C210(&v8);
        if ( v23 != 0 && byte_18054B065 != 0 )
        {
          sub_180249650(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
            "no-net");
          v45 = v130;
          v57 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v132;
          v55 = sub_180247840(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
          v59 = v55;
          v61 = sub_180247840(
                  v57,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
          sub_1803073B0((unsigned int)&v8, (_DWORD)v61, (_DWORD)v59, (unsigned int)v44, (__int64)v30, (__int64)&v11);
          v9 = 1;
        }
        if ( v9 != 0 )
        {
          v37 = 0;
          v42 = 0;
          v112[4] = sub_1802F3BC0(v126, -2147483646, &unk_1804EE390);
          v31 = dword_180474D88;
          v12 = sub_1802F4DA0(v126);
          if ( v12 == 0 )
          {
            sub_1802F4560(v126, v112, &unk_1804EE370);
            if ( unknown_libname_263((__int64)v112) != 0 )
            {
              v7 = (const char *)sub_1802516D0(v112);
              v31 = atoi(v7);
            }
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v112);
          }
          if ( v31 != 0 )
          {
            v42 = 86400 * v31;
            sub_1802A13C0(&v37);
            if ( v37 + v42 > v11 )
              *v146 = -1;
            if ( v10 == 1 && v37 > v11 )
              *v146 = 0;
          }
          *v144 = v11;
          v63 = sub_1802DC840(v43);
          *v145 = v63;
          v29 = 0;
          sub_1802F3DE0(v126);
        }
        else
        {
          v29 = -2147467259;
          v65 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v125, (__int64)v43, "(default,");
          v67 = v65;
          v69 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v123, v65, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
          v71 = v69;
          v106[4] = sub_180243DF0((__int64)v113, v69, ")");
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v125);
          *v145 = 0;
          *v144 = 0;
          sub_1802BAA30(v43, v28, v113);
          v73 = sub_1802DC840(v113);
          *v147 = v73;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v113);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
        sub_1802FEDF0(&v8);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v115);
    }
    catch ( ... )
    {
      v75 = v134;
      v77 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              "SLMLog:Error:exiting CheckLicenseExpiration Exception");
      sub_1802E9DE0(v77);
    }
    sub_1802F1950(&unk_1804EE348);
    v79 = v136;
    v81 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
            "SLMLog:exiting CheckLicenseExpiration");
    sub_1802E9DE0(v81);
    v36 = v29;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
    return v36;
  }
  else
  {
    v29 = -2147467259;
    if ( v147 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v116,
        "SLM Configuration Error");
      v1 = sub_1802DC840(v116);
      *v147 = v1;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v116);
    }
    v40 = v29;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
    return v40;
  }
}
