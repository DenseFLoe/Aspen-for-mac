int __cdecl sub_100A74E0(int a1, const char *Src, int a3, int a4, int *a5, unsigned __int16 *a6, const char *a7)
{
  int v7; // eax
  SOCKET v8; // ebp
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  size_t v12; // eax
  int v13; // ebp
  int v14; // edi
  const struct sockaddr *v15; // eax
  struct sockaddr *v16; // eax
  struct sockaddr *v17; // esi
  int v18; // ebp
  int v19; // eax
  char *v20; // eax
  const char *v21; // ebp
  int v22; // eax
  int namelen; // [esp+8h] [ebp-934h] BYREF
  SOCKET s; // [esp+Ch] [ebp-930h]
  int *v25; // [esp+10h] [ebp-92Ch] BYREF
  int v26; // [esp+14h] [ebp-928h] BYREF
  _DWORD v27[2]; // [esp+18h] [ebp-924h] BYREF
  const char *v28; // [esp+20h] [ebp-91Ch]
  _DWORD v29[65]; // [esp+24h] [ebp-918h] BYREF
  unsigned __int8 v30[16]; // [esp+128h] [ebp-814h] BYREF
  struct sockaddr name; // [esp+138h] [ebp-804h] BYREF
  char buf[4]; // [esp+148h] [ebp-7F4h] BYREF
  int v33; // [esp+14Ch] [ebp-7F0h]
  int v34; // [esp+150h] [ebp-7ECh]
  int v35; // [esp+154h] [ebp-7E8h]
  char v36[1000]; // [esp+158h] [ebp-7E4h] BYREF
  char v37[16]; // [esp+540h] [ebp-3FCh] BYREF
  char v38[1000]; // [esp+550h] [ebp-3ECh] BYREF

  v25 = a5;
  v28 = a7;
  v7 = sub_10063210(6, 2, 1000);
  v8 = v7;
  s = v7;
  if ( v7 == -1 )
    return 63;
  ::s = v7;
  namelen = 1;
  sub_10063280(v7, 0xFFFF, 32, (int)&namelen, 4);
  if ( dword_1040A0D8 != 0 )
  {
    sub_100B5EF0(&dword_10536400);
    v10 = malloc(0xEu);
    v11 = v10;
    if ( v10 == nullptr )
    {
      sub_100A6D50(0);
      closesocket(v8);
      return 64;
    }
    *v10 = 0;
    v10[1] = 0;
    v10[2] = 0;
    *((_WORD *)v10 + 6) = 0;
    *(_WORD *)v10 = 6;
    *((_WORD *)v10 + 6) = sub_10063340((unsigned __int16)dword_1040A0D0);
    *(_DWORD *)((char *)v11 + 2) = 0;
    *(_DWORD *)((char *)v11 + 6) = -1;
    *((_WORD *)v11 + 5) = -1;
    sub_100B5F00(&dword_10536400, v11);
    dword_10536408 = (int)&dword_10536400;
    if ( sub_100224D0(dword_10536400) )
    {
      sub_100A6D50(0);
      closesocket(v8);
      return 65;
    }
    dword_1040A0D8 = 0;
  }
  if ( (((unsigned __int64)unknown_libname_169(0) >> 32) & 0x80000000) == 0LL )
  {
    v33 = unknown_libname_169(0) % 0x2000;
    v35 = -1;
    *(_DWORD *)buf = 710;
    v34 = 0;
    memset(v36, 0, sizeof(v36));
    v12 = strlen(Src) + 1;
    if ( v12 <= 0x3E8 )
      memmove(v36, Src, v12);
    v13 = 0;
    v14 = dword_10536400;
    if ( sub_100224D0(dword_10536400) )
    {
LABEL_21:
      v25 = nullptr;
      sub_10063280(::s, 0xFFFF, 32, (int)&v25, 4);
      closesocket(s);
      return 62;
    }
    while ( 1 )
    {
      v15 = (const struct sockaddr *)sub_100B5ED0(v14);
      if ( v15 == nullptr )
        break;
      connect(::s, v15, 16);
      if ( send(::s, buf, 416, 0) == 416 )
      {
        ++v13;
      }
      else
      {
        namelen = 14;
        v16 = (struct sockaddr *)malloc(0x10u);
        v17 = v16;
        if ( v16 == nullptr )
        {
          sub_100A6D50(0);
          closesocket(s);
          return 1;
        }
        v16->sa_family = 6;
        *(_WORD *)&v16->sa_data[10] = sub_10063340((unsigned __int16)dword_1040A0D0);
        namelen = 16;
        if ( getsockname(::s, v17, &namelen) != 0 )
        {
          free(v17);
          closesocket(s);
          return 1;
        }
        sub_100B5F00(&unk_10536404, v17);
      }
      v14 = sub_100B5EE0(v14);
      if ( sub_100224D0(v14) )
      {
        if ( v13 == 0 )
          goto LABEL_21;
        v18 = a3 + unknown_libname_169(0);
        namelen = v18;
        while ( 1 )
        {
          while ( 1 )
          {
            v27[1] = 0;
            v27[0] = v18 - unknown_libname_169(0);
            if ( v27[0] < 0 )
              v27[0] = 0;
            v29[1] = ::s;
            v29[0] = 1;
            v19 = sub_10063240(::s + 1, (int)v29, 0, 0, (int)v27);
            if ( v19 != -1 )
              break;
            if ( WSAGetLastError() != 10004 )
            {
              sub_100A6D50(0);
              closesocket(s);
              return *v25 <= 0;
            }
          }
          if ( v19 == 0 )
            break;
          v26 = 14;
          if ( recv(::s, v37, 1016, 0) == 1016 )
          {
            v26 = 16;
            getpeername(::s, &name, &v26);
            v20 = (char *)sub_10062B10(v30);
            v21 = v28;
            v22 = sub_100A6A40(v28, v25, v38, v20, a4, a6);
            if ( a4 == 4 && *((_WORD *)v21 + 32) != 0 )
              break;
            if ( v22 == 64 )
            {
              closesocket(s);
              return 64;
            }
            if ( v22 == 0 )
              break;
            v18 = namelen;
          }
        }
        sub_100A6D50(0);
        closesocket(s);
        return 0;
      }
    }
  }
  return 74;
}
