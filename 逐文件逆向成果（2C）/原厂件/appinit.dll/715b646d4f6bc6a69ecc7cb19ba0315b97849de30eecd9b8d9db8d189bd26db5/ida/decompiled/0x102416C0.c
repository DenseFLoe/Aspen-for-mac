void __cdecl sub_102416C0(PCSTR pszAddrString, int hostshort, const char *a3, const CHAR **a4)
{
  int Error; // eax
  int v5; // edi
  int v6; // esi
  int v7; // eax
  const char *v8; // esi
  char *v9; // eax
  char *v10; // edi
  int v11; // eax
  int v12; // ecx
  char v13; // al
  int v14; // eax
  char *v15; // eax
  char *v16; // ebx
  signed int v17; // edi
  int v18; // esi
  char *v19; // eax
  const char *v20; // esi
  char *v21; // eax
  const CHAR *v22; // esi
  void *v23; // esi
  size_t v24; // [esp-10h] [ebp-70h]
  CHAR v25[32]; // [esp+0h] [ebp-60h] BYREF
  CHAR MultiByteStr[32]; // [esp+20h] [ebp-40h] BYREF
  struct sockaddr name; // [esp+40h] [ebp-20h] BYREF
  unsigned int v28; // [esp+50h] [ebp-10h]
  unsigned int v29; // [esp+54h] [ebp-Ch]
  void *Block; // [esp+58h] [ebp-8h]
  SOCKET s; // [esp+5Ch] [ebp-4h]

  *a4 = nullptr;
  Block = nullptr;
  s = socket(2, 1, 0);
  if ( s == -1 )
  {
    Error = WSAGetLastError();
    sub_1023AC20((int)MultiByteStr, 30, "Nfnam;cfo-jihhoh)hbjph};7)>i", Error);
    if ( byte_103D7430 == 0 )
      goto LABEL_6;
    sub_1023D4E0(0, "x", MultiByteStr);
  }
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "^fxflo-jihhohm5");
LABEL_6:
  v5 = 1;
  inet_pton(2, pszAddrString, &name.sa_data[2]);
  v6 = hostshort;
  name.sa_family = 2;
  *(_WORD *)name.sa_data = htons(hostshort);
  if ( connect(s, &name, 16) >= 0 )
  {
LABEL_15:
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aNfuclxyl);
    v8 = a3;
    v9 = (char *)malloc(strlen(a3) + 7);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v12 = v9 - a3;
      do
      {
        v13 = *v8++;
        v8[v12 - 1] = v13;
      }
      while ( v13 != 0 );
      strcat(v10, "++++++");
      v14 = send(s, v10, strlen(v10) + 1, 0);
      v24 = strlen(v10);
      if ( v14 >= 0 )
      {
        memset(v10, 0, v24);
        free(v10);
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", aIholHhg);
        v29 = 0;
        v15 = (char *)calloc(0x401u, 1u);
        v16 = v15;
        if ( v15 != nullptr )
        {
          v17 = recv(s, v15, 1024, 0);
          if ( v17 <= 0 )
          {
LABEL_40:
            if ( v17 == -1 )
            {
              if ( byte_103D7430 != 0 )
                sub_1023D330(0, (int)"x", byte_102DA6A8);
            }
            else
            {
              if ( byte_103D7430 != 0 )
                sub_1023D330(0, (int)"x", aLkap);
              v22 = (const CHAR *)sub_10244C30((char *)Block, 0);
              if ( v22 != nullptr )
              {
                if ( byte_103D7430 != 0 )
                {
                  sub_1023D330(0, (int)"x", "^li{li-{~}eb7");
                  if ( byte_103D7430 != 0 )
                    sub_1023D4E0(0, "x", v22);
                }
                *a4 = v22;
              }
            }
          }
          else
          {
LABEL_30:
            if ( (unsigned int)v17 <= 0x400 )
            {
              v18 = 0;
              while ( isprint((unsigned __int8)v16[v18]) != 0 )
              {
                if ( ++v18 >= (unsigned int)v17 )
                {
                  if ( (unsigned int)v17 > 0xFFFFFFFF - (unsigned __int64)v29 )
                    break;
                  v28 = v17 + v29;
                  v19 = (char *)realloc(Block, v17 + v29 + 1);
                  v20 = v19;
                  if ( v19 == nullptr )
                    break;
                  Block = v19;
                  memmove(&v19[v29], v16, v17);
                  v29 = v28;
                  v20[v28] = 0;
                  v21 = strstr(v20, dword_102DA694);
                  if ( v21 != nullptr )
                  {
                    *v21 = 0;
                  }
                  else
                  {
                    v17 = recv(s, v16, 1024, 0);
                    if ( v17 > 0 )
                      goto LABEL_30;
                  }
                  goto LABEL_40;
                }
              }
            }
          }
          v23 = Block;
          if ( Block != nullptr )
          {
            memset(Block, 0, strlen((const char *)Block));
            free(v23);
          }
          memset(v16, 0, strlen(v16));
          free(v16);
        }
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", "Net~l;~fxflo#");
        closesocket(s);
      }
      else
      {
        memset(v10, 0, v24);
        free(v10);
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", "^lui)}l`whm5");
      }
    }
    else
    {
      v11 = WSAGetLastError();
      sub_1023AC20((int)v25, 30, aZzzjloahhyli, v11);
      if ( byte_103D7430 != 0 )
      {
        sub_1023D4E0(0, "x", v25);
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", aElz);
      }
    }
  }
  else
  {
    while ( v5 != 0 )
    {
      *(_WORD *)name.sa_data = htons(++v6);
      if ( word_103D7494 == *(_WORD *)name.sa_data )
        *(_WORD *)name.sa_data = htons(++v6);
      --v5;
      if ( connect(s, &name, 16) >= 0 )
      {
        if ( v5 != 0 )
          goto LABEL_15;
        break;
      }
    }
    v7 = WSAGetLastError();
    sub_1023AC20((int)v25, 30, aZzzjloahhyli, v7);
    if ( byte_103D7430 != 0 )
    {
      sub_1023D4E0(0, "x", v25);
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", aNfuclxy);
    }
  }
}
