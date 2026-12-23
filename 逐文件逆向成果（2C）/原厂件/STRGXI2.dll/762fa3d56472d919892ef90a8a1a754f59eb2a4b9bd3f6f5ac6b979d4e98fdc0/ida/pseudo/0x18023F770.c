// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18023F770(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7)
{
  __time64_t v7; // rax
  char v9; // [rsp+40h] [rbp-3B8h] BYREF
  unsigned __int8 v10; // [rsp+41h] [rbp-3B7h]
  char v11; // [rsp+42h] [rbp-3B6h]
  __int64 v12; // [rsp+48h] [rbp-3B0h]
  int v13; // [rsp+50h] [rbp-3A8h]
  __time64_t v14; // [rsp+58h] [rbp-3A0h] BYREF
  __time64_t Time; // [rsp+60h] [rbp-398h] BYREF
  int v16; // [rsp+68h] [rbp-390h]
  void *v17; // [rsp+70h] [rbp-388h]
  __int64 v18; // [rsp+78h] [rbp-380h]
  __int64 v19; // [rsp+80h] [rbp-378h]
  char *v20; // [rsp+88h] [rbp-370h]
  char *v21; // [rsp+90h] [rbp-368h]
  __int64 v22; // [rsp+98h] [rbp-360h]
  __int64 v23; // [rsp+A0h] [rbp-358h]
  __int64 v24; // [rsp+A8h] [rbp-350h]
  __int64 v25; // [rsp+B0h] [rbp-348h]
  __int64 v26; // [rsp+B8h] [rbp-340h]
  __int64 v27; // [rsp+C0h] [rbp-338h]
  __int64 v28; // [rsp+C8h] [rbp-330h]
  __int64 v29; // [rsp+D0h] [rbp-328h]
  _BYTE *v30; // [rsp+D8h] [rbp-320h]
  __int64 v31; // [rsp+E0h] [rbp-318h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E8h] [rbp-310h]
  char *v33; // [rsp+F0h] [rbp-308h]
  _BYTE *v34; // [rsp+F8h] [rbp-300h]
  __int64 v35; // [rsp+100h] [rbp-2F8h]
  __int64 v36; // [rsp+108h] [rbp-2F0h]
  char *v37; // [rsp+110h] [rbp-2E8h]
  _BYTE *v38; // [rsp+118h] [rbp-2E0h]
  char v39[8]; // [rsp+120h] [rbp-2D8h] BYREF
  _BYTE *v40; // [rsp+128h] [rbp-2D0h]
  __int64 v41; // [rsp+130h] [rbp-2C8h]
  char *v42; // [rsp+138h] [rbp-2C0h]
  struct tm *v43; // [rsp+140h] [rbp-2B8h]
  char *v44; // [rsp+148h] [rbp-2B0h]
  __time64_t v45; // [rsp+150h] [rbp-2A8h]
  __int64 v46; // [rsp+158h] [rbp-2A0h]
  __int64 v47; // [rsp+160h] [rbp-298h]
  __int64 v48; // [rsp+168h] [rbp-290h]
  __int64 v49; // [rsp+170h] [rbp-288h]
  __int64 v50; // [rsp+178h] [rbp-280h]
  __int64 v51; // [rsp+180h] [rbp-278h]
  _BYTE v52[32]; // [rsp+188h] [rbp-270h] BYREF
  _BYTE v53[32]; // [rsp+1A8h] [rbp-250h] BYREF
  _BYTE v54[32]; // [rsp+1C8h] [rbp-230h] BYREF
  _BYTE v55[32]; // [rsp+1E8h] [rbp-210h] BYREF
  _BYTE v56[32]; // [rsp+208h] [rbp-1F0h] BYREF
  struct tm Tm; // [rsp+228h] [rbp-1D0h] BYREF
  char v58; // [rsp+250h] [rbp-1A8h] BYREF
  char v59; // [rsp+270h] [rbp-188h] BYREF
  _BYTE v60[32]; // [rsp+290h] [rbp-168h] BYREF
  _BYTE v61[32]; // [rsp+2B0h] [rbp-148h] BYREF
  char v62; // [rsp+2D0h] [rbp-128h] BYREF
  char v63; // [rsp+2F0h] [rbp-108h] BYREF
  _BYTE v64[32]; // [rsp+310h] [rbp-E8h] BYREF
  char v65; // [rsp+330h] [rbp-C8h] BYREF
  _BYTE v66[32]; // [rsp+350h] [rbp-A8h] BYREF
  char v67[32]; // [rsp+370h] [rbp-88h] BYREF
  char Buffer[104]; // [rsp+390h] [rbp-68h] BYREF

  v51 = -2;
  v38 = v61;
  v23 = sub_180243F70(v61, "Entering GetOverrideLicenseFromServer: licenseName=", a4);
  sub_1802E9DE0(v23);
  v10 = 0;
  if ( (unsigned __int8)sub_1802DE990() != 0
    && (unsigned __int8)sub_18023FEC0(a1) == 0
    && unknown_libname_263(a2) != 0
    && (unsigned __int64)unknown_libname_263(a4) > 3
    && unknown_libname_263(&unk_1804EDFD0) != 0 )
  {
    unknown_libname_832(&v9);
    sub_18030FD20(&v9);
    sub_18030BEB0(&v9);
    sub_1800084F0(0);
    if ( (unsigned __int8)sub_18030F880(&v9, a2, a6) != 0 )
    {
      v40 = v66;
      v25 = sub_180243F70(v66, "GetOverrideLicenseFromServer: BuildInternalServer for OVERRIDELSERVRCFILE ", a4);
      sub_1802E9DE0(v25);
      sub_180247840(v52, a4);
      sub_1802DC440(v52);
      v42 = v67;
      v44 = &v58;
      v27 = sub_180247840(v67, v52);
      v29 = v27;
      v46 = sub_180247840(v44, &unk_1804EDFD0);
      sub_1802909C0(v46, v29, 0);
      Concurrency::details::CacheLocalScheduleGroupSegment::MailChore(&unk_1804EE580, a2, v39);
      *(_BYTE *)(a5 + 1224) = 1;
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
        "default");
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, "no-net");
      v11 = sub_18023B270(a1, (__int64)v55, (__int64)v53, a4, (Concurrency::details::SchedulerBase *)a5, a6, a7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53);
      if ( v11 != 0 )
      {
        *(_BYTE *)(a5 + 1184) = 1;
        *(_DWORD *)(a5 + 1188) = *(_DWORD *)(a5 + 272);
        v33 = &v65;
        v31 = sub_1802584D0(v56, *(unsigned int *)(a5 + 1188));
        v48 = v31;
        v50 = sub_180243F10(v33, "SLMLog: lic.myOverrideKeyHandle  =", v31);
        sub_1802E9DE0(v50);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
        sub_180262410(a5);
        sub_1802666C0(a5);
        v13 = sub_1802E37A0();
        sub_1802E8810();
        sub_1802690C0(a5);
        v14 = 0;
        sub_180238890(&v14);
        v43 = sub_180238850(&v14);
        v17 = operator new(0x20u);
        if ( v17 != nullptr )
          v18 = sub_180281D90(v17);
        else
          v18 = 0;
        v35 = v18;
        v12 = v18;
        v37 = &v63;
        v20 = &v59;
        v16 = sub_180269870(a5);
        v45 = sub_180238870(v43);
        v47 = sub_180247840(v37, a4);
        v41 = v47;
        v49 = sub_180247840(v20, a5 + 1192);
        sub_1802842E0(v12, v49, 0, v41, *(_DWORD *)(a5 + 872), v45, *(_DWORD *)(a5 + 512), v16);
        Time = v14;
        if ( v13 != 0 )
          v7 = 86400 * *(_DWORD *)(a1 + 328) + v13;
        else
          v7 = 86400 * *(_DWORD *)(a1 + 328) + v14;
        Time = v7;
        Tm = *localtime64(&Time);
        strftime(Buffer, 0x50u, "%m/%d/%Y", &Tm);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54, Buffer);
        v34 = v60;
        v21 = &v62;
        v36 = sub_180247840(v60, v54);
        v22 = v36;
        v24 = sub_180247840(v21, a4);
        sub_180286E70(v12, v24, v22);
        sub_180286F50(v12, a5 + 1192);
        if ( v12 != 0 )
        {
          v26 = v12;
          v19 = v12;
          v28 = sub_18024B0B0(v12, 1);
        }
        v12 = 0;
        v10 = 1;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
    }
    sub_1802FEDF0(&v9);
  }
  v30 = v64;
  v32 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
          "Exiting GetOverrideLicenseFromServer().");
  sub_1802E9DE0(v32);
  return v10;
}
