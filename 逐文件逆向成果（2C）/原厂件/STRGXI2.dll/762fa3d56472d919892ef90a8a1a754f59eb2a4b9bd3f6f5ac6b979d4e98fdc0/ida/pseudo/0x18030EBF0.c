// Hidden C++ exception states: #wind=11 #try_helpers=1
char __fastcall sub_18030EBF0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  char v4; // [rsp+20h] [rbp-4C8h] BYREF
  char v5; // [rsp+21h] [rbp-4C7h]
  char v6; // [rsp+22h] [rbp-4C6h]
  char v7; // [rsp+23h] [rbp-4C5h]
  BOOL v8; // [rsp+28h] [rbp-4C0h]
  BOOL v9; // [rsp+2Ch] [rbp-4BCh]
  BOOL v10; // [rsp+30h] [rbp-4B8h]
  BOOL v11; // [rsp+34h] [rbp-4B4h]
  int v12; // [rsp+38h] [rbp-4B0h]
  size_t v13; // [rsp+40h] [rbp-4A8h]
  unsigned __int64 v14; // [rsp+48h] [rbp-4A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+50h] [rbp-498h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+60h] [rbp-488h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+70h] [rbp-478h]
  _BYTE *v18; // [rsp+78h] [rbp-470h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+80h] [rbp-468h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+88h] [rbp-460h]
  _BYTE *v21; // [rsp+90h] [rbp-458h]
  _BYTE *v22; // [rsp+98h] [rbp-450h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+A8h] [rbp-440h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B0h] [rbp-438h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+B8h] [rbp-430h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+C0h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+C8h] [rbp-420h]
  _BYTE *v29; // [rsp+D0h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D8h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+E0h] [rbp-408h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E8h] [rbp-400h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+F0h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+F8h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+100h] [rbp-3E8h]
  _BYTE *v36; // [rsp+108h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+110h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+118h] [rbp-3D0h]
  _BYTE *v39; // [rsp+120h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+128h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+130h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+138h] [rbp-3B0h]
  _BYTE *v43; // [rsp+140h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+148h] [rbp-3A0h]
  _BYTE *v45; // [rsp+150h] [rbp-398h]
  __int64 v46; // [rsp+158h] [rbp-390h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+160h] [rbp-388h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+168h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+170h] [rbp-378h]
  __int64 v50; // [rsp+178h] [rbp-370h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+180h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+188h] [rbp-360h]
  _BYTE v53[32]; // [rsp+190h] [rbp-358h] BYREF
  _BYTE v54[32]; // [rsp+1B0h] [rbp-338h] BYREF
  _BYTE v55[32]; // [rsp+1D0h] [rbp-318h] BYREF
  _BYTE v56[32]; // [rsp+1F0h] [rbp-2F8h] BYREF
  _BYTE v57[32]; // [rsp+210h] [rbp-2D8h] BYREF
  _BYTE v58[64]; // [rsp+230h] [rbp-2B8h] BYREF
  _BYTE v59[32]; // [rsp+270h] [rbp-278h] BYREF
  _BYTE v60[32]; // [rsp+290h] [rbp-258h] BYREF
  _BYTE v61[16]; // [rsp+2B0h] [rbp-238h] BYREF
  __int64 v62; // [rsp+2C0h] [rbp-228h]
  __int64 v63; // [rsp+2C8h] [rbp-220h]
  __int64 v64[4]; // [rsp+2D0h] [rbp-218h] BYREF
  _BYTE v65[16]; // [rsp+2F0h] [rbp-1F8h] BYREF
  __int64 v66; // [rsp+300h] [rbp-1E8h]
  __int64 v67; // [rsp+308h] [rbp-1E0h]
  _BYTE v68[16]; // [rsp+310h] [rbp-1D8h] BYREF
  __int64 v69; // [rsp+320h] [rbp-1C8h]
  __int64 v70; // [rsp+328h] [rbp-1C0h]
  __int64 v71[4]; // [rsp+330h] [rbp-1B8h] BYREF
  _BYTE v72[32]; // [rsp+350h] [rbp-198h] BYREF
  _BYTE v73[32]; // [rsp+370h] [rbp-178h] BYREF
  _BYTE v74[32]; // [rsp+390h] [rbp-158h] BYREF
  _BYTE v75[32]; // [rsp+3B0h] [rbp-138h] BYREF
  _BYTE v76[32]; // [rsp+3D0h] [rbp-118h] BYREF
  _BYTE v77[32]; // [rsp+3F0h] [rbp-F8h] BYREF
  _BYTE v78[32]; // [rsp+410h] [rbp-D8h] BYREF
  _BYTE v79[32]; // [rsp+430h] [rbp-B8h] BYREF
  _BYTE v80[32]; // [rsp+450h] [rbp-98h] BYREF
  _BYTE v81[32]; // [rsp+470h] [rbp-78h] BYREF
  _BYTE v82[32]; // [rsp+490h] [rbp-58h] BYREF
  _BYTE v83[32]; // [rsp+4B0h] [rbp-38h] BYREF

  v50 = -2;
  v29 = v53;
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
          "SLMLog:Entering SanityCheck");
  sub_1802E9DE0(v16);
  v4 = 0;
  sub_1802F8830(&v4);
  if ( v4 != 0 )
  {
    v43 = v54;
    v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v54,
                                                                                                  "SLMLog: ignoreNetwrokC"
                                                                                                  "heck key found - Skip SanityCheck: ",
                                                                                                  (__int64)a2);
    sub_1802E9DE0(v17);
    return 1;
  }
  else
  {
    v62 = 0;
    v63 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61, 0, 0);
    v66 = 0;
    v67 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65, 0, 0);
    v69 = 0;
    v70 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68, 0, 0);
    v51 = sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71, a2);
    v45 = v55;
    v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v55,
                                                                                                  "SLMLog:SanityCheck:serverName= ",
                                                                                                  (__int64)a2);
    sub_1802E9DE0(v19);
    v47 = sub_1802E7220(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
      v47);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77, 1, 0);
    sub_180311BD0(a1, v61);
    v21 = v56;
    v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v56,
                                                                                                  "SLMLog:SanityCheck:Win"
                                                                                                  "SockGetHostName,host_name=",
                                                                                                  (__int64)v61);
    sub_1802E9DE0(v49);
    sub_180308060(
      a1,
      (__int64)v71,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65);
    v36 = v58;
    v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v58,
                                                                                                  "SLMLog:SanityCheck:Get"
                                                                                                  "HostName,ip_name=",
                                                                                                  (__int64)v65);
    sub_1802E9DE0(v24);
    v13 = strlen(word_1803CEB54);
    v46 = sub_18028E5F0((__int64 *)a2, word_1803CEB54, 0, v13);
    v14 = v46;
    v52 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
            &Default);
    if ( v14 == -1 )
    {
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64, a2);
    }
    else
    {
      v26 = sub_1802583A0(
              a2,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
              0,
              v14);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
        v26);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
        1,
        0);
    }
    v38 = sub_1802E7220(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
      v38);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80, 1, 0);
    v28 = sub_1802E7220(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
      v28);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78, 1, 0);
    v8 = sub_180251B10((__int64)v61, v71) == 0;
    if ( v8 || (v11 = sub_180251B10((__int64)v65, v71) == 0) || (v10 = sub_180251B10((__int64)v61, v64) == 0) )
    {
      v44 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v79,
                                                                                                    "WARNING: You are about to commute a license from server = ",
                                                                                                    (__int64)v61);
      v30 = v44;
      v40 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                    (__int64)v72,
                                                                                                    v44,
                                                                                                    " to machine = ");
      v32 = v40;
      v48 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                    (__int64)v75,
                                                                                                    v40,
                                                                                                    a2);
      v34 = v48;
      v42 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                    (__int64)v73,
                                                                                                    v48,
                                                                                                    ".\nCommuting licenses to the same machine as the license server is not supported. If you believe that you have encountered this error condition incorrectly, please make sure that the Network Services, especially the NSLookup for the license server is working as expected.\n");
      std::string::operator=(a3, v42);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
        1,
        0);
      v22 = v59;
      v23 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
              "SLMLog: SanityCheck return 0 ");
      sub_1802E9DE0(v23);
      v7 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
        1,
        0);
      return v7;
    }
    else
    {
      v5 = sub_180307EA0(
             a1,
             a2,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
      if ( v5 == 0
        || (v12 = std::string::compare(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
                    "127.0.0.1"),
            v9 = v12 == 0,
            v12 != 0) )
      {
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
          1,
          0);
        v18 = v57;
        v20 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                "SLMLog: SanityCheck return 1.");
        sub_1802E9DE0(v20);
        return 1;
      }
      else
      {
        v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v82, "ERROR: Machine ", (__int64)a2);
        v27 = v25;
        v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v74, v25, " has a Host IP = ");
        v31 = v15;
        v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v83, v15, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
        v35 = v33;
        v37 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v81, v33, "\nThis is an invalid IP address for the server.\nIf you believe that you have encountered this error condition incorrectly, please make sure that the Network Services, especially the NSLookup for the license server is working as expected.");
        std::string::operator=(a3, v37);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
          1,
          0);
        v39 = v60;
        v41 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v60, "SLMLog: SanityCheck return 0, error = ", (__int64)a3);
        sub_1802E9DE0(v41);
        v6 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
          1,
          0);
        return v6;
      }
    }
  }
}
