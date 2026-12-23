__int64 sub_180178E30()
{
  const CHAR *v1; // rcx
  HMODULE LibraryA; // rax
  FARPROC ProcAddress; // rax
  int v4; // ecx
  FARPROC v5; // rax
  int v6; // ecx
  FARPROC v7; // rax
  int v8; // ecx
  FARPROC v9; // rax
  int v10; // ecx
  FARPROC v11; // rax
  int v12; // ecx
  FARPROC v13; // rax
  int v14; // ecx
  FARPROC v15; // rax
  int v16; // ecx
  FARPROC v17; // rax
  int v18; // ecx
  FARPROC v19; // rax
  int v20; // ecx
  FARPROC v21; // rax
  int v22; // ecx
  FARPROC v23; // rax
  int v24; // ecx
  FARPROC v25; // rax
  int v26; // ecx
  FARPROC v27; // rax
  int v28; // ecx
  FARPROC v29; // rax
  int v30; // ecx
  FARPROC v31; // rax
  int v32; // ecx
  FARPROC v33; // rax
  int v34; // ecx
  FARPROC v35; // rax
  int v36; // ecx
  FARPROC v37; // rax
  int v38; // ecx
  FARPROC v39; // rax
  int v40; // ecx
  FARPROC v41; // rax
  int v42; // ecx
  FARPROC v43; // rax
  int v44; // ecx
  FARPROC v45; // rax
  int v46; // ecx
  FARPROC v47; // rax
  int v48; // ecx

  if ( dword_18054A858 != 0 )
    return (unsigned int)dword_18054A860;
  if ( (unsigned int)sub_180179AF0() != 0 )
  {
    dword_18054A85C = 1;
    v1 = aWs232Dll_1;
  }
  else
  {
    dword_18054A85C = 0;
    v1 = aWsock32Dll_0;
  }
  LibraryA = LoadLibraryA(v1);
  qword_18054A868 = LibraryA;
  if ( LibraryA != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, aInetAddr_0);
    v4 = dword_18054A860;
    qword_18054A7A0 = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
      v4 = -2;
    dword_18054A860 = v4;
    v5 = GetProcAddress(qword_18054A868, aInetNtoa_0);
    v6 = dword_18054A860;
    qword_18054A7A8 = (__int64)v5;
    if ( v5 == nullptr )
      v6 = -2;
    dword_18054A860 = v6;
    v7 = GetProcAddress(qword_18054A868, aSocket_1);
    v8 = dword_18054A860;
    qword_18054A7B0 = (__int64)v7;
    if ( v7 == nullptr )
      v8 = -2;
    dword_18054A860 = v8;
    v9 = GetProcAddress(qword_18054A868, aSocket_2);
    v10 = dword_18054A860;
    qword_18054A7B8 = (__int64)v9;
    if ( v9 == nullptr )
      v10 = -2;
    dword_18054A860 = v10;
    v11 = GetProcAddress(qword_18054A868, aGetnameinfo_1);
    v12 = dword_18054A860;
    qword_18054A7C0 = (__int64)v11;
    if ( v11 == nullptr )
      v12 = -2;
    dword_18054A860 = v12;
    v13 = GetProcAddress(qword_18054A868, aGetaddrinfo_1);
    v14 = dword_18054A860;
    qword_18054A7C8 = (__int64)v13;
    if ( v13 == nullptr )
      v14 = -2;
    dword_18054A860 = v14;
    v15 = GetProcAddress(qword_18054A868, aFreeaddrinfo_1);
    v16 = dword_18054A860;
    qword_18054A7D0 = (__int64)v15;
    if ( v15 == nullptr )
      v16 = -2;
    dword_18054A860 = v16;
    v17 = GetProcAddress(qword_18054A868, aSelect_0);
    v18 = dword_18054A860;
    qword_18054A7D8 = (__int64)v17;
    if ( v17 == nullptr )
      v18 = -2;
    dword_18054A860 = v18;
    v19 = GetProcAddress(qword_18054A868, aSetsockopt_0);
    v20 = dword_18054A860;
    qword_18054A7E0 = (__int64)v19;
    if ( v19 == nullptr )
      v20 = -2;
    dword_18054A860 = v20;
    v21 = GetProcAddress(qword_18054A868, aBind_0);
    v22 = dword_18054A860;
    qword_18054A7E8 = (__int64)v21;
    if ( v21 == nullptr )
      v22 = -2;
    dword_18054A860 = v22;
    v23 = GetProcAddress(qword_18054A868, aSendto_0);
    v24 = dword_18054A860;
    qword_18054A7F0 = (__int64)v23;
    if ( v23 == nullptr )
      v24 = -2;
    dword_18054A860 = v24;
    v25 = GetProcAddress(qword_18054A868, aRecvfrom_0);
    v26 = dword_18054A860;
    qword_18054A7F8 = (__int64)v25;
    if ( v25 == nullptr )
      v26 = -2;
    dword_18054A860 = v26;
    v27 = GetProcAddress(qword_18054A868, aListen_0);
    v28 = dword_18054A860;
    qword_18054A800 = (__int64)v27;
    if ( v27 == nullptr )
      v28 = -2;
    dword_18054A860 = v28;
    v29 = GetProcAddress(qword_18054A868, aHtons_0);
    v30 = dword_18054A860;
    qword_18054A808 = (__int64)v29;
    if ( v29 == nullptr )
      v30 = -2;
    dword_18054A860 = v30;
    v31 = GetProcAddress(qword_18054A868, aHtonl_0);
    v32 = dword_18054A860;
    qword_18054A810 = (__int64)v31;
    if ( v31 == nullptr )
      v32 = -2;
    dword_18054A860 = v32;
    v33 = GetProcAddress(qword_18054A868, aNtohl_0);
    v34 = dword_18054A860;
    qword_18054A818 = (__int64)v33;
    if ( v33 == nullptr )
      v34 = -2;
    dword_18054A860 = v34;
    v35 = GetProcAddress(qword_18054A868, aGethostname_0);
    v36 = dword_18054A860;
    qword_18054A820 = (__int64)v35;
    if ( v35 == nullptr )
      v36 = -2;
    dword_18054A860 = v36;
    v37 = GetProcAddress(qword_18054A868, aGethostbyname_0);
    v38 = dword_18054A860;
    qword_18054A828 = (__int64)v37;
    if ( v37 == nullptr )
      v38 = -2;
    dword_18054A860 = v38;
    v39 = GetProcAddress(qword_18054A868, aGethostbyaddr_0);
    v40 = dword_18054A860;
    qword_18054A830 = (__int64)v39;
    if ( v39 == nullptr )
      v40 = -2;
    dword_18054A860 = v40;
    v41 = GetProcAddress(qword_18054A868, aWsaasyncselect_0);
    v42 = dword_18054A860;
    qword_18054A838 = (__int64)v41;
    if ( v41 == nullptr )
      v42 = -2;
    dword_18054A860 = v42;
    v43 = GetProcAddress(qword_18054A868, aWsastartup_0);
    v44 = dword_18054A860;
    qword_18054A840 = (__int64)v43;
    if ( v43 == nullptr )
      v44 = -2;
    dword_18054A860 = v44;
    v45 = GetProcAddress(qword_18054A868, aWsacleanup_0);
    v46 = dword_18054A860;
    qword_18054A850 = (__int64)v45;
    if ( v45 == nullptr )
      v46 = -2;
    dword_18054A860 = v46;
    v47 = GetProcAddress(qword_18054A868, aWsagetlasterro_0);
    v48 = dword_18054A860;
    dword_18054A858 = 1;
    qword_18054A848 = (__int64)v47;
    if ( v47 == nullptr )
      v48 = -2;
    dword_18054A860 = v48;
    sub_18017A1C0();
    return (unsigned int)dword_18054A860;
  }
  else
  {
    dword_18054A860 = -2;
    return 4294967294LL;
  }
}
