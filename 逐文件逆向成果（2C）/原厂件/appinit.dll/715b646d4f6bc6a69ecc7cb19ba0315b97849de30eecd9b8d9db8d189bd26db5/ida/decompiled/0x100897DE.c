int __cdecl sub_100897DE(int a1, int *a2, char a3)
{
  int v3; // esi
  int v4; // edi
  int v6; // ebx
  int v7; // ebx
  char *Str1; // [esp+10h] [ebp-2338h] BYREF
  int v9; // [esp+14h] [ebp-2334h]
  const char *v10; // [esp+18h] [ebp-2330h] BYREF
  int v11; // [esp+1Ch] [ebp-232Ch] BYREF
  char Destination[4500]; // [esp+20h] [ebp-2328h] BYREF
  char Source[4500]; // [esp+11B4h] [ebp-1194h] BYREF

  v3 = *a2;
  Str1 = nullptr;
  v10 = nullptr;
  v11 = 0;
  memset(Destination, 0, sizeof(Destination));
  sub_1020DAB0(Destination, "[%s %s]\n", "S-y-S-t-E-m", "1");
  if ( (a3 & 1) != 0 )
  {
    v4 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
           Destination,
           Source,
           4500,
           dword_1054E3E8[9 * *(_DWORD *)v3],
           *(_DWORD *)(v3 + 1064));
    if ( v4 != 0 )
    {
LABEL_3:
      sub_1003063B(a1, (int)off_104092F0, v4, 2);
      return v4;
    }
    strcpy(Destination, Source);
  }
  ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
    Destination,
    *(_DWORD *)(v3 + 4),
    *(_DWORD *)(v3 + 1064));
  sub_1020DAB0(Destination, "%s = %s\n", "FILENAME", (const char *)(v3 + 8));
  if ( (a3 & 1) != 0 )
  {
    v4 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
           Destination,
           Source,
           4500,
           dword_1054E3E8[9 * *(_DWORD *)v3],
           *(_DWORD *)(v3 + 1064));
    if ( v4 != 0 )
      goto LABEL_3;
    strcpy(Destination, Source);
  }
  ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
    Destination,
    *(_DWORD *)(v3 + 4),
    *(_DWORD *)(v3 + 1064));
  sub_1020DAB0(Destination, "%s = %d\n", "NUMSECTION", *(_DWORD *)(v3 + 1060));
  if ( (a3 & 1) != 0 )
  {
    v4 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
           Destination,
           Source,
           4500,
           dword_1054E3E8[9 * *(_DWORD *)v3],
           *(_DWORD *)(v3 + 1064));
    if ( v4 != 0 )
      goto LABEL_3;
    strcpy(Destination, Source);
  }
  ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
    Destination,
    *(_DWORD *)(v3 + 4),
    *(_DWORD *)(v3 + 1064));
  if ( sub_10061055(a1, 0, *(_DWORD *)(v3 + 1056)) != 0 )
  {
LABEL_12:
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  while ( 1 )
  {
    if ( sub_10060FAE(a1, 0, *(_DWORD *)(v3 + 1056), &Str1) != 0 || sub_10089D2B(Str1) != 0 )
      goto LABEL_41;
    v9 = 0;
    sub_1020DAB0(Destination, "\n");
    if ( (a3 & 1) != 0 )
    {
      v6 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
             Destination,
             Source,
             4500,
             dword_1054E3E8[9 * *(_DWORD *)v3],
             *(_DWORD *)(v3 + 1064));
      if ( v6 != 0 )
        break;
      strcpy(Destination, Source);
    }
    ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
      Destination,
      *(_DWORD *)(v3 + 4),
      *(_DWORD *)(v3 + 1064));
    sub_1020DAB0(Destination, "[%s %s]\n", Str1, Str1 + 77);
    if ( (a3 & 1) != 0 )
    {
      v6 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
             Destination,
             Source,
             4500,
             dword_1054E3E8[9 * *(_DWORD *)v3],
             *(_DWORD *)(v3 + 1064));
      if ( v6 != 0 )
        break;
      strcpy(Destination, Source);
    }
    ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
      Destination,
      *(_DWORD *)(v3 + 4),
      *(_DWORD *)(v3 + 1064));
    if ( sub_10061055(a1, 0, *((_DWORD *)Str1 + 25)) != 0 )
      goto LABEL_12;
    do
    {
      if ( sub_10060FAE(a1, 0, *((_DWORD *)Str1 + 25), &v10) != 0 )
      {
        v7 = v9;
      }
      else
      {
        sub_1020DAB0(Destination, "%s = %s\n", v10, v10 + 61);
        if ( (a3 & 1) != 0 )
        {
          v6 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
                 Destination,
                 Source,
                 4500,
                 dword_1054E3E8[9 * *(_DWORD *)v3],
                 *(_DWORD *)(v3 + 1064));
          if ( v6 != 0 )
            goto LABEL_43;
          strcpy(Destination, Source);
        }
        ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
          Destination,
          *(_DWORD *)(v3 + 4),
          *(_DWORD *)(v3 + 1064));
        v6 = sub_10088DBB(a1, v10, dword_1054E3E8[9 * *(_DWORD *)v3], &v11);
        if ( v6 != 0 )
          goto LABEL_43;
        v7 = v11 + v9;
        v9 += v11;
      }
    }
    while ( sub_100610C0(a1, 0, *((_DWORD *)Str1 + 25)) == 0 );
    v6 = sub_10088D90(a1, (int)Str1, v7);
    if ( v6 != 0 )
      break;
    if ( (a3 & 2) != 0 )
    {
      if ( *((_DWORD *)Str1 + 28) != 0 && *((_DWORD *)Str1 + 26) != 0 && (a3 & 4) == 0 )
        sub_1020DAB0(Destination, "%s = %d\n", "CSUM", *((_DWORD *)Str1 + 28));
      else
        sub_1020DAB0(Destination, "%s = %d\n", "CSUM", *((_DWORD *)Str1 + 27));
      if ( (a3 & 1) != 0 )
      {
        v6 = ((int (__cdecl *)(char *, char *, int, int, _DWORD))dword_1054E3F0[9 * *(_DWORD *)v3])(
               Destination,
               Source,
               4500,
               dword_1054E3E8[9 * *(_DWORD *)v3],
               *(_DWORD *)(v3 + 1064));
        if ( v6 != 0 )
          break;
        strcpy(Destination, Source);
      }
      ((void (__cdecl *)(char *, _DWORD, _DWORD))dword_1054E3FC[9 * *(_DWORD *)v3])(
        Destination,
        *(_DWORD *)(v3 + 4),
        *(_DWORD *)(v3 + 1064));
    }
LABEL_41:
    if ( sub_100610C0(a1, 0, *(_DWORD *)(v3 + 1056)) != 0 )
      return 0;
  }
LABEL_43:
  sub_1003063B(a1, (int)off_104092F0, v6, 2);
  return v6;
}
