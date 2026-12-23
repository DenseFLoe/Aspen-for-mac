// Hidden C++ exception states: #wind=1
void __fastcall sub_1802E1180(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  unsigned int v4; // [rsp+20h] [rbp-A08h]
  unsigned int v5; // [rsp+28h] [rbp-A00h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-9F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-9F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-9E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+48h] [rbp-9E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-9D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+58h] [rbp-9D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-9C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+68h] [rbp-9C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+70h] [rbp-9B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+78h] [rbp-9B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+80h] [rbp-9A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+88h] [rbp-9A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+90h] [rbp-998h]
  char *String; // [rsp+98h] [rbp-990h]
  char *v20; // [rsp+A0h] [rbp-988h]
  char *v21; // [rsp+A8h] [rbp-980h]
  char *Source; // [rsp+B0h] [rbp-978h]
  char *v23; // [rsp+B8h] [rbp-970h]
  int v24; // [rsp+C0h] [rbp-968h]
  const char *v25; // [rsp+C8h] [rbp-960h]
  char *v26; // [rsp+D0h] [rbp-958h]
  const char *v27; // [rsp+D8h] [rbp-950h]
  unsigned __int64 v28; // [rsp+E0h] [rbp-948h]
  unsigned __int64 v29; // [rsp+E8h] [rbp-940h]
  unsigned __int64 v30; // [rsp+F0h] [rbp-938h]
  unsigned __int64 v31; // [rsp+F8h] [rbp-930h]
  unsigned __int64 v32; // [rsp+100h] [rbp-928h]
  unsigned __int64 v33; // [rsp+108h] [rbp-920h]
  unsigned __int64 v34; // [rsp+110h] [rbp-918h]
  unsigned __int64 v35; // [rsp+118h] [rbp-910h]
  unsigned __int64 v36; // [rsp+120h] [rbp-908h]
  unsigned __int64 v37; // [rsp+128h] [rbp-900h]
  unsigned __int64 v38; // [rsp+130h] [rbp-8F8h]
  unsigned __int64 v39; // [rsp+138h] [rbp-8F0h]
  unsigned __int64 v40; // [rsp+140h] [rbp-8E8h]
  unsigned __int64 v41; // [rsp+148h] [rbp-8E0h]
  unsigned __int64 v42; // [rsp+150h] [rbp-8D8h]
  unsigned __int64 v43; // [rsp+158h] [rbp-8D0h]
  unsigned __int64 v44; // [rsp+160h] [rbp-8C8h]
  _QWORD *v45; // [rsp+168h] [rbp-8C0h]
  _QWORD *v46; // [rsp+170h] [rbp-8B8h]
  _QWORD *v47; // [rsp+178h] [rbp-8B0h]
  _QWORD *v48; // [rsp+180h] [rbp-8A8h]
  _QWORD *v49; // [rsp+188h] [rbp-8A0h]
  _QWORD *v50; // [rsp+190h] [rbp-898h]
  _QWORD *v51; // [rsp+198h] [rbp-890h]
  _QWORD *v52; // [rsp+1A0h] [rbp-888h]
  _QWORD *v53; // [rsp+1A8h] [rbp-880h]
  _QWORD *v54; // [rsp+1B0h] [rbp-878h]
  _QWORD *v55; // [rsp+1B8h] [rbp-870h]
  _QWORD *v56; // [rsp+1C0h] [rbp-868h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1C8h] [rbp-860h]
  _QWORD *v58; // [rsp+1D0h] [rbp-858h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+1D8h] [rbp-850h]
  char *v60; // [rsp+1E0h] [rbp-848h]
  char *v61; // [rsp+1E8h] [rbp-840h]
  __int64 v62; // [rsp+1F0h] [rbp-838h]
  char *v63; // [rsp+1F8h] [rbp-830h]
  char *v64; // [rsp+200h] [rbp-828h]
  char *v65; // [rsp+208h] [rbp-820h]
  const char *v66; // [rsp+210h] [rbp-818h]
  char *v67; // [rsp+218h] [rbp-810h]
  const char *v68; // [rsp+220h] [rbp-808h]
  _QWORD v69[4]; // [rsp+228h] [rbp-800h] BYREF
  _QWORD v70[4]; // [rsp+248h] [rbp-7E0h] BYREF
  _QWORD v71[4]; // [rsp+268h] [rbp-7C0h] BYREF
  _QWORD v72[4]; // [rsp+288h] [rbp-7A0h] BYREF
  _QWORD v73[4]; // [rsp+2A8h] [rbp-780h] BYREF
  _QWORD v74[4]; // [rsp+2C8h] [rbp-760h] BYREF
  _QWORD v75[4]; // [rsp+2E8h] [rbp-740h] BYREF
  _QWORD v76[4]; // [rsp+308h] [rbp-720h] BYREF
  _QWORD v77[4]; // [rsp+328h] [rbp-700h] BYREF
  _QWORD v78[4]; // [rsp+348h] [rbp-6E0h] BYREF
  _QWORD v79[4]; // [rsp+368h] [rbp-6C0h] BYREF
  _QWORD v80[4]; // [rsp+388h] [rbp-6A0h] BYREF
  _QWORD v81[4]; // [rsp+3A8h] [rbp-680h] BYREF
  _BYTE v82[16]; // [rsp+3C8h] [rbp-660h] BYREF
  __int64 v83; // [rsp+3D8h] [rbp-650h]
  __int64 v84; // [rsp+3E0h] [rbp-648h]
  _BYTE v85[32]; // [rsp+3E8h] [rbp-640h] BYREF
  _BYTE v86[40]; // [rsp+408h] [rbp-620h] BYREF
  char v87[1504]; // [rsp+430h] [rbp-5F8h] BYREF

  v62 = -2;
  v5 = 0;
  v4 = 0;
  sub_18001AE80();
  memset(v87, 0, 0x5DFu);
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
  {
    String = (char *)a4;
  }
  else
  {
    String = v65;
    String = *(char **)a4;
  }
  v24 = strtol(String, nullptr, 16);
  v83 = 0;
  v84 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82, 0, 0);
  switch ( v24 )
  {
    case 2:
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        v26 = a3;
      }
      else
      {
        v26 = v67;
        v26 = *(char **)a3;
      }
      strcpy(&v87[4], v26);
      sub_18000B2A0((__int64)v87, 2u, (__int64)&v5);
      if ( a002[0] != 0 )
        v37 = strlen("002_");
      else
        v37 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "002_",
        v37);
      goto LABEL_112;
    case 4:
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        v21 = a3;
      }
      else
      {
        v21 = v60;
        v21 = *(char **)a3;
      }
      *(_DWORD *)&v87[68] = atoi(v21);
      sub_18000B2A0((__int64)v87, 4u, (__int64)&v5);
      if ( a004[0] != 0 )
        v41 = strlen("004_");
      else
        v41 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "004_",
        v41);
      goto LABEL_112;
    case 8:
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        Source = a3;
      }
      else
      {
        Source = v63;
        Source = *(char **)a3;
      }
      strcpy(&v87[72], Source);
      sub_18000B2A0((__int64)v87, 8u, (__int64)&v5);
      if ( a008[0] != 0 )
        v44 = strlen("008_");
      else
        v44 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "008_",
        v44);
      goto LABEL_112;
    case 0xA:
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        v23 = a3;
      }
      else
      {
        v23 = v64;
        v23 = *(char **)a3;
      }
      *(_DWORD *)&v87[68] = atoi(v23);
      sub_18000B2A0((__int64)v87, 0xAu, (__int64)&v5);
      if ( a00a[0] != 0 )
        v33 = strlen("00A_");
      else
        v33 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "00A_",
        v33);
      goto LABEL_112;
    case 0x10:
      if ( *((_QWORD *)a3 + 3) < 0x10u )
      {
        v20 = a3;
      }
      else
      {
        v20 = v61;
        v20 = *(char **)a3;
      }
      strcpy(&v87[136], v20);
      sub_18000B2A0((__int64)v87, 0x10u, (__int64)&v5);
      if ( a010[0] != 0 )
        v31 = strlen("010_");
      else
        v31 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "010_",
        v31);
      goto LABEL_112;
    case 0x200:
      v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79;
      v79[2] = 0;
      v79[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v54 = v79;
      v4 = sub_180321E30(512, v79);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
LABEL_112:
      sub_1802E8DD0(v5, a2);
      if ( sub_180243A50(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
             "100_") )
      {
        sub_1802E8DD0(v4, a1);
        if ( *(_QWORD *)(a1 + 24) < 0x10u )
        {
          v25 = (const char *)a1;
        }
        else
        {
          v25 = v66;
          v25 = *(const char **)a1;
        }
        v57 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v86, (__int64)v82, v25);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
          v57);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
          1,
          0);
      }
      else
      {
        if ( *(_QWORD *)(a2 + 24) < 0x10u )
        {
          v27 = (const char *)a2;
        }
        else
        {
          v27 = v68;
          v27 = *(const char **)a2;
        }
        v59 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v85, (__int64)v82, v27);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
          v59);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
          1,
          0);
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        1,
        0);
      break;
    case 0x400:
      v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77;
      v77[2] = 0;
      v77[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v50 = v77;
      v4 = sub_180321E30(1024, v77);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v29 = strlen("100_");
      else
        v29 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v29);
      goto LABEL_112;
    case 0x800:
      v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70;
      v70[2] = 0;
      v70[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v58 = v70;
      v4 = sub_180321E30(2048, v70);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v30 = strlen("100_");
      else
        v30 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v30);
      goto LABEL_112;
    case 0x1000:
      v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71;
      v71[2] = 0;
      v71[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v52 = v71;
      v4 = sub_180321E30(4096, v71);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v32 = strlen("100_");
      else
        v32 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v32);
      goto LABEL_112;
    case 0x1102:
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72;
      v72[2] = 0;
      v72[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v55 = v72;
      v4 = sub_180321E30(4354, v72);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v39 = strlen("100_");
      else
        v39 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v39);
      goto LABEL_112;
    case 0x10000:
      v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76;
      v76[2] = 0;
      v76[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v47 = v76;
      v4 = sub_180321E30(0x10000, v76);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v36 = strlen("100_");
      else
        v36 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v36);
      goto LABEL_112;
    case 0x20000:
      v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78;
      v78[2] = 0;
      v78[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v49 = v78;
      v4 = sub_180321E30(0x20000, v78);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v38 = strlen("100_");
      else
        v38 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v38);
      goto LABEL_112;
    case 0x20400:
      v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75;
      v75[2] = 0;
      v75[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v48 = v75;
      v4 = sub_180321E30(132096, v75);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v43 = strlen("100_");
      else
        v43 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v43);
      goto LABEL_112;
    case 0x40000:
      v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80;
      v80[2] = 0;
      v80[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v51 = v80;
      v4 = sub_180321E30(0x40000, v80);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v40 = strlen("100_");
      else
        v40 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v40);
      goto LABEL_112;
    case 0x80000:
      v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81;
      v81[2] = 0;
      v81[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v53 = v81;
      v4 = sub_180321E30(0x80000, v81);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v42 = strlen("100_");
      else
        v42 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v42);
      goto LABEL_112;
    case 0x80400:
      v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69;
      v69[2] = 0;
      v69[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v56 = v69;
      v4 = sub_180321E30(525312, v69);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v35 = strlen("100_");
      else
        v35 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v35);
      goto LABEL_112;
    case 0x200000:
      v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74;
      v74[2] = 0;
      v74[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v46 = v74;
      v4 = sub_180321E30(0x200000, v74);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v34 = strlen("100_");
      else
        v34 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v34);
      goto LABEL_112;
    default:
      v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73;
      v73[2] = 0;
      v73[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
        0,
        0);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v45 = v73;
      v4 = sub_180321E30(0, v73);
      *(_DWORD *)&v87[272] = v4;
      sub_18000B2A0((__int64)v87, 0x100u, (__int64)&v5);
      if ( a100_0[0] != 0 )
        v28 = strlen("100_");
      else
        v28 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
        "100_",
        v28);
      goto LABEL_112;
  }
}
