// Hidden C++ exception states: #wind=2
__int64 sub_1802E68A0()
{
  __int64 result; // rax
  int v1; // [rsp+20h] [rbp-328h]
  int v2; // [rsp+20h] [rbp-328h]
  _DWORD v3[2]; // [rsp+30h] [rbp-318h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-310h]
  _BYTE *v5; // [rsp+40h] [rbp-308h]
  _BYTE *v6; // [rsp+48h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-2F8h]
  _BYTE *v8; // [rsp+58h] [rbp-2F0h]
  _BYTE *v9; // [rsp+60h] [rbp-2E8h]
  _BYTE *v10; // [rsp+68h] [rbp-2E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+70h] [rbp-2D8h]
  _BYTE *v12; // [rsp+78h] [rbp-2D0h]
  int v13; // [rsp+80h] [rbp-2C8h]
  char *v14; // [rsp+88h] [rbp-2C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+90h] [rbp-2B8h]
  __int64 v16; // [rsp+98h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+A0h] [rbp-2A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A8h] [rbp-2A0h]
  _BYTE *v19; // [rsp+B0h] [rbp-298h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B8h] [rbp-290h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+C0h] [rbp-288h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C8h] [rbp-280h]
  _BYTE *v23; // [rsp+D0h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+D8h] [rbp-270h]
  __int64 v25; // [rsp+E0h] [rbp-268h]
  _QWORD *v26; // [rsp+E8h] [rbp-260h]
  _BYTE v27[32]; // [rsp+F0h] [rbp-258h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-238h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-218h] BYREF
  _BYTE v30[32]; // [rsp+150h] [rbp-1F8h] BYREF
  char v31; // [rsp+170h] [rbp-1D8h] BYREF
  _BYTE v32[32]; // [rsp+190h] [rbp-1B8h] BYREF
  _BYTE v33[32]; // [rsp+1B0h] [rbp-198h] BYREF
  _BYTE v34[32]; // [rsp+1D0h] [rbp-178h] BYREF
  _BYTE v35[32]; // [rsp+1F0h] [rbp-158h] BYREF
  _QWORD v36[2]; // [rsp+210h] [rbp-138h] BYREF
  _QWORD v37[17]; // [rsp+220h] [rbp-128h] BYREF
  _QWORD v38[13]; // [rsp+2A8h] [rbp-A0h] BYREF
  _BYTE v39[32]; // [rsp+310h] [rbp-38h] BYREF

  v25 = -2;
  v13 = 0;
  try
  {
    v6 = v32;
    v18 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
            "SLMLog: Entering IsVLSVirtualMachine");
    sub_1802E9DE0(v18);
    if ( (unsigned int)sub_1800084F0(0) == 0 )
    {
      v8 = v30;
      v20 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              "SLMLog: -Access allowed through both terminal sessions and Windows RDP connections");
      sub_1802E9DE0(v20);
    }
    v10 = v33;
    v22 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
            "SLMLog: After VLScontrolRemoteSession");
    sub_1802E9DE0(v22);
    if ( byte_18054AFB0 != 0 )
    {
      result = (unsigned __int8)byte_18054AFB1;
    }
    else
    {
      v1 = sub_18001AE80();
      v12 = v27;
      v24 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
              "SLMLog: After VLSinitialize");
      sub_1802E9DE0(v24);
      if ( v1 == 133 )
        sub_18001AE80();
      sub_180007800("no-net");
      v3[0] = 8;
      v2 = sub_180181B20((__int64)v3);
      v19 = v28;
      v15 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
              "SLMLog: After VLSisVirtualMachine");
      sub_1802E9DE0(v15);
      if ( v2 != 0 )
      {
        v26 = sub_180247A80(v36, 3u, 1);
        sub_180249A60((__int64)v37, v2);
        v14 = &v31;
        v21 = sub_180258350(
                (__int64)v36,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39);
        v4 = v21;
        v16 = sub_180243F10((__int64)v14, (__int64)"SLMLog: VLSisVirtualMachine returned error code : ", (__int64)v21);
        sub_1802E9DE0(v16);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          1,
          0);
        v5 = v35;
        v7 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
               "SLMLog: IsVLSVirtualMachine Returned False");
        sub_1802E9DE0(v7);
        sub_180248E40((__int64)v38);
        v38[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((std::ios_base *)v38);
      }
      else
      {
        byte_18054AFB0 = 1;
        if ( v3[1] == 1 )
        {
          byte_18054AFB1 = 1;
          v23 = v29;
          v17 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
                  "SLMLog: IsVLSVirtualMachine Returned True.");
          sub_1802E9DE0(v17);
        }
      }
      sub_180007800(&Default);
      v9 = v34;
      v11 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
              "SLMLog: Exiting IsVLSVirtualMachine");
      sub_1802E9DE0(v11);
      result = (unsigned __int8)byte_18054AFB1;
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
