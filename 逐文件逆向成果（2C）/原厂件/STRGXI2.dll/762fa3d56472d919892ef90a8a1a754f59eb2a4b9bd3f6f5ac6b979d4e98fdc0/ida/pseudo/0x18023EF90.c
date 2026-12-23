// Hidden C++ exception states: #wind=6
void __fastcall sub_18023EF90(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  bool v2; // [rsp+20h] [rbp-398h]
  __int64 v3; // [rsp+28h] [rbp-390h]
  unsigned int v4; // [rsp+34h] [rbp-384h]
  __int64 v5; // [rsp+40h] [rbp-378h]
  _BYTE v6[32]; // [rsp+48h] [rbp-370h] BYREF
  __int64 v7; // [rsp+68h] [rbp-350h]
  _BYTE *v8; // [rsp+70h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+78h] [rbp-340h]
  __int64 v10; // [rsp+80h] [rbp-338h]
  __int64 v11; // [rsp+88h] [rbp-330h]
  char *v12; // [rsp+90h] [rbp-328h]
  __int64 v13; // [rsp+98h] [rbp-320h]
  __int64 v14; // [rsp+A0h] [rbp-318h]
  char *v15; // [rsp+A8h] [rbp-310h]
  char *v16; // [rsp+B0h] [rbp-308h]
  __int64 v17; // [rsp+B8h] [rbp-300h]
  _BYTE *v18; // [rsp+C0h] [rbp-2F8h]
  _BYTE *v19; // [rsp+C8h] [rbp-2F0h]
  _BYTE *v20; // [rsp+D0h] [rbp-2E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+D8h] [rbp-2E0h]
  __int64 v22; // [rsp+E0h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E8h] [rbp-2D0h]
  _BYTE *v24; // [rsp+F0h] [rbp-2C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F8h] [rbp-2C0h]
  __int64 v26; // [rsp+100h] [rbp-2B8h]
  __int64 v27; // [rsp+108h] [rbp-2B0h]
  char *v28; // [rsp+110h] [rbp-2A8h]
  __int64 v29; // [rsp+118h] [rbp-2A0h]
  _BYTE *v30; // [rsp+120h] [rbp-298h]
  __int64 v31; // [rsp+128h] [rbp-290h]
  _BYTE *v32; // [rsp+130h] [rbp-288h]
  __int64 v33; // [rsp+138h] [rbp-280h]
  __int64 v34; // [rsp+140h] [rbp-278h]
  __int64 v35; // [rsp+148h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+150h] [rbp-268h]
  __int64 v37; // [rsp+158h] [rbp-260h]
  int v38; // [rsp+160h] [rbp-258h]
  __int64 v39; // [rsp+168h] [rbp-250h]
  __int64 v40; // [rsp+170h] [rbp-248h]
  char *v41; // [rsp+178h] [rbp-240h]
  __int64 v42; // [rsp+180h] [rbp-238h]
  _BYTE v43[32]; // [rsp+188h] [rbp-230h] BYREF
  _BYTE v44[32]; // [rsp+1A8h] [rbp-210h] BYREF
  _BYTE v45[32]; // [rsp+1C8h] [rbp-1F0h] BYREF
  _BYTE v46[32]; // [rsp+1E8h] [rbp-1D0h] BYREF
  _BYTE v47[32]; // [rsp+208h] [rbp-1B0h] BYREF
  _BYTE v48[32]; // [rsp+228h] [rbp-190h] BYREF
  char v49; // [rsp+248h] [rbp-170h] BYREF
  char v50; // [rsp+268h] [rbp-150h] BYREF
  _BYTE v51[32]; // [rsp+288h] [rbp-130h] BYREF
  _BYTE v52[32]; // [rsp+2A8h] [rbp-110h] BYREF
  _BYTE v53[32]; // [rsp+2C8h] [rbp-F0h] BYREF
  char v54; // [rsp+2E8h] [rbp-D0h] BYREF
  _BYTE v55[32]; // [rsp+308h] [rbp-B0h] BYREF
  _BYTE v56[32]; // [rsp+328h] [rbp-90h] BYREF
  char v57; // [rsp+348h] [rbp-70h] BYREF
  char v58; // [rsp+368h] [rbp-50h] BYREF
  _BYTE v59[48]; // [rsp+388h] [rbp-30h] BYREF

  v42 = -2;
  v24 = v52;
  v25 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          "Entering UnifiedCheckOutJob::ProcessJob()");
  sub_1802E9DE0(v25);
  v4 = 0xC800100F;
  sub_180247970(v6);
  v38 = *(_DWORD *)(a1 + 144);
  v5 = sub_18024BAA0(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
  v2 = false;
  if ( v5 != 0 )
    v2 = *(_DWORD *)(v5 + 56) == 0;
  v12 = &v50;
  CurrentThreadId = GetCurrentThreadId();
  v10 = sub_1802584D0(v44, CurrentThreadId);
  v27 = v10;
  v29 = sub_180243F10(v12, "UnifiedCheckOutJob::ProcessJob current threadid = ", v10);
  sub_1802E9DE0(v29);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
  if ( !v2 )
    v4 = sub_180239D00(a1, (__int64)v6);
  if ( v4 != 0 || unknown_libname_263(v6) != 0 )
  {
    v16 = &v58;
    v14 = sub_1802584D0(v46, v4);
    v31 = v14;
    v33 = sub_180243F10(v16, "UnifiedCheckOutJob::ProcessJob no luck getting license: rslt code=", v14);
    sub_1802E9DE0(v33);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    sub_1802495B0(a1 + 72, v6);
    if ( *(_QWORD *)(a1 + 136) != 0 )
    {
      try
      {
        if ( (unsigned __int8)sub_180243A50(a1 + 152, &unk_1803CBDC3) != 0
          && (unsigned __int8)sub_180243A50(a1 + 184, &unk_1803CBDF2) != 0
          || (unsigned __int8)sub_180243A50(*(_QWORD *)(a1 + 136), &unk_1803CBDF3) != 0 )
        {
          sub_1802495B0(*(_QWORD *)(a1 + 136), v6);
        }
      }
      catch ( ... )
      {
      }
    }
    v3 = sub_18024BAA0(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
    if ( v3 != 0 )
    {
      if ( (unsigned __int8)sub_180243BC0(a1 + 152, &unk_1803CBE45) != 0
        && (unsigned __int8)sub_180243BC0(a1 + 184, &unk_1803CBE46) != 0
        && (unsigned __int8)sub_180243A50(v3 + 728, &unk_1803CBE76) != 0
        && (unsigned __int8)sub_180243A50(v3 + 760, &unk_1803CBE77) != 0 )
      {
        v18 = v48;
        v35 = sub_180243F70(v48, "UnifiedCheckOutJob::ProcessJob license->myApplication = ", a1 + 152);
        sub_1802E9DE0(v35);
        v20 = v56;
        v37 = sub_180243F70(v56, "UnifiedCheckOutJob::ProcessJob license->myClientId = ", a1 + 184);
        sub_1802E9DE0(v37);
        sub_1802495B0(v3 + 728, a1 + 152);
        sub_1802495B0(v3 + 760, a1 + 184);
        *(_DWORD *)(v3 + 872) = *(_DWORD *)(a1 + 144);
        *(_DWORD *)(v3 + 792) = *(_DWORD *)(a1 + 216);
        *(_BYTE *)(v3 + 884) = 1;
        v41 = &v54;
        v22 = sub_1802584D0(v43, *(unsigned int *)(a1 + 144));
        v39 = v22;
        v40 = sub_180243F10(v41, "UnifiedCheckOutJob::ProcessJob license->myRequestUnits = ", v22);
        sub_1802E9DE0(v40);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
        v28 = &v49;
        v26 = sub_1802584D0(v45, *(unsigned int *)(a1 + 216));
        v34 = v26;
        v7 = sub_180243F10(v28, "UnifiedCheckOutJob::ProcessJob license->myGracePeriod = ", v26);
        sub_1802E9DE0(v7);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
        v30 = v51;
        v36 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                "UnifiedCheckOutJob::ProcessJob license->myGraceLicStatusFileInited = true ");
        sub_1802E9DE0(v36);
      }
      if ( (unsigned __int8)sub_1802667A0(v3) != 0 )
      {
        sub_1802495B0(v3 + 8, v6);
        if ( *(_BYTE *)(v3 + 884) == 0 )
        {
          v32 = v53;
          v23 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                  "UnifiedCheckOutJob::ProcessJob license->InitGraceLicStatusFile");
          sub_1802E9DE0(v23);
          v8 = v55;
          v9 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
                 "UnifiedCheckOutJob::ProcessJob license->myGraceLicStatusFileInited set to true");
          sub_1802E9DE0(v9);
          sub_180266800(v3);
          *(_BYTE *)(v3 + 884) = 1;
        }
        sub_180266F00(v3, 0);
        *(_BYTE *)(v3 + 885) = 1;
      }
      else
      {
        sub_180260B60(v3, v6, 1);
      }
    }
    if ( (unsigned __int8)sub_1802667A0(v3) == 0 && (unsigned __int8)sub_1802DE990() == 0 )
    {
      v15 = &v57;
      v11 = sub_1802584D0(v47, *(unsigned int *)(a1 + 64));
      v13 = v11;
      v17 = sub_180243F10(v15, "UnifiedCheckOutJob::ProcessJob() delete myCookie from gUnifiedLicenseCollection:", v11);
      sub_1802E9DE0(v17);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
      sub_18024B950(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
    }
  }
  v19 = v59;
  v21 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
          "Exiting UnifiedCheckOutJob::ProcessJob()");
  sub_1802E9DE0(v21);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
}
