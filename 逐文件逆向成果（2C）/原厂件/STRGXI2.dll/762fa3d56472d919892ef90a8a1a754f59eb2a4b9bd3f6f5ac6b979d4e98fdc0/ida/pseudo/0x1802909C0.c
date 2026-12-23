// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802909C0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        char a3)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v4; // rax
  __int64 *v5; // rax
  const char *v6; // rax
  __int64 *v7; // rax
  char *v8; // rax
  __int64 *v9; // rax
  char *v10; // rax
  char v12; // [rsp+20h] [rbp-218h]
  char v13; // [rsp+21h] [rbp-217h]
  int v14; // [rsp+24h] [rbp-214h]
  char v15; // [rsp+28h] [rbp-210h]
  _QWORD v16[2]; // [rsp+30h] [rbp-208h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+40h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+48h] [rbp-1F0h]
  _BYTE *v19; // [rsp+50h] [rbp-1E8h]
  __int64 v20; // [rsp+58h] [rbp-1E0h]
  __int64 v21; // [rsp+60h] [rbp-1D8h]
  _BYTE *v22; // [rsp+68h] [rbp-1D0h]
  __int64 v23; // [rsp+70h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+78h] [rbp-1C0h]
  __int64 v25; // [rsp+80h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+88h] [rbp-1B0h]
  __int64 v27; // [rsp+90h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+98h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+A0h] [rbp-198h]
  _BYTE *v30; // [rsp+A8h] [rbp-190h]
  _BYTE *v31; // [rsp+B0h] [rbp-188h]
  _BYTE *v32; // [rsp+B8h] [rbp-180h]
  _BYTE v33[32]; // [rsp+C0h] [rbp-178h] BYREF
  void **v34[4]; // [rsp+E0h] [rbp-158h] BYREF
  _BYTE v35[8]; // [rsp+100h] [rbp-138h] BYREF
  _BYTE v36[8]; // [rsp+108h] [rbp-130h] BYREF
  _BYTE v37[8]; // [rsp+110h] [rbp-128h] BYREF
  _BYTE v38[8]; // [rsp+118h] [rbp-120h] BYREF
  _BYTE v39[8]; // [rsp+120h] [rbp-118h] BYREF
  _BYTE v40[32]; // [rsp+128h] [rbp-110h] BYREF
  _BYTE v41[32]; // [rsp+148h] [rbp-F0h] BYREF
  _BYTE v42[32]; // [rsp+168h] [rbp-D0h] BYREF
  _BYTE v43[32]; // [rsp+188h] [rbp-B0h] BYREF
  _BYTE v44[32]; // [rsp+1A8h] [rbp-90h] BYREF
  _BYTE v45[32]; // [rsp+1C8h] [rbp-70h] BYREF
  _BYTE v46[32]; // [rsp+1E8h] [rbp-50h] BYREF
  _BYTE v47[48]; // [rsp+208h] [rbp-30h] BYREF

  v34[3] = (void **)-2LL;
  if ( unknown_libname_263((__int64)a1) != 0 )
  {
    if ( a3 == 0 && (unsigned __int64)unknown_libname_263((__int64)a2) >= 3 )
    {
      sub_1802E9320(a2);
      v26 = sub_1802583A0(
              a2,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
              4u,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(a2, v26);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
    }
    v14 = sub_180007800("no-net");
    v32 = v46;
    v29 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            "SLMLog:inside BuildInternalServer");
    sub_1802E9DE0(v29);
    if ( v14 == 0 )
    {
      sub_180247F00((__int64)v34);
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, "\n");
      v15 = sub_1802DDE30(a1, v34, v40);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
      if ( v15 != 0 )
      {
        sub_180327F60();
        v16[0] = *(_QWORD *)sub_1802515D0(
                              v34,
                              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v36);
        v12 = 0;
        while ( 1 )
        {
          v3 = sub_180253390(
                 (__int64)v34,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v38);
          if ( !sub_18024A0F0(v3, v16) )
            break;
          v4 = unknown_libname_178((__int64)v16);
          if ( *(_BYTE *)sub_180293400(v4, 0) == 35 )
          {
            sub_180292E00(v16, v39, 0);
          }
          else
          {
            v13 = 0;
            if ( a3 != 0 )
            {
              v22 = v43;
              v24 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
                      "SLMLog:Before calling VLSaddFeature");
              sub_1802E9DE0(v24);
              v9 = (__int64 *)unknown_libname_178((__int64)v16);
              v10 = (char *)sub_1802516D0(v9);
              v14 = sub_1800204F0(v10);
              v16[1] = v45;
              v28 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
                      "SLMLog:after calling VLSaddFeature");
              sub_1802E9DE0(v28);
            }
            else
            {
              v5 = (__int64 *)unknown_libname_178((__int64)v16);
              v6 = (const char *)sub_1802516D0(v5);
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                v6);
              v20 = sub_18028E5A0((__int64)v33, (__int64 *)a2, 0);
              v21 = sub_180258E80((__int64)v33, "Pool", 0);
              v27 = sub_180258E80((__int64)v33, "AllowRemoteSession", 0);
              v23 = sub_180258E80((__int64)v33, "LicenseProfile", 0);
              if ( v20 != -1 || v21 != -1 || v27 != -1 || v23 != -1 )
              {
                v31 = v44;
                v25 = sub_180243F70((__int64)v44, "SLMLog:Before calling VLSaddFeature,code:", (__int64)v33);
                sub_1802E9DE0(v25);
                v7 = (__int64 *)unknown_libname_178((__int64)v16);
                v8 = (char *)sub_1802516D0(v7);
                v14 = sub_1800204F0(v8);
                v13 = 1;
                v19 = v42;
                v18 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                        "SLMLog:after calling VLSaddFeature");
                sub_1802E9DE0(v18);
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
            }
            if ( v14 != 0 || v13 == 0 )
            {
              if ( v14 == 26 )
              {
                byte_1804EDF78 = 1;
                break;
              }
              if ( v14 == -939519987 )
                byte_18054B065 = 1;
              if ( v12 == 0 && (v14 == 19 || v14 == 150) )
              {
                if ( (unsigned int)sub_180327A80() == 0 )
                  break;
              }
              else
              {
                sub_180292E00(v16, v35, 0);
              }
            }
            else
            {
              v12 = 1;
              sub_180292E00(v16, v37, 0);
            }
          }
        }
      }
      sub_180249010((__int64)v34);
    }
    v30 = v47;
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            "SLMLog:End VLSaddFeature");
    sub_1802E9DE0(v17);
  }
  std::string::~string(a1);
  std::string::~string(a2);
  return 1;
}
