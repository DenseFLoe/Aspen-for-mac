int __cdecl sub_100A79C0(int a1, const char *Src, int a3, int a4, int *a5, unsigned __int16 *a6, const char *a7)
{
  char v7; // al
  int v8; // esi
  int v10; // edi
  __int16 *v11; // eax
  __int16 v12; // ax
  char *v13; // eax
  char *v14; // esi
  size_t v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // ebp
  int v19; // eax
  int v20; // eax
  char *v21; // eax
  const char *v22; // ebp
  int v23; // eax
  int s; // [esp+10h] [ebp-9CCh]
  int v25; // [esp+14h] [ebp-9C8h]
  int v26; // [esp+18h] [ebp-9C4h] BYREF
  int v27; // [esp+1Ch] [ebp-9C0h] BYREF
  int *v28; // [esp+20h] [ebp-9BCh]
  _DWORD v29[2]; // [esp+24h] [ebp-9B8h] BYREF
  const char *v30; // [esp+2Ch] [ebp-9B0h]
  _DWORD v31[65]; // [esp+30h] [ebp-9ACh] BYREF
  unsigned __int8 v32[16]; // [esp+134h] [ebp-8A8h] BYREF
  _BYTE v33[4]; // [esp+144h] [ebp-898h] BYREF
  int v34; // [esp+148h] [ebp-894h]
  struct _OSVERSIONINFOA VersionInformation; // [esp+154h] [ebp-888h] BYREF
  int v36; // [esp+1E8h] [ebp-7F4h] BYREF
  int v37; // [esp+1ECh] [ebp-7F0h]
  int v38; // [esp+1F0h] [ebp-7ECh]
  int v39; // [esp+1F4h] [ebp-7E8h]
  _BYTE v40[1000]; // [esp+1F8h] [ebp-7E4h] BYREF
  _BYTE v41[4]; // [esp+5E0h] [ebp-3FCh] BYREF
  int v42; // [esp+5E4h] [ebp-3F8h]
  int v43; // [esp+5ECh] [ebp-3F0h]
  char v44[1000]; // [esp+5F0h] [ebp-3ECh] BYREF

  v28 = a5;
  v30 = a7;
  v7 = sub_10062910();
  if ( (dword_1040A060 & 1) != 0 && (v7 & 1) != 0 )
  {
    v8 = 1;
    v25 = 1;
  }
  else
  {
    if ( (dword_1040A060 & 2) == 0 || (v7 & 2) == 0 )
      return 76;
    v25 = 2;
    v8 = 2;
  }
  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  if ( VersionInformation.dwPlatformId != 2 )
  {
    if ( v8 == 2 )
      return sub_100A74E0(a1, Src, a3, a4, a5, a6, a7);
  }
  else if ( v8 == 2 )
  {
    v10 = sub_10063210(6, 2, 1000);
    s = v10;
LABEL_13:
    if ( v10 == -1 )
      return 63;
    ::s = v10;
    v27 = 1;
    sub_10063280(v10, 0xFFFF, 32, (int)&v27, 4);
    if ( !sub_100224D0(dword_10535C08) )
    {
      v11 = (__int16 *)sub_100B5ED0(dword_10535C08);
      if ( v11 == nullptr )
      {
LABEL_17:
        closesocket(v10);
        return 74;
      }
      v12 = *v11;
      if ( (v12 != 6 || v8 != 2) && (v12 != 2 || v8 != 1) )
      {
        dword_1040A0D8 = 1;
LABEL_24:
        sub_100B5EF0(&dword_10535C08);
        if ( v8 == 2 )
        {
          v13 = (char *)malloc(0xEu);
          v14 = v13;
          if ( v13 == nullptr )
          {
LABEL_26:
            sub_100A6D50(0);
            closesocket(s);
            return 64;
          }
          *(_DWORD *)v13 = 0;
          *((_DWORD *)v13 + 1) = 0;
          *((_DWORD *)v13 + 2) = 0;
          *((_WORD *)v13 + 6) = 0;
          *(_WORD *)v13 = 6;
          *((_WORD *)v13 + 6) = sub_10063340((unsigned __int16)dword_1040A0D0);
          *(_DWORD *)(v14 + 2) = 0;
          *(_DWORD *)(v14 + 6) = -1;
          *((_WORD *)v14 + 5) = -1;
        }
        else
        {
          v14 = (char *)malloc(0x10u);
          if ( v14 == nullptr )
            goto LABEL_26;
          *(_DWORD *)v14 = 0;
          *((_DWORD *)v14 + 1) = 0;
          *((_DWORD *)v14 + 2) = 0;
          *((_DWORD *)v14 + 3) = 0;
          *(_WORD *)v14 = 2;
          *((_WORD *)v14 + 1) = sub_10063340((unsigned __int16)dword_1040A0D0);
          *((_DWORD *)v14 + 1) = -1;
        }
        sub_100B5F00(&dword_10535C08, v14);
        dword_10536408 = (int)&dword_10535C08;
        if ( sub_100224D0(dword_10535C08) )
        {
          sub_100A6D50(0);
          closesocket(s);
          return 65;
        }
        v10 = s;
        dword_1040A0D8 = 0;
        goto LABEL_33;
      }
    }
    if ( dword_1040A0D8 != 0 )
      goto LABEL_24;
LABEL_33:
    if ( (((unsigned __int64)unknown_libname_169(0) >> 32) & 0x80000000) != 0LL )
      goto LABEL_17;
    v37 = unknown_libname_169(0) % 0x2000;
    v39 = -1;
    v36 = 710;
    v38 = 0;
    memset(v40, 0, sizeof(v40));
    v15 = strlen(Src) + 1;
    if ( v15 <= 0x3E8 )
      memmove(v40, Src, v15);
    v16 = dword_10535C08;
    if ( sub_100224D0(dword_10535C08) )
    {
LABEL_39:
      v18 = a3 + unknown_libname_169(0);
      v27 = v18;
      do
      {
        while ( 1 )
        {
          v29[1] = 0;
          v29[0] = v18 - unknown_libname_169(0);
          if ( v29[0] < 0 )
            v29[0] = 0;
          v31[1] = ::s;
          v31[0] = 1;
          v19 = sub_10063240(::s + 1, (int)v31, 0, 0, (int)v29);
          if ( v19 == -1 )
            break;
          if ( v19 == 0 )
            goto LABEL_64;
          if ( v25 == 2 )
          {
            v26 = 14;
            v20 = sub_10063300(::s, (int)v41, 1016, 0, (int)v32, (int)&v26);
          }
          else
          {
            v26 = 16;
            v20 = sub_10063300(::s, (int)v41, 1016, 0, (int)v33, (int)&v26);
          }
          if ( v20 != -1 && v42 == v37 && v43 == v39 )
          {
            if ( v25 == 2 )
              v21 = (char *)sub_10062B10(v32);
            else
              v21 = (char *)sub_100631F0(v34);
            v22 = v30;
            v23 = sub_100A6A40(v30, v28, v44, v21, a4, a6);
            if ( a4 == 4 && *((_WORD *)v22 + 32) != 0 )
              goto LABEL_64;
            if ( v23 == 64 )
            {
              closesocket(s);
              return 64;
            }
            if ( v23 == 0 )
            {
LABEL_64:
              sub_100A6D50(0);
              closesocket(s);
              return 0;
            }
            v18 = v27;
          }
        }
      }
      while ( WSAGetLastError() == 10004 );
      if ( WSAGetLastError() != 10004 )
        sub_100A6D50(0);
      closesocket(s);
      return *v28 <= 0;
    }
    else
    {
      while ( 1 )
      {
        v17 = sub_100B5ED0(v16);
        if ( sub_100632C0(::s, (int)&v36, 416, 0, v17, 16) != 416 )
          break;
        v16 = sub_100B5EE0(v16);
        if ( sub_100224D0(v16) )
          goto LABEL_39;
      }
      closesocket(s);
      return 62;
    }
  }
  s = sub_10063210(2, 2, 17);
  v10 = s;
  goto LABEL_13;
}
