int __cdecl sub_100A7F90(char *a1, int a2, char *a3)
{
  int v3; // ebp
  BOOL v5; // esi
  char v6; // al
  int v7; // eax
  int v8; // eax
  SOCKET v9; // eax
  int v10; // eax
  _DWORD *v11; // edi
  int v12; // eax
  size_t v13; // eax
  int v14; // ebx
  SOCKET v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  SOCKET v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  int *v22; // ecx
  _DWORD *v23; // edx
  int v24; // esi
  unsigned int v25; // eax
  unsigned __int8 *v26; // ecx
  unsigned __int8 *v27; // edx
  unsigned int v28; // eax
  unsigned __int8 *v29; // ecx
  unsigned __int8 *v30; // edx
  unsigned __int8 *v31; // ecx
  unsigned __int8 *v32; // edx
  int v33; // eax
  int v34; // [esp+10h] [ebp-248h]
  int Src; // [esp+14h] [ebp-244h]
  int v36; // [esp+20h] [ebp-238h] BYREF
  _DWORD v37[2]; // [esp+24h] [ebp-234h] BYREF
  _DWORD v38[3]; // [esp+2Ch] [ebp-22Ch]
  _DWORD v39[65]; // [esp+38h] [ebp-220h] BYREF
  char v40[4]; // [esp+13Ch] [ebp-11Ch] BYREF
  int v41[3]; // [esp+140h] [ebp-118h] BYREF
  char Source[64]; // [esp+14Ch] [ebp-10Ch] BYREF
  char name[100]; // [esp+18Ch] [ebp-CCh] BYREF
  char String1[100]; // [esp+1F0h] [ebp-68h] BYREF

  v3 = a2;
  memset(Source, 0, sizeof(Source));
  memset(name, 0, sizeof(name));
  if ( a3 == nullptr )
    return -1;
  *a3 = 0;
  v5 = sub_10062DE0() != 1;
  if ( sub_10062D60() != 0 )
    v5 = true;
  memset(String1, 0, sizeof(String1));
  strcpy_s(String1, 0x64u, (const char *)(a2 + 2));
  if ( _stricmp(String1, "RNBO_SPN_LOCAL") == 0 && v5 )
    return sub_100BB500(a1, (int)a3);
  if ( _stricmp(String1, "RNBO_SPN_LOCAL") != 0 || v5 )
  {
    strcpy_s(name, 0x64u, String1);
  }
  else if ( *(_WORD *)(a2 + 152) == 2 )
  {
    sub_10062B90((int)name);
  }
  else if ( gethostname(name, 100) == -1 )
  {
    strcpy_s(name, 0x64u, "127.0.0.1");
  }
  v6 = sub_10062910();
  switch ( *(_WORD *)(a2 + 152) )
  {
    case 1:
      if ( (v6 & 1) == 0 )
        return 76;
      v34 = 1;
      goto LABEL_25;
    case 2:
    case 8:
      if ( (v6 & 2) == 0 )
        return 76;
      goto LABEL_24;
    case 4:
      return sub_100A6D80(a1, a2, a3);
    default:
      if ( (v6 & 1) != 0 )
      {
        v34 = 1;
      }
      else
      {
        if ( (v6 & 2) == 0 )
          return 76;
LABEL_24:
        v34 = 2;
      }
LABEL_25:
      if ( sub_10062970(name) == 0 && (v34 & 2) != 0 )
        v34 = 2;
      v7 = dword_1040A0E0;
      if ( *(_WORD *)(a2 + 152) != 1 )
        v7 = dword_1040A0E4;
      if ( v7 == -1 )
      {
        if ( v34 == 2 )
          v8 = sub_10063210(6, 2, 1000);
        else
          v8 = sub_10063210(2, 2, 17);
        if ( v8 == -1 )
          return 63;
        sub_100A6A10(a2, v8);
      }
      if ( v34 == 2 )
      {
        if ( sub_10062AF0(name, Source, 0) != 0 )
          return 61;
      }
      else if ( sub_10062840(name, Source, 0x40u, 0) != 0 )
      {
        return 61;
      }
      if ( dword_1040A0D4 != 0 )
      {
        sub_100B5EF0(&dword_10535C0C);
        dword_1040A0D4 = 0;
      }
      dword_10535C1C = j_GetCurrentProcessId_0();
      if ( dword_10535C0C != nullptr
        && GetVersion() >= 0x80000000
        && (GetVersion() < 0x80000000 || (unsigned __int8)GetVersion() >= 4u)
        && v34 == 2 )
      {
        v9 = sub_100A69F0(a2);
        closesocket(v9);
        v10 = sub_10063210(6, 2, 1000);
        if ( v10 == -1 )
          return 63;
        sub_100A6A10(a2, v10);
      }
      v11 = (_DWORD *)sub_100A6CE0((int)dword_10535C0C, Source);
      if ( v11 == nullptr )
      {
        v11 = malloc(0x58u);
        if ( v11 == nullptr )
          return 64;
        if ( v34 == 2 )
        {
          v11[2] = 0;
          v11[3] = 0;
          v11[4] = 0;
          v11[5] = 0;
          *((_WORD *)v11 + 4) = 6;
          *((_WORD *)v11 + 10) = sub_10063340((unsigned __int16)dword_1040A0D0);
          if ( sub_10062A40((char)Source, (_BYTE *)v11 + 8) == 0 )
          {
            free(v11);
            return 61;
          }
        }
        else
        {
          v11[2] = 0;
          v11[3] = 0;
          v11[4] = 0;
          v11[5] = 0;
          *((_WORD *)v11 + 4) = 2;
          *((_WORD *)v11 + 5) = sub_10063340((unsigned __int16)dword_1040A0D0);
          v12 = sub_100631C0((int)Source);
          v11[3] = v12;
          if ( v12 == -1 )
          {
            free(v11);
            return 61;
          }
        }
        strcpy_s((char *)v11 + 24, 0x40u, Source);
        *v11 = 1;
        sub_100B5F00(&dword_10535C0C, v11);
      }
      dword_10535C10 = 710;
      dword_10535C14 = *v11 & 0x1FFF;
      dword_10535C18 = 0;
      v13 = strlen(a1) + 1;
      if ( v13 <= 0x3E8 )
        memmove(byte_10535C20, a1, v13);
      memset(&dword_10536008, 0, 0x3F8u);
      v38[0] = 4;
      v38[1] = 5;
      v38[2] = 6;
      Src = 0;
      v14 = 1;
      memset(dword_10535810, 0, 0x3F8u);
      *(_DWORD *)dword_10535810 = sub_10063370(dword_10535C10);
      dword_10535814 = (int)sub_10063370(dword_10535C14);
      dword_10535818 = (int)sub_10063370(dword_10535C18);
      dword_1053581C = (int)sub_10063370(dword_10535C1C);
      strcpy_s(Destination, 0x3E8u, byte_10535C20);
      break;
  }
  while ( 1 )
  {
    if ( Src >= 3 )
      return 60;
    if ( v34 == 2 )
      break;
    if ( v14 != 0 )
    {
      v16 = sub_100A69F0(v3);
      if ( sub_100632C0(v16, (int)dword_10535810, 1016, 0, (int)(v11 + 2), 16) != 1016 )
        return 62;
    }
LABEL_71:
    v14 = 0;
    v17 = sub_100A69F0(v3);
    v37[0] = v38[Src];
    v39[1] = v17;
    v39[0] = 1;
    v37[1] = 0;
    v18 = sub_10063240(v17 + 1, (int)v39, 0, 0, (int)v37);
    if ( v18 == -1 )
      return 109;
    if ( v18 != 0 )
    {
      v36 = 16;
      memset(dword_10535810, 0, 0x3F8u);
      if ( v34 == 2 )
      {
        v19 = sub_100A69F0(v3);
        if ( recv(v19, dword_10535810, 1016, 0) != 1016 )
          return 108;
      }
      else
      {
        v20 = sub_100A69F0(v3);
        if ( sub_10063300(v20, (int)dword_10535810, 1016, 0, (int)v40, (int)&v36) == -1 )
          return 108;
      }
      dword_10536008 = (int)sub_10063370(*(int *)dword_10535810);
      dword_1053600C = (int)sub_10063370(dword_10535814);
      dword_10536010 = (int)sub_10063370(dword_10535818);
      dword_10536014 = (int)sub_10063370(dword_1053581C);
      strcpy_s(byte_10536018, 0x3E8u, Destination);
      if ( v34 != 1 )
        goto LABEL_94;
      v21 = 4;
      v22 = v41;
      v23 = v11 + 3;
      do
      {
        if ( *v23 != *v22 )
          goto LABEL_82;
        v21 -= 4;
        ++v22;
        ++v23;
      }
      while ( v21 >= 4 );
      if ( v21 == 0 )
        goto LABEL_92;
LABEL_82:
      v24 = *(unsigned __int8 *)v23 - *(unsigned __int8 *)v22;
      if ( v24 == 0 )
      {
        v25 = v21 - 1;
        v26 = (unsigned __int8 *)v22 + 1;
        v27 = (unsigned __int8 *)v23 + 1;
        if ( v25 == 0 )
          goto LABEL_91;
        v24 = *v27 - *v26;
        if ( v24 == 0 )
        {
          v28 = v25 - 1;
          v29 = v26 + 1;
          v30 = v27 + 1;
          if ( v28 == 0
            || (v24 = *v30 - *v29) == 0 && ((v31 = v29 + 1, v32 = v30 + 1, v28 == 1) || (v24 = *v32 - *v31) == 0) )
          {
LABEL_91:
            v3 = a2;
LABEL_92:
            v33 = 0;
            goto LABEL_93;
          }
        }
      }
      v3 = a2;
      v33 = 1;
      if ( v24 <= 0 )
        v33 = -1;
LABEL_93:
      if ( v33 == 0 )
      {
LABEL_94:
        if ( dword_1053600C == dword_10535C14 )
        {
          ++*v11;
          strcpy_s(a3, 0x3E8u, byte_10536018);
          return 0;
        }
      }
    }
    else
    {
      v14 = 1;
      ++Src;
    }
  }
  if ( v14 == 0 )
    goto LABEL_71;
  v15 = sub_100A69F0(v3);
  if ( sendto(v15, dword_10535810, 1016, 0, (const struct sockaddr *)(v11 + 2), 16) == 1016 )
    goto LABEL_71;
  WSAGetLastError();
  return 62;
}
