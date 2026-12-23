int __stdcall sub_10241B90(char *Block)
{
  char *v1; // esi
  char *v2; // ebx
  int v3; // edi
  signed int v4; // ebx
  char *v5; // eax
  SOCKET *v6; // ebx
  int Error; // eax
  char *v8; // edi
  void *v9; // esi
  int v10; // eax
  int *v11; // eax
  int *v12; // esi
  unsigned int v13; // edi
  char *v14; // eax
  CHAR MultiByteStr[32]; // [esp+0h] [ebp-2Ch] BYREF
  int v17; // [esp+20h] [ebp-Ch]
  char *buf; // [esp+24h] [ebp-8h]
  char *v19; // [esp+28h] [ebp-4h]

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aZfifliZ);
  if ( Block != nullptr )
  {
    v1 = nullptr;
    v19 = nullptr;
    v2 = (char *)malloc(0x401u);
    buf = v2;
    if ( v2 == nullptr )
    {
LABEL_44:
      if ( *((_DWORD *)Block + 1) != 0 )
        closesocket(*((_DWORD *)Block + 1));
      free(Block);
      return 0;
    }
    getpeername(*((_DWORD *)Block + 1), (struct sockaddr *)(Block + 8), (int *)Block + 6);
    v3 = 0;
    v4 = recv(*((_DWORD *)Block + 1), v2, 1024, 0);
    if ( v4 > 0 )
    {
      do
      {
        v17 = v3;
        v3 += v4;
        v5 = (char *)realloc(v1, v3 + 1);
        v1 = v5;
        if ( v5 == nullptr )
          break;
        v19 = v5;
        memmove(&v5[v17], buf, v4);
        v1[v3] = 0;
        if ( strstr(v1, dword_102DA694) != nullptr )
        {
          v1[v3 - 7] = 0;
          break;
        }
        v4 = recv(*((_DWORD *)Block + 1), buf, 1024, 0);
      }
      while ( v4 > 0 );
      v1 = v19;
    }
    memset(buf, 0, strlen(buf));
    free(buf);
    if ( v4 == -1 )
    {
      if ( WSAGetLastError() == 10054 )
      {
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", "Net~l;ya~-ztnb~y)zcm;`hif)z~)+-`u-er~};kfi-{~xz~#'5");
        v6 = (SOCKET *)Block;
        closesocket(*((_DWORD *)Block + 1));
        goto LABEL_20;
      }
      Error = WSAGetLastError();
      sub_1023AC20((int)MultiByteStr, 30, "Nfnam;cfo-jihhoh)hbjph};7)>i", Error);
      if ( byte_103D7430 != 0 )
        sub_1023D4E0(0, "x", MultiByteStr);
    }
    v6 = (SOCKET *)Block;
LABEL_20:
    if ( v1 != nullptr )
    {
      v8 = (char *)sub_10244C30(v1, 0);
      buf = v8;
      memset(v1, 0, strlen(v1));
      free(v1);
      if ( v8 != nullptr )
      {
        v9 = sub_10240AE0("Ljodfu", v8);
        v10 = sub_10256E00(v9);
        v17 = v10;
        if ( v9 != nullptr )
        {
          memset(v9, 0, strlen((const char *)v9));
          free(v9);
          v10 = v17;
        }
        if ( v10 == 7 )
        {
          dword_10412E9C = 1;
          if ( byte_103D7430 != 0 )
            sub_1023D330(0, (int)"x", aLxhMhmNetLwdzo);
          closesocket(v6[1]);
          shutdown(*v6, 0);
          memset(v8, 0, strlen(v8));
          free(v8);
          ReleaseMutex(bInitialOwner);
          closesocket(*v6);
        }
        else
        {
          v11 = (int *)malloc(0x10u);
          v12 = v11;
          if ( v11 != nullptr )
          {
            v11[1] = 0;
            v13 = strlen(v8);
            v14 = (char *)calloc(v13 + 1, 1u);
            *v12 = (int)v14;
            if ( v14 != nullptr )
            {
              strcpy_s(v14, v13 + 1, buf);
              *(_BYTE *)(v13 + *v12) = 0;
              sub_1023A250(*v12, v13 + 1);
            }
            v12[3] = v6[3];
            sub_10240F70(v12);
            if ( v12[1] != 0 )
            {
              if ( byte_103D7430 != 0 )
              {
                sub_1023D330(0, (int)"x", aZfifliS_0);
                if ( byte_103D7430 != 0 )
                  sub_1023D4E0(0, "x", (LPCCH)v12[1]);
              }
              send(v6[1], (const char *)v12[1], strlen((const char *)v12[1]), 0);
            }
            else if ( byte_103D7430 != 0 )
            {
              sub_1023D330(0, (int)"x", aZfifliS);
            }
            if ( *v12 != 0 )
            {
              free((void *)*v12);
              *v12 = 0;
            }
            if ( v12[1] != 0 )
            {
              free((void *)v12[1]);
              v12[1] = 0;
            }
            free(v12);
            v8 = buf;
          }
          memset(v8, 0, strlen(v8));
          free(v8);
        }
      }
    }
    goto LABEL_44;
  }
  return 0;
}
