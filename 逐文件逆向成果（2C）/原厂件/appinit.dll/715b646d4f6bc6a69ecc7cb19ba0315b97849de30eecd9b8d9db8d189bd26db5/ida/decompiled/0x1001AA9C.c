int __cdecl sub_1001AA9C(char *Destination, signed int *a2, int a3)
{
  int v3; // ebx
  HMODULE v4; // ecx
  HMODULE LibraryA; // eax
  FARPROC ProcAddress; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // edi
  int v10; // esi
  size_t v12; // esi
  size_t v13; // ecx
  size_t v14; // esi
  size_t v15; // ecx
  char *v16; // eax
  size_t v17; // esi
  size_t v18; // ecx
  size_t v19; // esi
  size_t v20; // ecx
  size_t v21; // esi
  size_t v22; // ecx
  size_t v23; // esi
  size_t v24; // ecx
  size_t v25; // esi
  size_t v26; // ecx
  size_t v27; // esi
  size_t v28; // ecx
  size_t v29; // esi
  size_t v30; // ecx
  size_t v31; // esi
  size_t v32; // ecx
  size_t v33; // esi
  size_t v34; // ecx
  size_t v35; // esi
  size_t v36; // ecx
  char *v37; // eax
  char *v38; // eax
  signed int v39; // esi
  int v40; // esi
  int v41; // [esp+14h] [ebp-E58h]
  HMODULE hLibModule; // [esp+28h] [ebp-E44h]
  int v43; // [esp+2Ch] [ebp-E40h] BYREF
  size_t v44; // [esp+30h] [ebp-E3Ch]
  CHAR MultiByteStr[1040]; // [esp+34h] [ebp-E38h] BYREF
  WCHAR WideCharStr[260]; // [esp+444h] [ebp-A28h] BYREF
  char Src[1040]; // [esp+64Ch] [ebp-820h] BYREF
  char v48[1040]; // [esp+A5Ch] [ebp-410h] BYREF

  memset(WideCharStr, 0, sizeof(WideCharStr));
  v3 = 0;
  v4 = nullptr;
  v43 = 0;
  if ( Destination != nullptr && a2 != nullptr )
  {
    if ( *a2 == 0 )
      return -939511804;
    LibraryA = LoadLibraryA("shell32.dll");
    hLibModule = LibraryA;
    if ( LibraryA == nullptr )
      return -939511807;
    ProcAddress = GetProcAddress(LibraryA, "SHGetFolderPathW");
    if ( ProcAddress != nullptr
      && (memset(MultiByteStr, 0, sizeof(MultiByteStr)), v7 = sub_1001B308(&v43), v8 = v43 & 1, v43 = v8, v7 == 0) )
    {
      switch ( a3 )
      {
        case 0:
        case 1:
        case 2:
        case 13:
        case 27:
        case 28:
        case 29:
          v41 = 35;
          goto LABEL_15;
        case 3:
        case 4:
        case 5:
        case 6:
        case 21:
          v41 = 5;
          goto LABEL_15;
        case 7:
          v9 = 37;
          if ( v8 != 0 )
            v9 = 35;
          goto LABEL_32;
        case 8:
        case 9:
        case 24:
          v41 = 37;
          goto LABEL_15;
        case 10:
          v41 = 48;
          goto LABEL_15;
        case 11:
          v41 = 47;
          goto LABEL_15;
        case 12:
          v41 = 26;
          goto LABEL_15;
        case 14:
          v41 = 46;
          goto LABEL_15;
        case 15:
          v41 = 33;
          goto LABEL_15;
        case 16:
          v9 = 0x8000;
          goto LABEL_32;
        case 17:
          v41 = 34;
          goto LABEL_15;
        case 18:
          v41 = 32;
          goto LABEL_15;
        case 19:
          v41 = 28;
          goto LABEL_15;
        case 20:
          v41 = 39;
          goto LABEL_15;
        case 22:
          v41 = 38;
          goto LABEL_15;
        case 23:
          v41 = 43;
          goto LABEL_15;
        case 25:
          v41 = 36;
LABEL_15:
          v9 = v41;
          goto LABEL_32;
        case 26:
          v9 = 0x4000;
LABEL_32:
          v10 = ((int (__stdcall *)(_DWORD, int, _DWORD, _DWORD, WCHAR *))ProcAddress)(0, v9, 0, 0, WideCharStr);
          if ( WideCharToMultiByte(0xFDE9u, 0, WideCharStr, -1, MultiByteStr, 1040, nullptr, nullptr) == 0 )
            goto LABEL_34;
          if ( v10 != 0 )
            goto LABEL_34;
          v44 = strlen(MultiByteStr);
          if ( v44 == 0 )
            goto LABEL_34;
          sub_100029F6(Src, MultiByteStr, 1040);
          memset(MultiByteStr, 0, sizeof(MultiByteStr));
          sub_10002A3F(Src, "\\", 1040);
          if ( a3 == 8 || a3 == 9 )
          {
            v44 = 0;
            memset(MultiByteStr, 0, sizeof(MultiByteStr));
            memset(Src, 0, sizeof(Src));
          }
          if ( a3 == 0
            || a3 == 2
            || a3 == 3
            || a3 == 4
            || a3 == 7 && v43 != 0
            || a3 == 1
            || a3 == 5
            || a3 == 6
            || a3 == 27
            || a3 == 28
            || a3 == 29 )
          {
            v12 = 1039 - strlen(MultiByteStr);
            if ( strlen("SafeNet Sentinel\\Sentinel RMS Development Kit\\") >= v12 )
              v13 = 1039 - strlen(MultiByteStr);
            else
              v13 = strlen("SafeNet Sentinel\\Sentinel RMS Development Kit\\");
            strncat(MultiByteStr, "SafeNet Sentinel\\Sentinel RMS Development Kit\\", v13);
          }
          if ( a3 == 1 )
          {
            v14 = 1039 - strlen(MultiByteStr);
            if ( strlen("System\\") >= v14 )
              v15 = 1039 - strlen(MultiByteStr);
            else
              v15 = strlen("System\\");
            strncat(MultiByteStr, "System\\", v15);
          }
          if ( a3 == 8 || a3 == 9 )
          {
            if ( sub_1001A29F(nullptr, MultiByteStr) == 0 )
              goto LABEL_34;
            v16 = strrchr(MultiByteStr, 92);
            if ( v16 != nullptr )
              v16[1] = 0;
          }
          if ( a3 == 5 )
          {
            v17 = 1039 - strlen(MultiByteStr);
            if ( strlen("RMSShell\\") >= v17 )
              v18 = 1039 - strlen(MultiByteStr);
            else
              v18 = strlen("RMSShell\\");
            strncat(MultiByteStr, "RMSShell\\", v18);
          }
          if ( a3 == 6 )
          {
            v19 = 1039 - strlen(MultiByteStr);
            if ( strlen("RMSShell\\Protected\\") >= v19 )
              v20 = 1039 - strlen(MultiByteStr);
            else
              v20 = strlen("RMSShell\\Protected\\");
            strncat(MultiByteStr, "RMSShell\\Protected\\", v20);
          }
          if ( a3 == 4 || a3 == 2 )
          {
            v21 = 1039 - strlen(MultiByteStr);
            if ( strlen("Tools\\") >= v21 )
              v22 = 1039 - strlen(MultiByteStr);
            else
              v22 = strlen("Tools\\");
            strncat(MultiByteStr, "Tools\\", v22);
          }
          if ( a3 == 27 )
          {
            v23 = 1039 - strlen(MultiByteStr);
            if ( strlen("Tools\\") >= v23 )
              v24 = 1039 - strlen(MultiByteStr);
            else
              v24 = strlen("Tools\\");
            strncat(MultiByteStr, "Tools\\", v24);
            v25 = 1039 - strlen(MultiByteStr);
            if ( strlen("Lic\\") >= v25 )
              v26 = 1039 - strlen(MultiByteStr);
            else
              v26 = strlen("Lic\\");
            strncat(MultiByteStr, "Lic\\", v26);
          }
          if ( a3 == 7 )
          {
            if ( v43 == 0 )
              goto LABEL_123;
            v27 = 1039 - strlen(MultiByteStr);
            v28 = strlen("System\\") >= v27 ? 1039 - strlen(MultiByteStr) : strlen("System\\");
            strncat(MultiByteStr, "System\\", v28);
          }
          if ( a3 == 28 )
          {
            v29 = 1039 - strlen(MultiByteStr);
            if ( strlen("System\\") >= v29 )
              v30 = 1039 - strlen(MultiByteStr);
            else
              v30 = strlen("System\\");
            strncat(MultiByteStr, "System\\", v30);
            v31 = 1039 - strlen(MultiByteStr);
            if ( strlen("Usage\\") >= v31 )
              v32 = 1039 - strlen(MultiByteStr);
            else
              v32 = strlen("Usage\\");
            strncat(MultiByteStr, "Usage\\", v32);
          }
          if ( a3 == 29 )
          {
            v33 = 1039 - strlen(MultiByteStr);
            if ( strlen("System\\") >= v33 )
              v34 = 1039 - strlen(MultiByteStr);
            else
              v34 = strlen("System\\");
            strncat(MultiByteStr, "System\\", v34);
            v35 = 1039 - strlen(MultiByteStr);
            if ( strlen("Corrupted\\") >= v35 )
              v36 = 1039 - strlen(MultiByteStr);
            else
              v36 = strlen("Corrupted\\");
            strncat(MultiByteStr, "Corrupted\\", v36);
          }
          if ( a3 == 9 )
          {
            if ( MultiByteStr[0] == 92 && MultiByteStr[1] == 92 )
            {
              v37 = strchr(&MultiByteStr[2], 92);
              if ( v37 == nullptr || (v38 = strchr(v37 + 1, 92)) == nullptr )
              {
LABEL_34:
                v3 = -939511807;
                break;
              }
            }
            else
            {
              v38 = strchr(MultiByteStr, 92);
              if ( v38 == nullptr )
                goto LABEL_123;
            }
            v38[1] = 0;
          }
LABEL_123:
          v39 = strlen(MultiByteStr) + 1;
          if ( *a2 >= v39 )
          {
            strncpy(Destination, MultiByteStr, v39);
            *a2 = v39 - 1;
            sub_100029F6(v48, Destination, 1040);
            *a2 += v44;
            if ( a3 == 9 || a3 == 8 )
              v40 = 0;
            else
              v40 = sub_1001B626(Src, v48, v9);
            sub_10002A3F(Src, v48, 1040);
            sub_100029F6(Destination, Src, 1040);
            if ( v40 != 0 )
              v3 = v40;
          }
          else
          {
            *a2 = v39;
            v3 = -939519986;
          }
          break;
        default:
          v3 = -939511805;
          break;
      }
    }
    else
    {
      v3 = -939511807;
    }
    v4 = hLibModule;
  }
  else
  {
    v3 = -939511804;
  }
  if ( v4 != nullptr )
    FreeLibrary(v4);
  return v3;
}
