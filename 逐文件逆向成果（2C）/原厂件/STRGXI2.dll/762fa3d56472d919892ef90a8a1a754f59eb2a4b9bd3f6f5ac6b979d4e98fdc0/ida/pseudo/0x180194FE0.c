__int64 __fastcall sub_180194FE0(char *a1, _DWORD *a2, int a3)
{
  __int64 v3; // r15
  unsigned int v4; // edi
  HMODULE LibraryA; // rax
  FARPROC ProcAddress; // rsi
  int v7; // eax
  int v8; // r13d
  unsigned int v9; // ebx
  int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // rax
  size_t v15; // r8
  __int64 v16; // rax
  size_t v17; // r14
  const char *v18; // rdx
  char *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  size_t v23; // r8
  __int64 v24; // rax
  size_t v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  char *v28; // rax
  char *v29; // rax
  _DWORD *v30; // r14
  int v31; // esi
  char *v32; // r13
  unsigned int v33; // ebx
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  HMODULE hLibModule; // [rsp+48h] [rbp-B8h]
  char *Destination; // [rsp+50h] [rbp-B0h]
  _DWORD *v38; // [rsp+58h] [rbp-A8h]
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR WideCharStr[264]; // [rsp+470h] [rbp+370h] BYREF
  _BYTE v41[1040]; // [rsp+680h] [rbp+580h] BYREF
  _BYTE v42[1040]; // [rsp+A90h] [rbp+990h] BYREF

  Destination = a1;
  v3 = a3;
  v38 = a2;
  v4 = 0;
  v35 = 0;
  memset(WideCharStr, 0, 520);
  hLibModule = nullptr;
  if ( a1 == nullptr || a2 == nullptr || *a2 == 0 )
  {
    v4 = 0xC8003004;
    goto LABEL_110;
  }
  LibraryA = LoadLibraryA(aShell32Dll_2);
  hLibModule = LibraryA;
  if ( LibraryA == nullptr )
    goto LABEL_97;
  ProcAddress = GetProcAddress(LibraryA, aShgetfolderpat_1);
  if ( ProcAddress == nullptr )
    goto LABEL_97;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  v7 = sub_180195760(&v35);
  v8 = v35 & 1;
  if ( v7 != 0 )
    goto LABEL_97;
  if ( (unsigned int)v3 > 0x1B )
  {
    v4 = 0xC8003003;
    goto LABEL_110;
  }
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
    case 2LL:
    case 13LL:
    case 27LL:
      v9 = 35;
      break;
    case 3LL:
    case 4LL:
    case 5LL:
    case 6LL:
    case 21LL:
      v9 = 5;
      break;
    case 7LL:
      v9 = 37;
      if ( (v35 & 1) != 0 )
        v9 = 35;
      break;
    case 8LL:
    case 9LL:
    case 24LL:
      v9 = 37;
      break;
    case 10LL:
      v9 = 48;
      break;
    case 11LL:
      v9 = 47;
      break;
    case 12LL:
      v9 = 26;
      break;
    case 14LL:
      v9 = 46;
      break;
    case 15LL:
      v9 = 33;
      break;
    case 16LL:
      v9 = 0x8000;
      break;
    case 17LL:
      v9 = 34;
      break;
    case 18LL:
      v9 = 32;
      break;
    case 19LL:
      v9 = 28;
      break;
    case 20LL:
      v9 = 39;
      break;
    case 22LL:
      v9 = 38;
      break;
    case 23LL:
      v9 = 43;
      break;
    case 25LL:
      v9 = 36;
      break;
    case 26LL:
      v9 = 0x4000;
      break;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, WCHAR *))ProcAddress)(0, v9, 0, 0, WideCharStr);
  v11 = -1;
  if ( WideCharToMultiByte(0xFDE9u, 0, WideCharStr, -1, MultiByteStr, 1040, nullptr, nullptr) == 0 )
    goto LABEL_97;
  if ( v10 != 0 )
    goto LABEL_97;
  v12 = -1;
  do
    ++v12;
  while ( MultiByteStr[v12] != 0 );
  if ( (_DWORD)v12 == 0 )
    goto LABEL_97;
  sub_18019E450(v41, MultiByteStr, 1040);
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  sub_18019E4B0(v41, asc_1804D9F84, 1040);
  if ( (unsigned int)(v3 - 8) <= 1 )
  {
    LODWORD(v12) = 0;
    memset(MultiByteStr, 0, sizeof(MultiByteStr));
    memset(v41, 0, sizeof(v41));
  }
  if ( (_DWORD)v3 != 0 && (unsigned int)(v3 - 2) > 2 )
  {
    if ( (_DWORD)v3 == 7 )
    {
      if ( v8 == 0 )
        goto LABEL_100;
    }
    else
    {
      v13 = 134217826;
      if ( !_bittest(&v13, (unsigned __int8)v3) )
        goto LABEL_47;
    }
  }
  v14 = -1;
  do
    ++v14;
  while ( MultiByteStr[v14] != 0 );
  v15 = 1039 - v14;
  if ( (unsigned __int64)(1039 - v14) > 0x2E )
    v15 = 46;
  strncat(MultiByteStr, aSafenetSentine_1, v15);
