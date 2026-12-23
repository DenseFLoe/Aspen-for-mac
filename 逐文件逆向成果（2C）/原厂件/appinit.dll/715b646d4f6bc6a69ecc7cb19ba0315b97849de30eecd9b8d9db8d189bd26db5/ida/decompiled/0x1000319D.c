int sub_1000319D()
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

  if ( dword_104ED82C != 0 )
    return dword_104ED834;
  if ( sub_10003121() != 0 )
  {
    dword_104ED830 = 1;
    LibraryA = LoadLibraryA("ws2_32.dll");
  }
  else
  {
    dword_104ED830 = 0;
    LibraryA = LoadLibraryA("wsock32.dll");
  }
  hModule = LibraryA;
  if ( LibraryA != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, "inet_addr");
    v3 = dword_104ED834;
    if ( ProcAddress == nullptr )
      v3 = -2;
    dword_104ED7D0 = (int)ProcAddress;
    dword_104ED834 = v3;
    v4 = GetProcAddress(hModule, "inet_ntoa");
    v5 = dword_104ED834;
    if ( v4 == nullptr )
      v5 = -2;
    dword_104ED7D4 = (int)v4;
    dword_104ED834 = v5;
    v6 = GetProcAddress(hModule, "socket");
    v7 = dword_104ED834;
    if ( v6 == nullptr )
      v7 = -2;
    dword_104ED7D8 = (int)v6;
    dword_104ED834 = v7;
    v8 = GetProcAddress(hModule, "socket");
    v9 = dword_104ED834;
    if ( v8 == nullptr )
      v9 = -2;
    dword_104ED7DC = (int)v8;
    dword_104ED834 = v9;
    v10 = GetProcAddress(hModule, "getnameinfo");
    v11 = dword_104ED834;
    if ( v10 == nullptr )
      v11 = -2;
    dword_104ED7E0 = (int)v10;
    dword_104ED834 = v11;
    v12 = GetProcAddress(hModule, "getaddrinfo");
    v13 = dword_104ED834;
    if ( v12 == nullptr )
      v13 = -2;
    dword_104ED7E4 = (int)v12;
    dword_104ED834 = v13;
    v14 = GetProcAddress(hModule, "freeaddrinfo");
    v15 = dword_104ED834;
    if ( v14 == nullptr )
      v15 = -2;
    dword_104ED7E8 = (int)v14;
    dword_104ED834 = v15;
    v16 = GetProcAddress(hModule, "select");
    v17 = dword_104ED834;
    if ( v16 == nullptr )
      v17 = -2;
    dword_104ED7EC = (int)v16;
    dword_104ED834 = v17;
    v18 = GetProcAddress(hModule, "setsockopt");
    v19 = dword_104ED834;
    if ( v18 == nullptr )
      v19 = -2;
    dword_104ED7F0 = (int)v18;
    dword_104ED834 = v19;
    v20 = GetProcAddress(hModule, "bind");
    v21 = dword_104ED834;
    if ( v20 == nullptr )
      v21 = -2;
    dword_104ED7F4 = (int)v20;
    dword_104ED834 = v21;
    v22 = GetProcAddress(hModule, "sendto");
    v23 = dword_104ED834;
    if ( v22 == nullptr )
      v23 = -2;
    dword_104ED7F8 = (int)v22;
    dword_104ED834 = v23;
    v24 = GetProcAddress(hModule, "recvfrom");
    v25 = dword_104ED834;
    if ( v24 == nullptr )
      v25 = -2;
    dword_104ED7FC = (int)v24;
    dword_104ED834 = v25;
    v26 = GetProcAddress(hModule, "listen");
    v27 = dword_104ED834;
    if ( v26 == nullptr )
      v27 = -2;
    dword_104ED800 = (int)v26;
    dword_104ED834 = v27;
    v28 = GetProcAddress(hModule, "htons");
    v29 = dword_104ED834;
    if ( v28 == nullptr )
      v29 = -2;
    dword_104ED804 = (int)v28;
    dword_104ED834 = v29;
    v30 = GetProcAddress(hModule, "htonl");
    v31 = dword_104ED834;
    if ( v30 == nullptr )
      v31 = -2;
    dword_104ED808 = (int)v30;
    dword_104ED834 = v31;
    v32 = GetProcAddress(hModule, "ntohl");
    v33 = dword_104ED834;
    if ( v32 == nullptr )
      v33 = -2;
    dword_104ED80C = (int)v32;
    dword_104ED834 = v33;
    v34 = GetProcAddress(hModule, "gethostname");
    v35 = dword_104ED834;
    if ( v34 == nullptr )
      v35 = -2;
    dword_104ED810 = (int (__stdcall *)(_DWORD, _DWORD))v34;
    dword_104ED834 = v35;
    v36 = GetProcAddress(hModule, "gethostbyname");
    v37 = dword_104ED834;
    if ( v36 == nullptr )
      v37 = -2;
    dword_104ED814 = (int)v36;
    dword_104ED834 = v37;
    v38 = GetProcAddress(hModule, "gethostbyaddr");
    v39 = dword_104ED834;
    if ( v38 == nullptr )
      v39 = -2;
    dword_104ED818 = (int)v38;
    dword_104ED834 = v39;
    dword_104ED81C = (int)GetProcAddress(hModule, "WSAAsyncSelect");
    v40 = dword_104ED834;
    if ( dword_104ED81C == 0 )
      v40 = -2;
    dword_104ED834 = v40;
    v41 = GetProcAddress(hModule, "WSAStartup");
    v42 = dword_104ED834;
    if ( v41 == nullptr )
      v42 = -2;
    dword_104ED820 = (int (__stdcall *)(_DWORD, _DWORD))v41;
    dword_104ED834 = v42;
    v43 = GetProcAddress(hModule, "WSACleanup");
    v44 = dword_104ED834;
    if ( v43 == nullptr )
      v44 = -2;
    dword_104ED828 = (int)v43;
    dword_104ED834 = v44;
    v45 = GetProcAddress(hModule, "WSAGetLastError");
    v46 = dword_104ED834;
    if ( v45 == nullptr )
      v46 = -2;
    dword_104ED824 = (int)v45;
    dword_104ED834 = v46;
    dword_104ED82C = 1;
    sub_10003106();
    return dword_104ED834;
  }
  else
  {
    dword_104ED834 = -2;
    return -2;
  }
}
