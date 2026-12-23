// Hidden C++ exception states: #wind=20
__int64 __fastcall sub_1802E25D0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int8 v2; // [rsp+21h] [rbp-6D7h]
  int i; // [rsp+24h] [rbp-6D4h] BYREF
  unsigned __int8 v4; // [rsp+28h] [rbp-6D0h]
  int v5; // [rsp+2Ch] [rbp-6CCh]
  int v6; // [rsp+30h] [rbp-6C8h]
  int v7; // [rsp+34h] [rbp-6C4h]
  BOOL v8; // [rsp+38h] [rbp-6C0h]
  BOOL v9; // [rsp+3Ch] [rbp-6BCh]
  int v10; // [rsp+40h] [rbp-6B8h]
  const char *v11; // [rsp+48h] [rbp-6B0h] BYREF
  int v12; // [rsp+50h] [rbp-6A8h]
  int wProcessorArchitecture; // [rsp+54h] [rbp-6A4h]
  int *v14; // [rsp+58h] [rbp-6A0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-698h]
  __int64 v16; // [rsp+68h] [rbp-690h]
  __int64 v17; // [rsp+70h] [rbp-688h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+78h] [rbp-680h]
  Concurrency::details::_TaskCollectionBase *v19; // [rsp+80h] [rbp-678h]
  LPCSTR *v20; // [rsp+88h] [rbp-670h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+90h] [rbp-668h]
  _QWORD *v22; // [rsp+98h] [rbp-660h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A0h] [rbp-658h]
  _QWORD *v24; // [rsp+A8h] [rbp-650h]
  Concurrency::details::_TaskCollectionBase *v25; // [rsp+B0h] [rbp-648h]
  __int64 v26; // [rsp+B8h] [rbp-640h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+C0h] [rbp-638h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+C8h] [rbp-630h]
  Concurrency::details::_TaskCollectionBase *v29; // [rsp+D0h] [rbp-628h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D8h] [rbp-620h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+E0h] [rbp-618h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E8h] [rbp-610h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+F8h] [rbp-600h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+100h] [rbp-5F8h]
  __int64 *v36; // [rsp+108h] [rbp-5F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+110h] [rbp-5E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+118h] [rbp-5E0h]
  Concurrency::details::_TaskCollectionBase *v39; // [rsp+120h] [rbp-5D8h]
  Concurrency::details::_TaskCollectionBase *v40; // [rsp+128h] [rbp-5D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+130h] [rbp-5C8h]
  Concurrency::details::_TaskCollectionBase *v42; // [rsp+138h] [rbp-5C0h]
  __int64 *v43; // [rsp+140h] [rbp-5B8h]
  int v44; // [rsp+148h] [rbp-5B0h]
  _QWORD *v45; // [rsp+150h] [rbp-5A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+158h] [rbp-5A0h]
  _QWORD v47[3]; // [rsp+160h] [rbp-598h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+178h] [rbp-580h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+180h] [rbp-578h]
  Concurrency::details::_TaskCollectionBase *v50; // [rsp+188h] [rbp-570h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+190h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+198h] [rbp-560h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+1A0h] [rbp-558h]
  Concurrency::details::_TaskCollectionBase *v54; // [rsp+1A8h] [rbp-550h]
  Concurrency::details::_TaskCollectionBase *v55; // [rsp+1B0h] [rbp-548h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+1B8h] [rbp-540h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1C0h] [rbp-538h]
  __int64 v58; // [rsp+1C8h] [rbp-530h]
  __int64 v59; // [rsp+1D0h] [rbp-528h] BYREF
  __int64 v60; // [rsp+1D8h] [rbp-520h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+1E0h] [rbp-518h] BYREF
  _QWORD v62[19]; // [rsp+210h] [rbp-4E8h] BYREF
  _QWORD v63[13]; // [rsp+2A8h] [rbp-450h] BYREF
  const void *v64[4]; // [rsp+310h] [rbp-3E8h] BYREF
  _BYTE v65[32]; // [rsp+330h] [rbp-3C8h] BYREF
  _BYTE v66[32]; // [rsp+350h] [rbp-3A8h] BYREF
  _BYTE v67[32]; // [rsp+370h] [rbp-388h] BYREF
  _BYTE v68[32]; // [rsp+390h] [rbp-368h] BYREF
  _BYTE v69[32]; // [rsp+3B0h] [rbp-348h] BYREF
  _BYTE v70[32]; // [rsp+3D0h] [rbp-328h] BYREF
  _BYTE v71[32]; // [rsp+3F0h] [rbp-308h] BYREF
  _BYTE v72[32]; // [rsp+410h] [rbp-2E8h] BYREF
  _BYTE v73[32]; // [rsp+430h] [rbp-2C8h] BYREF
  _BYTE v74[32]; // [rsp+450h] [rbp-2A8h] BYREF
  _BYTE v75[32]; // [rsp+470h] [rbp-288h] BYREF
  _BYTE v76[32]; // [rsp+490h] [rbp-268h] BYREF
  _BYTE v77[32]; // [rsp+4B0h] [rbp-248h] BYREF
  _BYTE v78[32]; // [rsp+4D0h] [rbp-228h] BYREF
  _BYTE v79[32]; // [rsp+4F0h] [rbp-208h] BYREF
  _BYTE v80[32]; // [rsp+510h] [rbp-1E8h] BYREF
  _BYTE VersionInformation[160]; // [rsp+530h] [rbp-1C8h] BYREF
  CHAR Buffer[272]; // [rsp+5D0h] [rbp-128h] BYREF

  v58 = -2;
  v44 = 0;
  v7 = 0;
  v5 = 0;
  v6 = 0;
  v2 = 0;
  memset(VersionInformation, 0, 0x9Cu);
  *(_DWORD *)VersionInformation = 156;
  memset(Buffer, 0, 260);
  sub_1802DB480(&v11, &Default);
  GetSystemDirectoryA(Buffer, 0x105u);
  strcat(Buffer, "\\kernel32.dll");
  v36 = &v59;
  v20 = (LPCSTR *)sub_1802DB480(&v59, Buffer);
  if ( sub_1802DD450(v20) )
  {
    v43 = &v60;
    v22 = sub_1802DB480(&v60, Buffer);
    v45 = (_QWORD *)sub_1802E4CD0(v47, v22);
    v24 = v45;
    sub_1802DBA40(&v11, v45);
    v26 = v47[0] - 24LL;
    sub_1802E80F0(v47[0] - 24LL);
  }
  v47[2] = v11;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64, v11);
  v14 = nullptr;
  v15 = 0;
  v16 = 0;
  sub_1802DB610(v62, v64, 3, 1);
  while ( 1 )
  {
    v17 = sub_1802DBB20((__int64)v62, &i);
    v10 = *(_DWORD *)(v17 + *(int *)(*(_QWORD *)v17 + 4LL) + 16);
    v8 = (v10 & 6) != 0;
    v9 = (v10 & 6) == 0;
    if ( (v10 & 6) != 0 )
      break;
    sub_1802D03D0((__int64 *)&v14, (__int64)&i);
    if ( (unsigned int)sub_1802F0000(v62) == 46 )
      sub_1802EFD70(v62, 1, 0xFFFFFFFFLL);
  }
  for ( i = 0; i < (unsigned __int64)((v15 - (__int64)v14) >> 2); ++i )
  {
    if ( i != 0 )
    {
      if ( i == 1 )
      {
        v5 = v14[1];
      }
      else if ( i == 2 )
      {
        v6 = v14[2];
      }
    }
    else
    {
      v7 = *v14;
    }
  }
  sub_180248E40((__int64)v63);
  sub_180248C30(v63);
  sub_1802CF150((__int64 *)&v14);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64, 1, 0);
  if ( GetVersionExA((LPOSVERSIONINFOA)VersionInformation) )
    v2 = VersionInformation[154];
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
  GetNativeSystemInfo(&SystemInfo);
  v12 = SystemInfo.wProcessorArchitecture;
  v28 = sub_1802DD820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74, v2);
  v27 = v28;
  v49 = sub_1802DD820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72, v12);
  v41 = v49;
  v30 = sub_1802DD820(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70,
          wProcessorArchitecture);
  v46 = v30;
  v51 = sub_1802DD820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68, v6);
  v48 = v51;
  v32 = sub_1802DD820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66, v5);
  v57 = v32;
  v53 = sub_1802DD820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78, v7);
  v34 = v53;
  v55 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v73, v53, word_1803CEB54);
  v47[1] = v55;
  v38 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v65,
                                                                                                v55,
                                                                                                v57);
  v52 = v38;
  v40 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v71, v38, word_1803CEB54);
  v42 = v40;
  v56 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v80,
                                                                                                v40,
                                                                                                v48);
  v18 = v56;
  v50 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v69, v56, "_");
  v54 = v50;
  v35 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v75,
                                                                                                v50,
                                                                                                v46);
  v37 = v35;
  v39 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v67, v35, "_");
  v19 = v39;
  v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v79,
                                                                                                v39,
                                                                                                v41);
  v23 = v21;
  v25 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v76, v21, "_");
  v29 = v25;
  v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v77,
                                                                                                v25,
                                                                                                v27);
  std::string::operator=(a1, v31);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v70, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74, 1, 0);
  v4 = 1;
  sub_1802E80F0(v11 - 24);
  return v4;
}
