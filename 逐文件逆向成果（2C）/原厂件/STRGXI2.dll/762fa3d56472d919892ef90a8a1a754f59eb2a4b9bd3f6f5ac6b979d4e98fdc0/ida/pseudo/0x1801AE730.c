__int64 sub_1801AE730()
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

  if ( dword_180559CD8 != 0 )
    return (unsigned int)dword_180559CE0;
  if ( (unsigned int)sub_1801AF3F0() != 0 )
  {
    dword_180559CDC = 1;
    v1 = aWs232Dll_2;
  }
  else
  {
    dword_180559CDC = 0;
    v1 = aWsock32Dll_1;
  }
  LibraryA = LoadLibraryA(v1);
  qword_180559CE8 = LibraryA;
  if ( LibraryA != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, aInetAddr_1);
    v4 = dword_180559CE0;
    qword_180559C20 = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
      v4 = -2;
    dword_180559CE0 = v4;
    v5 = GetProcAddress(qword_180559CE8, aInetNtoa_1);
    v6 = dword_180559CE0;
    qword_180559C28 = (__int64)v5;
    if ( v5 == nullptr )
      v6 = -2;
    dword_180559CE0 = v6;
    v7 = GetProcAddress(qword_180559CE8, aSocket_3);
    v8 = dword_180559CE0;
    qword_180559C30 = (__int64)v7;
    if ( v7 == nullptr )
      v8 = -2;
    dword_180559CE0 = v8;
    v9 = GetProcAddress(qword_180559CE8, aSocket_4);
    v10 = dword_180559CE0;
    qword_180559C38 = (__int64)v9;
    if ( v9 == nullptr )
      v10 = -2;
    dword_180559CE0 = v10;
    v11 = GetProcAddress(qword_180559CE8, aGetnameinfo_2);
    v12 = dword_180559CE0;
    qword_180559C40 = (__int64)v11;
    if ( v11 == nullptr )
      v12 = -2;
    dword_180559CE0 = v12;
    v13 = GetProcAddress(qword_180559CE8, aGetaddrinfo_2);
    v14 = dword_180559CE0;
    qword_180559C48 = (__int64)v13;
    if ( v13 == nullptr )
      v14 = -2;
    dword_180559CE0 = v14;
    v15 = GetProcAddress(qword_180559CE8, aFreeaddrinfo_2);
    v16 = dword_180559CE0;
    qword_180559C50 = (__int64)v15;
    if ( v15 == nullptr )
      v16 = -2;
    dword_180559CE0 = v16;
    v17 = GetProcAddress(qword_180559CE8, aSelect_1);
    v18 = dword_180559CE0;
    qword_180559C58 = (__int64)v17;
    if ( v17 == nullptr )
      v18 = -2;
    dword_180559CE0 = v18;
    v19 = GetProcAddress(qword_180559CE8, aSetsockopt_1);
    v20 = dword_180559CE0;
    qword_180559C60 = (__int64)v19;
    if ( v19 == nullptr )
      v20 = -2;
    dword_180559CE0 = v20;
    v21 = GetProcAddress(qword_180559CE8, aBind_1);
    v22 = dword_180559CE0;
    qword_180559C68 = (__int64)v21;
    if ( v21 == nullptr )
      v22 = -2;
    dword_180559CE0 = v22;
    v23 = GetProcAddress(qword_180559CE8, aSendto_1);
    v24 = dword_180559CE0;
    qword_180559C70 = (__int64)v23;
    if ( v23 == nullptr )
      v24 = -2;
    dword_180559CE0 = v24;
    v25 = GetProcAddress(qword_180559CE8, aRecvfrom_1);
    v26 = dword_180559CE0;
    qword_180559C78 = (__int64)v25;
    if ( v25 == nullptr )
      v26 = -2;
    dword_180559CE0 = v26;
    v27 = GetProcAddress(qword_180559CE8, aListen_1);
    v28 = dword_180559CE0;
    qword_180559C80 = (__int64)v27;
    if ( v27 == nullptr )
      v28 = -2;
    dword_180559CE0 = v28;
    v29 = GetProcAddress(qword_180559CE8, aHtons_1);
    v30 = dword_180559CE0;
    qword_180559C88 = (__int64)v29;
    if ( v29 == nullptr )
      v30 = -2;
    dword_180559CE0 = v30;
    v31 = GetProcAddress(qword_180559CE8, aHtonl_1);
    v32 = dword_180559CE0;
    qword_180559C90 = (__int64)v31;
    if ( v31 == nullptr )
      v32 = -2;
    dword_180559CE0 = v32;
    v33 = GetProcAddress(qword_180559CE8, aNtohl_1);
    v34 = dword_180559CE0;
    qword_180559C98 = (__int64)v33;
    if ( v33 == nullptr )
      v34 = -2;
    dword_180559CE0 = v34;
    v35 = GetProcAddress(qword_180559CE8, aGethostname_1);
    v36 = dword_180559CE0;
    qword_180559CA0 = (__int64)v35;
    if ( v35 == nullptr )
      v36 = -2;
    dword_180559CE0 = v36;
    v37 = GetProcAddress(qword_180559CE8, aGethostbyname_1);
    v38 = dword_180559CE0;
    qword_180559CA8 = (__int64)v37;
    if ( v37 == nullptr )
      v38 = -2;
    dword_180559CE0 = v38;
    v39 = GetProcAddress(qword_180559CE8, aGethostbyaddr_1);
    v40 = dword_180559CE0;
    qword_180559CB0 = (__int64)v39;
    if ( v39 == nullptr )
      v40 = -2;
    dword_180559CE0 = v40;
    v41 = GetProcAddress(qword_180559CE8, aWsaasyncselect_1);
    v42 = dword_180559CE0;
    qword_180559CB8 = (__int64)v41;
    if ( v41 == nullptr )
      v42 = -2;
    dword_180559CE0 = v42;
    v43 = GetProcAddress(qword_180559CE8, aWsastartup_1);
    v44 = dword_180559CE0;
    qword_180559CC0 = (__int64)v43;
    if ( v43 == nullptr )
      v44 = -2;
    dword_180559CE0 = v44;
    v45 = GetProcAddress(qword_180559CE8, aWsacleanup_1);
    v46 = dword_180559CE0;
    qword_180559CD0 = (__int64)v45;
    if ( v45 == nullptr )
      v46 = -2;
    dword_180559CE0 = v46;
    v47 = GetProcAddress(qword_180559CE8, aWsagetlasterro_1);
    v48 = dword_180559CE0;
    dword_180559CD8 = 1;
    qword_180559CC8 = (__int64)v47;
    if ( v47 == nullptr )
      v48 = -2;
    dword_180559CE0 = v48;
    sub_1801AFAC0();
    return (unsigned int)dword_180559CE0;
  }
  else
  {
    dword_180559CE0 = -2;
    return 4294967294LL;
  }
}
