// Hidden C++ exception states: #wind=12 #try_helpers=1
char __fastcall sub_180341F60(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        _QWORD *a4)
{
  char *Source; // [rsp+38h] [rbp-10D0h]
  char *String2; // [rsp+40h] [rbp-10C8h]
  char *String1; // [rsp+48h] [rbp-10C0h]
  char *v8; // [rsp+50h] [rbp-10B8h]
  char *v9; // [rsp+58h] [rbp-10B0h]
  char *v10; // [rsp+60h] [rbp-10A8h]
  char *v11; // [rsp+68h] [rbp-10A0h]
  __int64 *v12; // [rsp+78h] [rbp-1090h]
  __int64 *v13; // [rsp+88h] [rbp-1080h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+90h] [rbp-1078h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+A0h] [rbp-1068h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+A8h] [rbp-1060h]
  __int64 *v17; // [rsp+B0h] [rbp-1058h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C0h] [rbp-1048h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+C8h] [rbp-1040h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+E0h] [rbp-1028h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+E8h] [rbp-1020h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+108h] [rbp-1000h]
  _BYTE v23[32]; // [rsp+158h] [rbp-FB0h] BYREF
  _BYTE v24[32]; // [rsp+178h] [rbp-F90h] BYREF
  _BYTE v25[32]; // [rsp+198h] [rbp-F70h] BYREF
  _BYTE v26[32]; // [rsp+1B8h] [rbp-F50h] BYREF
  _BYTE v27[32]; // [rsp+1D8h] [rbp-F30h] BYREF
  _QWORD v28[3]; // [rsp+1F8h] [rbp-F10h] BYREF
  unsigned __int64 v29; // [rsp+210h] [rbp-EF8h]
  _QWORD v30[3]; // [rsp+218h] [rbp-EF0h] BYREF
  unsigned __int64 v31; // [rsp+230h] [rbp-ED8h]
  _QWORD v32[3]; // [rsp+238h] [rbp-ED0h] BYREF
  unsigned __int64 v33; // [rsp+250h] [rbp-EB8h]
  _QWORD v34[3]; // [rsp+258h] [rbp-EB0h] BYREF
  unsigned __int64 v35; // [rsp+270h] [rbp-E98h]
  _QWORD v36[3]; // [rsp+278h] [rbp-E90h] BYREF
  unsigned __int64 v37; // [rsp+290h] [rbp-E78h]
  __int64 v38[4]; // [rsp+298h] [rbp-E70h] BYREF
  __int64 v39[4]; // [rsp+2B8h] [rbp-E50h] BYREF
  __int64 v40[4]; // [rsp+2D8h] [rbp-E30h] BYREF
  _BYTE v41[16]; // [rsp+2F8h] [rbp-E10h] BYREF
  __int64 v42; // [rsp+308h] [rbp-E00h]
  __int64 v43; // [rsp+310h] [rbp-DF8h]
  _BYTE v44[32]; // [rsp+318h] [rbp-DF0h] BYREF
  _BYTE v45[32]; // [rsp+338h] [rbp-DD0h] BYREF
  _BYTE v46[32]; // [rsp+358h] [rbp-DB0h] BYREF
  _BYTE v47[40]; // [rsp+378h] [rbp-D90h] BYREF
  _DWORD v48[88]; // [rsp+3A0h] [rbp-D68h] BYREF
  char v49[2213]; // [rsp+502h] [rbp-C06h] BYREF
  int v50; // [rsp+DA7h] [rbp-361h]
  int v51; // [rsp+DBFh] [rbp-349h]

  if ( *(_QWORD *)(a2 + 16) != 0 && *((_QWORD *)a3 + 2) != 0 )
  {
    v48[0] = 3397;
    v49[0] = 0;
    v14 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            "SLMLog:IsPedkey call VLSgetFeatureInfo");
    sub_1802E9DE0(v14);
    v10 = a4[3] < 0x10u ? (char *)a4 : (char *)*a4;
    Source = *((_QWORD *)a3 + 3) < 0x10u ? (char *)a3 : *(char **)a3;
    if ( (unsigned int)sub_180019890(Source, v10, 0, 0, (__int64)v48) == 0 && v50 == 1 && v51 == 0 )
    {
      v39[2] = 0;
      v39[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
        0,
        0);
      v32[2] = 0;
      v33 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        0,
        0);
      v40[2] = 0;
      v40[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
        0,
        0);
      v30[2] = 0;
      v31 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        0,
        0);
      v38[2] = 0;
      v38[3] = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        0,
        0);
      v34[2] = 0;
      v35 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
        0,
        0);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054F030);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054F050);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054F070);
      v15 = sub_1802583A0(
              a3,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
              0,
              3u);
      v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                    (__int64)v45,
                                                                                                    v15,
                                                                                                    "_");
      v17 = sub_1802E9320(v39);
      v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                    (__int64)v46,
                                                                                                    v20,
                                                                                                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        v18);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
        1,
        0);
      v12 = sub_1802E9320(v40);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
      v13 = sub_1802E9320(v38);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
      if ( v33 < 0x10 )
        v8 = (char *)v32;
      else
        v8 = (char *)v32[0];
      if ( (unsigned int)sub_180019890(v8, (char *)&Default, 0, 0, (__int64)v48) != 0 )
      {
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          1,
          0);
        return 1;
      }
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44, v49);
      v36[2] = 0;
      v37 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
        0,
        0);
      v28[2] = 0;
      v29 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        0,
        0);
      v42 = 0;
      v43 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
        0,
        0);
      v16 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
      sub_1803428B0(a1, v16, v36, v28);
      v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v27,
                                                                                                    "SLMLog:Unsupported key call vendorInfo:",
                                                                                                    (__int64)v44);
      sub_1802E9DE0(v19);
      v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v23,
                                                                                                    "SLMLog:Unsupported key call strSystem:",
                                                                                                    (__int64)v36);
      sub_1802E9DE0(v21);
      v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v26,
                                                                                                    "SLMLog:Unsupported key call strCompany:",
                                                                                                    (__int64)v28);
      sub_1802E9DE0(v22);
      if ( v31 < 0x10 )
        String2 = (char *)v30;
      else
        String2 = (char *)v30[0];
      if ( v37 < 0x10 )
        String1 = (char *)v36;
      else
        String1 = (char *)v36[0];
      if ( stricmp(String1, String2) == 0
        || (v35 < 0x10 ? (v9 = (char *)v34) : (v9 = (char *)v34[0]),
            v29 < 0x10 ? (v11 = (char *)v28) : (v11 = (char *)v28[0]),
            stricmp(v11, v9) == 0) )
      {
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          1,
          0);
        return 1;
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
        1,
        0);
    }
  }
  return 0;
}
