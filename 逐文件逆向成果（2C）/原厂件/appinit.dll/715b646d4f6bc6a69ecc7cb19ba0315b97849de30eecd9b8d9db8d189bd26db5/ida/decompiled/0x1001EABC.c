int sub_1001EABC()
{
  HMODULE LibraryA; // eax
  FARPROC ProcAddress; // eax
  int v3; // ecx
  FARPROC v4; // eax
  int v5; // ecx
  FARPROC v6; // eax
  int v7; // ecx
  FARPROC v8; // eax
  int v9; // ecx
  FARPROC v10; // eax
  int v11; // ecx
  FARPROC v12; // eax
  int v13; // ecx
  FARPROC v14; // eax
  int v15; // ecx
  FARPROC v16; // eax
  int v17; // ecx
  FARPROC v18; // eax
  int v19; // ecx
  FARPROC v20; // eax
  int v21; // ecx
  FARPROC v22; // eax
  int v23; // ecx
  FARPROC v24; // eax
  int v25; // ecx
  FARPROC v26; // eax
  int v27; // ecx
  FARPROC v28; // eax
  int v29; // ecx
  FARPROC v30; // eax
  int v31; // ecx
  FARPROC v32; // eax
  int v33; // ecx
  FARPROC v34; // eax
  int v35; // ecx
  FARPROC v36; // eax
  int v37; // ecx
  FARPROC v38; // eax
  int v39; // ecx
  int v40; // ecx
  FARPROC v41; // eax
  int v42; // ecx
  FARPROC v43; // eax
  int v44; // ecx
  FARPROC v45; // eax
  int v46; // ecx

  if ( dword_104FE3A0 != 0 )
    return dword_104FE3A8;
  if ( sub_10003121() != 0 )
  {
    dword_104FE3A4 = 1;
    LibraryA = LoadLibraryA("ws2_32.dll");
  }
  else
  {
    dword_104FE3A4 = 0;
    LibraryA = LoadLibraryA("wsock32.dll");
  }
  hLibModule = LibraryA;
  if ( LibraryA != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, "inet_addr");
    v3 = dword_104FE3A8;
    if ( ProcAddress == nullptr )
      v3 = -2;
    dword_104FE344 = (int)ProcAddress;
    dword_104FE3A8 = v3;
    v4 = GetProcAddress(hLibModule, "inet_ntoa");
    v5 = dword_104FE3A8;
    if ( v4 == nullptr )
      v5 = -2;
    dword_104FE348 = (int)v4;
    dword_104FE3A8 = v5;
    v6 = GetProcAddress(hLibModule, "socket");
    v7 = dword_104FE3A8;
    if ( v6 == nullptr )
      v7 = -2;
    dword_104FE34C = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))v6;
    dword_104FE3A8 = v7;
    v8 = GetProcAddress(hLibModule, "socket");
    v9 = dword_104FE3A8;
    if ( v8 == nullptr )
      v9 = -2;
    dword_104FE350 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))v8;
    dword_104FE3A8 = v9;
    v10 = GetProcAddress(hLibModule, "getaddrinfo");
    v11 = dword_104FE3A8;
    if ( v10 == nullptr )
      v11 = -2;
    dword_104FE354 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))v10;
    dword_104FE3A8 = v11;
    v12 = GetProcAddress(hLibModule, "freeaddrinfo");
    v13 = dword_104FE3A8;
    if ( v12 == nullptr )
      v13 = -2;
    dword_104FE358 = (int)v12;
    dword_104FE3A8 = v13;
    v14 = GetProcAddress(hLibModule, "select");
    v15 = dword_104FE3A8;
    if ( v14 == nullptr )
      v15 = -2;
    dword_104FE35C = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v14;
    dword_104FE3A8 = v15;
    v16 = GetProcAddress(hLibModule, "setsockopt");
    v17 = dword_104FE3A8;
    if ( v16 == nullptr )
      v17 = -2;
    dword_104FE360 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v16;
    dword_104FE3A8 = v17;
    v18 = GetProcAddress(hLibModule, "bind");
    v19 = dword_104FE3A8;
    if ( v18 == nullptr )
      v19 = -2;
    dword_104FE364 = (int)v18;
    dword_104FE3A8 = v19;
    v20 = GetProcAddress(hLibModule, "sendto");
    v21 = dword_104FE3A8;
    if ( v20 == nullptr )
      v21 = -2;
    dword_104FE368 = (int)v20;
    dword_104FE3A8 = v21;
    v22 = GetProcAddress(hLibModule, "recvfrom");
    v23 = dword_104FE3A8;
    if ( v22 == nullptr )
      v23 = -2;
    dword_104FE36C = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v22;
    dword_104FE3A8 = v23;
    v24 = GetProcAddress(hLibModule, "listen");
    v25 = dword_104FE3A8;
    if ( v24 == nullptr )
      v25 = -2;
    dword_104FE370 = (int)v24;
    dword_104FE3A8 = v25;
    v26 = GetProcAddress(hLibModule, "htons");
    v27 = dword_104FE3A8;
    if ( v26 == nullptr )
      v27 = -2;
    dword_104FE374 = (int)v26;
    dword_104FE3A8 = v27;
    v28 = GetProcAddress(hLibModule, "htonl");
    v29 = dword_104FE3A8;
    if ( v28 == nullptr )
      v29 = -2;
    dword_104FE378 = (int (__stdcall *)(_DWORD))v28;
    dword_104FE3A8 = v29;
    v30 = GetProcAddress(hLibModule, "ntohl");
    v31 = dword_104FE3A8;
    if ( v30 == nullptr )
      v31 = -2;
    dword_104FE37C = (int)v30;
    dword_104FE3A8 = v31;
    v32 = GetProcAddress(hLibModule, "gethostname");
    v33 = dword_104FE3A8;
    if ( v32 == nullptr )
      v33 = -2;
    dword_104FE380 = (int)v32;
    dword_104FE3A8 = v33;
    v34 = GetProcAddress(hLibModule, "gethostbyname");
    v35 = dword_104FE3A8;
    if ( v34 == nullptr )
      v35 = -2;
    dword_104FE384 = (int (__stdcall *)(_DWORD))v34;
    dword_104FE3A8 = v35;
    v36 = GetProcAddress(hLibModule, "gethostbyaddr");
    v37 = dword_104FE3A8;
    if ( v36 == nullptr )
      v37 = -2;
    dword_104FE388 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))v36;
    dword_104FE3A8 = v37;
    v38 = GetProcAddress(hLibModule, "getnameinfo");
    v39 = dword_104FE3A8;
    if ( v38 == nullptr )
      v39 = -2;
    dword_104FE38C = (int)v38;
    dword_104FE3A8 = v39;
    dword_104FE390 = (int)GetProcAddress(hLibModule, "WSAAsyncSelect");
    v40 = dword_104FE3A8;
    if ( dword_104FE390 == 0 )
      v40 = -2;
    dword_104FE3A8 = v40;
    v41 = GetProcAddress(hLibModule, "WSAStartup");
    v42 = dword_104FE3A8;
    if ( v41 == nullptr )
      v42 = -2;
    dword_104FE394 = (int)v41;
    dword_104FE3A8 = v42;
    v43 = GetProcAddress(hLibModule, "WSACleanup");
    v44 = dword_104FE3A8;
    if ( v43 == nullptr )
      v44 = -2;
    dword_104FE39C = (int)v43;
    dword_104FE3A8 = v44;
    v45 = GetProcAddress(hLibModule, "WSAGetLastError");
    v46 = dword_104FE3A8;
    if ( v45 == nullptr )
      v46 = -2;
    dword_104FE398 = (int)v45;
    dword_104FE3A8 = v46;
    dword_104FE3A0 = 1;
    sub_1001F154();
    return dword_104FE3A8;
  }
  else
  {
    dword_104FE3A8 = -2;
    return -2;
  }
}
