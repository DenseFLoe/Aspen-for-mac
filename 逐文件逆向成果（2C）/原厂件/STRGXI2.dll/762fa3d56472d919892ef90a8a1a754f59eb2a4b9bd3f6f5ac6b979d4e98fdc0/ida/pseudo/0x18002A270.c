__int64 sub_18002A270()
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

  if ( dword_1804F3FF0 != 0 )
    return (unsigned int)dword_1804F3F30;
  if ( (unsigned int)sub_18002AF30() != 0 )
  {
    dword_1804F3FF4 = 1;
    v1 = aWs232Dll_0;
  }
  else
  {
    dword_1804F3FF4 = 0;
    v1 = aWsock32Dll;
  }
  LibraryA = LoadLibraryA(v1);
  qword_1804F3FF8 = LibraryA;
  if ( LibraryA != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, aInetAddr);
    v4 = dword_1804F3F30;
    qword_1804F3F38 = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
      v4 = -2;
    dword_1804F3F30 = v4;
    v5 = GetProcAddress(qword_1804F3FF8, aInetNtoa);
    v6 = dword_1804F3F30;
    qword_1804F3F40 = (__int64)v5;
    if ( v5 == nullptr )
      v6 = -2;
    dword_1804F3F30 = v6;
    v7 = GetProcAddress(qword_1804F3FF8, aSocket);
    v8 = dword_1804F3F30;
    qword_1804F3F48 = (__int64)v7;
    if ( v7 == nullptr )
      v8 = -2;
    dword_1804F3F30 = v8;
    v9 = GetProcAddress(qword_1804F3FF8, aSocket_0);
    v10 = dword_1804F3F30;
    qword_1804F3F50 = (__int64)v9;
    if ( v9 == nullptr )
      v10 = -2;
    dword_1804F3F30 = v10;
    v11 = GetProcAddress(qword_1804F3FF8, aGetnameinfo_0);
    v12 = dword_1804F3F30;
    qword_1804F3F58 = (__int64)v11;
    if ( v11 == nullptr )
      v12 = -2;
    dword_1804F3F30 = v12;
    v13 = GetProcAddress(qword_1804F3FF8, aGetaddrinfo_0);
    v14 = dword_1804F3F30;
    qword_1804F3F60 = (__int64)v13;
    if ( v13 == nullptr )
      v14 = -2;
    dword_1804F3F30 = v14;
    v15 = GetProcAddress(qword_1804F3FF8, aFreeaddrinfo_0);
    v16 = dword_1804F3F30;
    qword_1804F3F68 = (__int64)v15;
    if ( v15 == nullptr )
      v16 = -2;
    dword_1804F3F30 = v16;
    v17 = GetProcAddress(qword_1804F3FF8, aSelect);
    v18 = dword_1804F3F30;
    qword_1804F3F70 = (__int64)v17;
    if ( v17 == nullptr )
      v18 = -2;
    dword_1804F3F30 = v18;
    v19 = GetProcAddress(qword_1804F3FF8, aSetsockopt);
    v20 = dword_1804F3F30;
    qword_1804F3F78 = (__int64)v19;
    if ( v19 == nullptr )
      v20 = -2;
    dword_1804F3F30 = v20;
    v21 = GetProcAddress(qword_1804F3FF8, aBind);
    v22 = dword_1804F3F30;
    qword_1804F3F80 = (__int64)v21;
    if ( v21 == nullptr )
      v22 = -2;
    dword_1804F3F30 = v22;
    v23 = GetProcAddress(qword_1804F3FF8, aSendto);
    v24 = dword_1804F3F30;
    qword_1804F3F88 = (__int64)v23;
    if ( v23 == nullptr )
      v24 = -2;
    dword_1804F3F30 = v24;
    v25 = GetProcAddress(qword_1804F3FF8, aRecvfrom);
    v26 = dword_1804F3F30;
    qword_1804F3F90 = (__int64)v25;
    if ( v25 == nullptr )
      v26 = -2;
    dword_1804F3F30 = v26;
    v27 = GetProcAddress(qword_1804F3FF8, aListen);
    v28 = dword_1804F3F30;
    qword_1804F3F98 = (__int64)v27;
    if ( v27 == nullptr )
      v28 = -2;
    dword_1804F3F30 = v28;
    v29 = GetProcAddress(qword_1804F3FF8, aHtons);
    v30 = dword_1804F3F30;
    qword_1804F3FA0 = (__int64)v29;
    if ( v29 == nullptr )
      v30 = -2;
    dword_1804F3F30 = v30;
    v31 = GetProcAddress(qword_1804F3FF8, aHtonl);
    v32 = dword_1804F3F30;
    qword_1804F3FA8 = (__int64)v31;
    if ( v31 == nullptr )
      v32 = -2;
    dword_1804F3F30 = v32;
    v33 = GetProcAddress(qword_1804F3FF8, aNtohl);
    v34 = dword_1804F3F30;
    qword_1804F3FB0 = (__int64)v33;
    if ( v33 == nullptr )
      v34 = -2;
    dword_1804F3F30 = v34;
    v35 = GetProcAddress(qword_1804F3FF8, aGethostname);
    v36 = dword_1804F3F30;
    qword_1804F3FB8 = (__int64)v35;
    if ( v35 == nullptr )
      v36 = -2;
    dword_1804F3F30 = v36;
    v37 = GetProcAddress(qword_1804F3FF8, aGethostbyname);
    v38 = dword_1804F3F30;
    qword_1804F3FC0 = (__int64)v37;
    if ( v37 == nullptr )
      v38 = -2;
    dword_1804F3F30 = v38;
    v39 = GetProcAddress(qword_1804F3FF8, aGethostbyaddr);
    v40 = dword_1804F3F30;
    qword_1804F3FC8 = (__int64)v39;
    if ( v39 == nullptr )
      v40 = -2;
    dword_1804F3F30 = v40;
    v41 = GetProcAddress(qword_1804F3FF8, aWsaasyncselect);
    v42 = dword_1804F3F30;
    qword_1804F3FD0 = (__int64)v41;
    if ( v41 == nullptr )
      v42 = -2;
    dword_1804F3F30 = v42;
    v43 = GetProcAddress(qword_1804F3FF8, aWsastartup);
    v44 = dword_1804F3F30;
    qword_1804F3FD8 = (__int64)v43;
    if ( v43 == nullptr )
      v44 = -2;
    dword_1804F3F30 = v44;
    v45 = GetProcAddress(qword_1804F3FF8, aWsacleanup);
    v46 = dword_1804F3F30;
    qword_1804F3FE8 = (__int64)v45;
    if ( v45 == nullptr )
      v46 = -2;
    dword_1804F3F30 = v46;
    v47 = GetProcAddress(qword_1804F3FF8, aWsagetlasterro);
    v48 = dword_1804F3F30;
    dword_1804F3FF0 = 1;
    qword_1804F3FE0 = (__int64)v47;
    if ( v47 == nullptr )
      v48 = -2;
    dword_1804F3F30 = v48;
    sub_18002B5A0();
    return (unsigned int)dword_1804F3F30;
  }
  else
  {
    dword_1804F3F30 = -2;
    return 4294967294LL;
  }
}
