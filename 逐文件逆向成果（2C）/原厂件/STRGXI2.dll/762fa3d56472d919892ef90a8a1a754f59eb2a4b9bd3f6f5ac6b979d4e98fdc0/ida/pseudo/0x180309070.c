__int64 __fastcall sub_180309070(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10,
        _DWORD *a11)
{
  unsigned __int8 v12; // [rsp+30h] [rbp-EB8h]
  char v13[4]; // [rsp+34h] [rbp-EB4h] BYREF
  char v14[4]; // [rsp+38h] [rbp-EB0h] BYREF
  int v15; // [rsp+3Ch] [rbp-EACh]
  char String[4]; // [rsp+40h] [rbp-EA8h] BYREF
  char v17[4]; // [rsp+44h] [rbp-EA4h] BYREF
  int v18; // [rsp+48h] [rbp-EA0h]
  char Destination[4]; // [rsp+4Ch] [rbp-E9Ch] BYREF
  char *v20; // [rsp+50h] [rbp-E98h]
  char *v21; // [rsp+58h] [rbp-E90h]
  __int64 v22; // [rsp+60h] [rbp-E88h]
  __int64 v23; // [rsp+68h] [rbp-E80h]
  size_t v24; // [rsp+70h] [rbp-E78h]
  __int64 v25; // [rsp+78h] [rbp-E70h]
  __int64 v26; // [rsp+80h] [rbp-E68h]
  __int64 v27; // [rsp+88h] [rbp-E60h]
  unsigned __int64 v28; // [rsp+90h] [rbp-E58h]
  __int64 v29; // [rsp+98h] [rbp-E50h]
  size_t v30; // [rsp+A0h] [rbp-E48h]
  __int64 v31; // [rsp+A8h] [rbp-E40h]
  __int64 v32; // [rsp+B0h] [rbp-E38h]
  __int64 v33; // [rsp+B8h] [rbp-E30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+C0h] [rbp-E28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+C8h] [rbp-E20h]
  __int64 v36; // [rsp+D0h] [rbp-E18h]
  __int64 v37; // [rsp+D8h] [rbp-E10h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+E0h] [rbp-E08h]
  _BYTE *v39; // [rsp+E8h] [rbp-E00h]
  _BYTE *v40; // [rsp+F0h] [rbp-DF8h]
  _BYTE *v41; // [rsp+F8h] [rbp-DF0h]
  __int64 v42; // [rsp+100h] [rbp-DE8h]
  char *v43; // [rsp+108h] [rbp-DE0h]
  char *v44; // [rsp+110h] [rbp-DD8h]
  _BYTE v45[32]; // [rsp+118h] [rbp-DD0h] BYREF
  _BYTE v46[32]; // [rsp+138h] [rbp-DB0h] BYREF
  _BYTE v47[40]; // [rsp+158h] [rbp-D90h] BYREF
  __int64 v48[426]; // [rsp+180h] [rbp-D68h] BYREF

  v42 = -2;
  v41 = v45;
  v35 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
          "SLMLog:Entering GetLicenseInfo");
  sub_1802E9DE0(v35);
  v12 = 0;
  *a9 = 0;
  *a10 = 0;
  *a7 = 0;
  *a8 = 0;
  try
  {
    v33 = *(_QWORD *)(a2 + 16);
    if ( v33 != 0 )
    {
      memset(v48, 0, 0xD45u);
      LODWORD(v48[0]) = 3397;
      if ( *(_QWORD *)(a3 + 24) < 0x10u )
      {
        v20 = (char *)a3;
      }
      else
      {
        v20 = v43;
        v20 = *(char **)a3;
      }
      if ( *(_QWORD *)(a2 + 24) < 0x10u )
      {
        v21 = (char *)a2;
      }
      else
      {
        v21 = v44;
        v21 = *(char **)a2;
      }
      v18 = sub_180019890(v21, v20, 0, 0, (__int64)v48);
      if ( v18 != 0 )
      {
        if ( a11 != nullptr )
          *a11 = v18;
      }
      else
      {
        if ( BYTE2(v48[44]) != 0 )
          v28 = strlen((const char *)&v48[44] + 2);
        else
          v28 = 0;
        std::string::assign(a5, (const char *)&v48[44] + 2, v28);
        v40 = v47;
        v38 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v47, "SLMLOG:GetLicenseInfo VLSgetFeatureInfo vendorInfo ", (__int64)a5);
        sub_1802E9DE0(v38);
        strncpy(String, (const char *)&v48[44] + 2, 2u);
        v31 = 2;
        String[2] = 0;
        *a6 = atoi(String);
        v15 = *a6;
        switch ( v15 )
        {
          case 1:
            if ( a11 != nullptr )
              *a11 = 23;
            *a4 = 0;
            break;
          case 2:
            if ( aAet_0[0] != 0 )
              v30 = strlen("AET_");
            else
              v30 = 0;
            v37 = sub_180258D40(a2, "AET_", 0, v30);
            if ( v37 == -1 )
            {
              *a7 = 0;
              *a8 = 0;
              *a4 = 0;
            }
            else
            {
              strncpy(v13, (const char *)&v48[44] + 6, 2u);
              v32 = 2;
              v13[2] = 0;
              *a7 = atoi(v13);
              *a8 = *a7;
              *a4 = 1;
            }
            if ( a11 != nullptr )
              *a11 = 0;
            v12 = 1;
            break;
          case 3:
            if ( aAet_0[0] != 0 )
              v24 = strlen("AET_");
            else
              v24 = 0;
            v36 = sub_180258D40(a2, "AET_", 0, v24);
            if ( v36 == -1 )
            {
              *a7 = 0;
              *a8 = 0;
              *a4 = 0;
            }
            else
            {
              strncpy(v13, (const char *)&v48[44] + 6, 2u);
              v26 = 2;
              v13[2] = 0;
              *a7 = atoi(v13);
              strncpy(v14, (const char *)&v48[45], 2u);
              v22 = 2;
              v14[2] = 0;
              *a8 = atoi(v14);
              *a4 = 1;
            }
            v12 = 1;
            break;
          case 4:
            strncpy(Destination, (const char *)&v48[45], 3u);
            v25 = 3;
            Destination[3] = 0;
            *a9 = atoi(Destination);
            strncpy(v17, (const char *)&v48[45] + 6, 3u);
            v29 = 3;
            v17[3] = 0;
            *a10 = atoi(v17);
            strncpy(v13, (const char *)&v48[45] + 3, 3u);
            v27 = 3;
            v13[3] = 0;
            *a7 = atoi(v13);
            strncpy(v14, (const char *)&v48[46] + 1, 3u);
            v23 = 3;
            v14[3] = 0;
            *a8 = atoi(v14);
            if ( a11 != nullptr )
              *a11 = 0;
            *a4 = 2;
            v12 = 1;
            break;
          default:
            if ( a11 != nullptr )
              *a11 = 23;
            break;
        }
      }
    }
  }
  catch ( ... )
  {
  }
  v39 = v46;
  v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v46,
                                                                                                "SLMLog: GetLicenseInfo returned :",
                                                                                                (__int64)a5);
  sub_1802E9DE0(v34);
  return v12;
}