LABEL_47:
  if ( (_DWORD)v3 == 1 )
  {
    v16 = -1;
    do
      ++v16;
    while ( MultiByteStr[v16] != 0 );
    v17 = 1039 - v16;
    v18 = aSystem_3;
    if ( (unsigned __int64)(1039 - v16) > 7 )
      v17 = 7;
LABEL_91:
    strncat(MultiByteStr, v18, v17);
    goto LABEL_100;
  }
  if ( (unsigned int)(v3 - 8) <= 1 )
  {
    if ( (unsigned int)sub_1801499D0(nullptr, (__int64)MultiByteStr) == 0 )
    {
LABEL_97:
      v4 = 0xC8003001;
      goto LABEL_110;
    }
    v19 = strrchr(MultiByteStr, 92);
    if ( v19 != nullptr )
      v19[1] = 0;
  }
  if ( (_DWORD)v3 == 5 )
  {
    v20 = -1;
    do
      ++v20;
    while ( MultiByteStr[v20] != 0 );
    v17 = 1039 - v20;
    v18 = aRmsshell_1;
    if ( (unsigned __int64)(1039 - v20) > 9 )
      v17 = 9;
    goto LABEL_91;
  }
  if ( (_DWORD)v3 == 6 )
  {
    v21 = -1;
    do
      ++v21;
    while ( MultiByteStr[v21] != 0 );
    v17 = 1039 - v21;
    v18 = aRmsshellProtec_1;
    if ( (unsigned __int64)(1039 - v21) > 0x13 )
      v17 = 19;
    goto LABEL_91;
  }
  if ( (((_DWORD)v3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( MultiByteStr[v22] != 0 );
    v23 = 1039 - v22;
    if ( (unsigned __int64)(1039 - v22) > 6 )
      v23 = 6;
    strncat(MultiByteStr, aTools_3, v23);
  }
  switch ( (_DWORD)v3 )
  {
    case 7:
      if ( v8 != 0 )
      {
        v27 = -1;
        do
          ++v27;
        while ( MultiByteStr[v27] != 0 );
        v17 = 1039 - v27;
        v18 = aSystem_4;
        if ( (unsigned __int64)(1039 - v27) > 7 )
          v17 = 7;
        goto LABEL_91;
      }
      do
LABEL_100:
        ++v11;
      while ( MultiByteStr[v11] != 0 );
      v30 = v38;
      v31 = v11 + 1;
      if ( *v38 >= v31 )
      {
        v32 = Destination;
        strncpy(Destination, MultiByteStr, v31);
        *v30 = v31 - 1;
        sub_18019E450(v42, v32, 1040);
        *v30 += v12;
        if ( (unsigned int)(v3 - 8) <= 1 )
          v33 = 0;
        else
          v33 = sub_180195830(v41, v42, v9);
        sub_18019E4B0(v41, v42, 1040);
        sub_18019E450(v32, v41, 1040);
        if ( v33 != 0 )
          v4 = v33;
      }
      else
      {
        *v38 = v31;
        v4 = 0xC800100E;
      }
LABEL_110:
      FreeLibrary(hLibModule);
      return v4;
    case 9:
      if ( MultiByteStr[0] == 92 && MultiByteStr[1] == 92 )
      {
        v28 = strchr(&MultiByteStr[2], 92);
        if ( v28 == nullptr )
          goto LABEL_97;
        v29 = strchr(v28 + 1, 92);
        if ( v29 == nullptr )
          goto LABEL_97;
      }
      else
      {
        v29 = strchr(MultiByteStr, 92);
        if ( v29 == nullptr )
          goto LABEL_100;
      }
      v29[1] = 0;
      goto LABEL_100;
    case 0x1B:
      v24 = -1;
      do
        ++v24;
      while ( MultiByteStr[v24] != 0 );
      v25 = 1039 - v24;
      if ( (unsigned __int64)(1039 - v24) > 6 )
        v25 = 6;
      strncat(MultiByteStr, aTools_4, v25);
      v26 = -1;
      do
        ++v26;
      while ( MultiByteStr[v26] != 0 );
      v17 = 1039 - v26;
      v18 = aLic_1;
      if ( (unsigned __int64)(1039 - v26) > 4 )
        v17 = 4;
      goto LABEL_91;
    default:
      goto LABEL_100;
  }
}
