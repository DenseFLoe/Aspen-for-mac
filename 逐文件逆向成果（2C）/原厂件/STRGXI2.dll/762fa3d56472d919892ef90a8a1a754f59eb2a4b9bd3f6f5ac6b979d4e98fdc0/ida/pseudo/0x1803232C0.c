// Hidden C++ exception states: #wind=16
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803232C0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  char v3; // [rsp+20h] [rbp-758h]
  char v4; // [rsp+21h] [rbp-757h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+40h] [rbp-738h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+68h] [rbp-710h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+88h] [rbp-6F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+A8h] [rbp-6D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+C8h] [rbp-6B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+D0h] [rbp-6A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+E8h] [rbp-690h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+108h] [rbp-670h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+118h] [rbp-660h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+128h] [rbp-650h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+130h] [rbp-648h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+138h] [rbp-640h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+148h] [rbp-630h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+158h] [rbp-620h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+160h] [rbp-618h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+168h] [rbp-610h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+178h] [rbp-600h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+180h] [rbp-5F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+188h] [rbp-5F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+190h] [rbp-5E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+198h] [rbp-5E0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+1A0h] [rbp-5D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+1A8h] [rbp-5D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+1B0h] [rbp-5C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+1C0h] [rbp-5B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+1D0h] [rbp-5A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+1E0h] [rbp-598h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+1F0h] [rbp-588h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+210h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+220h] [rbp-558h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+230h] [rbp-548h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+240h] [rbp-538h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+250h] [rbp-528h]
  _BYTE v38[32]; // [rsp+260h] [rbp-518h] BYREF
  _BYTE v39[32]; // [rsp+280h] [rbp-4F8h] BYREF
  _BYTE v40[32]; // [rsp+2A0h] [rbp-4D8h] BYREF
  _BYTE v41[32]; // [rsp+2C0h] [rbp-4B8h] BYREF
  _BYTE v42[32]; // [rsp+2E0h] [rbp-498h] BYREF
  _BYTE v43[32]; // [rsp+300h] [rbp-478h] BYREF
  _BYTE v44[32]; // [rsp+320h] [rbp-458h] BYREF
  _BYTE v45[32]; // [rsp+340h] [rbp-438h] BYREF
  _BYTE v46[32]; // [rsp+360h] [rbp-418h] BYREF
  _BYTE v47[32]; // [rsp+380h] [rbp-3F8h] BYREF
  _BYTE v48[32]; // [rsp+3A0h] [rbp-3D8h] BYREF
  _BYTE v49[32]; // [rsp+3C0h] [rbp-3B8h] BYREF
  _BYTE v50[32]; // [rsp+3E0h] [rbp-398h] BYREF
  _QWORD v51[4]; // [rsp+400h] [rbp-378h] BYREF
  _BYTE v52[32]; // [rsp+420h] [rbp-358h] BYREF
  _BYTE v53[32]; // [rsp+440h] [rbp-338h] BYREF
  _BYTE v54[32]; // [rsp+460h] [rbp-318h] BYREF
  _BYTE v55[32]; // [rsp+480h] [rbp-2F8h] BYREF
  _BYTE v56[32]; // [rsp+4A0h] [rbp-2D8h] BYREF
  _QWORD v57[4]; // [rsp+4C0h] [rbp-2B8h] BYREF
  _BYTE v58[32]; // [rsp+4E0h] [rbp-298h] BYREF
  _BYTE v59[32]; // [rsp+500h] [rbp-278h] BYREF
  _BYTE v60[32]; // [rsp+520h] [rbp-258h] BYREF
  _BYTE v61[32]; // [rsp+540h] [rbp-238h] BYREF
  _BYTE v62[16]; // [rsp+560h] [rbp-218h] BYREF
  __int64 v63; // [rsp+570h] [rbp-208h]
  __int64 v64; // [rsp+578h] [rbp-200h]
  _BYTE v65[16]; // [rsp+580h] [rbp-1F8h] BYREF
  __int64 v66; // [rsp+590h] [rbp-1E8h]
  __int64 v67; // [rsp+598h] [rbp-1E0h]
  _BYTE v68[16]; // [rsp+5A0h] [rbp-1D8h] BYREF
  __int64 v69; // [rsp+5B0h] [rbp-1C8h]
  __int64 v70; // [rsp+5B8h] [rbp-1C0h]
  _BYTE v71[16]; // [rsp+5C0h] [rbp-1B8h] BYREF
  __int64 v72; // [rsp+5D0h] [rbp-1A8h]
  __int64 v73; // [rsp+5D8h] [rbp-1A0h]
  _BYTE v74[16]; // [rsp+5E0h] [rbp-198h] BYREF
  __int64 v75; // [rsp+5F0h] [rbp-188h]
  __int64 v76; // [rsp+5F8h] [rbp-180h]
  _BYTE v77[32]; // [rsp+600h] [rbp-178h] BYREF
  _BYTE v78[32]; // [rsp+620h] [rbp-158h] BYREF
  _BYTE v79[32]; // [rsp+640h] [rbp-138h] BYREF
  _BYTE v80[32]; // [rsp+660h] [rbp-118h] BYREF
  _BYTE v81[32]; // [rsp+680h] [rbp-F8h] BYREF
  _BYTE v82[32]; // [rsp+6A0h] [rbp-D8h] BYREF
  _BYTE v83[32]; // [rsp+6C0h] [rbp-B8h] BYREF
  _BYTE v84[32]; // [rsp+6E0h] [rbp-98h] BYREF
  _BYTE v85[32]; // [rsp+700h] [rbp-78h] BYREF
  _BYTE v86[32]; // [rsp+720h] [rbp-58h] BYREF
  _BYTE v87[32]; // [rsp+740h] [rbp-38h] BYREF

  v22 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          "SLMLOG: Entering RawLockString()");
  sub_1802E9DE0(v22);
  v63 = 0;
  v64 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, 0, 0);
  if ( a2 == 0 )
    a2 = 525312;
  if ( (a2 & 0x800) != 0 )
  {
    v24 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
            "SLMLOG: Before RawLockString:GetIPAddress()");
    sub_1802E9DE0(v24);
    v26 = sub_1803218F0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v26,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77, 1, 0);
    v28 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
            "SLMLOG: after RawLockString:GetIPAddress()");
    sub_1802E9DE0(v28);
  }
  if ( (a2 & 0x1000) != 0 )
  {
    v29 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
            "SLMLOG: Before RawLockString:GetNetworkMAC()");
    sub_1802E9DE0(v29);
    v30 = sub_180321A10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v30,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82, 1, 0);
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
            "SLMLOG: after RawLockString:GetNetworkMAC()");
    sub_1802E9DE0(v31);
  }
  if ( (a2 & 0x20000) != 0 )
  {
    v32 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            "SLMLOG: Before RawLockString:GetUserDomain()");
    sub_1802E9DE0(v32);
    v66 = 0;
    v67 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65, 0, 0);
    v10 = sub_1802E4B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
    v33 = sub_1802E2460((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
    v3 = sub_180343080(v33, v10, v65);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81, 1, 0);
    if ( v3 != 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    v34 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            "SLMLOG: after RawLockString:GetUserDomain()");
    sub_1802E9DE0(v34);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65, 1, 0);
  }
  if ( (a2 & 0x80000) != 0 )
  {
    v35 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            "SLMLOG: before RawLockString:GetMachineDomain()");
    sub_1802E9DE0(v35);
    v72 = 0;
    v73 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71, 0, 0);
    v36 = sub_1802E2460((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83);
    v4 = sub_180342DE0(v36, v71);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83, 1, 0);
    if ( v4 != 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    v37 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
            "SLMLOG: after RawLockString:GetMachineDomain()");
    sub_1802E9DE0(v37);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71, 1, 0);
  }
  if ( (a2 & 0x400) != 0 )
  {
    v14 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            "SLMLOG: Before RawLockString:GetTCPIPDomain()");
    sub_1802E9DE0(v14);
    v16 = sub_1802E4820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v16,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85, 1, 0);
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
            "SLMLOG: after RawLockString:GetTCPIPDomain()");
    sub_1802E9DE0(v17);
  }
  if ( (a2 & 0x10000) != 0 )
  {
    v18 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
            "SLMLOG: Before RawLockString:GetUserName()");
    sub_1802E9DE0(v18);
    v20 = sub_1802E4B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v20,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87, 1, 0);
    v21 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
            "SLMLOG: after RawLockString:GetUserName()");
    sub_1802E9DE0(v21);
  }
  if ( (a2 & 0x200) != 0 )
  {
    v23 = sub_1802E0DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v23,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84, 1, 0);
    v25 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            "SLMLOG: after RawLockString:GetHostName()");
    sub_1802E9DE0(v25);
  }
  if ( (a2 & 0x2000) != 0 )
  {
    v27 = sub_180321C70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v27,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86, 1, 0);
    v13 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            "SLMLOG: after RawLockString:GetOSVersionHash()");
    sub_1802E9DE0(v13);
  }
  if ( (a2 & 0x200000) != 0 )
  {
    v15 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
            "SLMLOG: Before RawLockString:DiskMAC()");
    sub_1802E9DE0(v15);
    v69 = 0;
    v70 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68, 0, 0);
    v51[2] = 0;
    v51[3] = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D398,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)sub_180320DC0(
                            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                            0x2800u,
                            (__int64)v68) != 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    v19 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            "SLMLOG: after RawLockString:DiskMAC()");
    sub_1802E9DE0(v19);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68, 1, 0);
  }
  if ( (a2 & 0x100) != 0 )
  {
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
           "SLMLOG: Before RawLockString:GetDiskGeometryHash()");
    sub_1802E9DE0(v5);
    v75 = 0;
    v76 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74, 0, 0);
    v57[2] = 0;
    v57[3] = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D398,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)sub_180321690(
                            (__int64)v57,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74) != 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    v6 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
           "SLMLOG: after RawLockString:GetDiskGeometryHash()");
    sub_1802E9DE0(v6);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74, 1, 0);
  }
  v7 = sub_1803222E0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80, a2);
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
    v7,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80, 1, 0);
  if ( (a2 & 0x40000) != 0 )
  {
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
           "SLMLOG: Before RawLockString:GetMachineName()");
    sub_1802E9DE0(v8);
    v9 = sub_1802E2460((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
      v9,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78, 1, 0);
    v11 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            "SLMLOG: after RawLockString:GetMachineName()");
    sub_1802E9DE0(v11);
  }
  v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v41,
                                                                                                "SLMLOG: Exiting RawLockString:lockCode ",
                                                                                                (__int64)v62);
  sub_1802E9DE0(v12);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62, 1, 0);
  return a1;
}
