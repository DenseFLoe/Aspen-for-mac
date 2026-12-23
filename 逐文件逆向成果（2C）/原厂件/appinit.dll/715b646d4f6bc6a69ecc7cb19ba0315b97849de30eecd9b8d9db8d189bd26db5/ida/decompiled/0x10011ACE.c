int __cdecl sub_10011ACE(
        char *Str,
        char *a2,
        const CHAR *a3,
        int *a4,
        int a5,
        int a6,
        int a7,
        char *Source,
        int Val,
        int a10)
{
  const char *v10; // ebx
  signed int v11; // ebp
  const char *v12; // ecx
  const CHAR *v13; // eax
  const CHAR *v14; // eax
  const char *v15; // eax
  int v16; // esi
  int v17; // edi
  _DWORD *v18; // esi
  int result; // eax
  CHAR *v20; // edi
  signed int v21; // eax
  char *v22; // esi
  size_t v23; // ebp
  char *v24; // eax
  int v25; // edi
  char *v26; // edi
  int v27; // ebp
  char *v28; // eax
  char *v29; // ebx
  int i; // edi
  int v31; // edi
  int v32; // esi
  char **v33; // eax
  const char *v34; // [esp-Ch] [ebp-1EF8h]
  const char *v35; // [esp-4h] [ebp-1EF0h]
  char v36[16]; // [esp+18h] [ebp-1ED4h] BYREF
  char Destination[76]; // [esp+28h] [ebp-1EC4h] BYREF
  char *Str2[50]; // [esp+74h] [ebp-1E78h] BYREF
  char v39[100]; // [esp+13Ch] [ebp-1DB0h] BYREF
  char String[7500]; // [esp+1A0h] [ebp-1D4Ch] BYREF

  v10 = Source;
  v11 = 0;
  v12 = Default;
  v13 = Default;
  if ( Source != nullptr )
    v13 = Source;
  v35 = v13;
  v14 = Default;
  if ( a3 != nullptr )
    v14 = a3;
  v34 = v14;
  v15 = Default;
  if ( a2 != nullptr )
    v15 = a2;
  if ( Str != nullptr )
    v12 = Str;
  sub_100149D8(2, off_103ECF7C[0], 617, "( %s, %s, %s, %d, %s )", v12, v15, v34, a6, v35);
  v16 = a5;
  if ( a5 == 0 || a4 == nullptr )
    return 11;
  v17 = 0;
  if ( *a4 > 0 )
  {
    v18 = (_DWORD *)(a5 + 4);
    do
    {
      *((_WORD *)v18 - 2) = -1;
      *((_WORD *)v18 - 1) = -1;
      *v18 = 0;
      memset(v18 + 1, 0, 0x40u);
      v18[17] = -1;
      v18[18] = -1;
      memset(v18 + 19, 0, 8u);
      v18[21] = 0;
      v18[22] = 0;
      v18[23] = 0;
      v18[24] = 0;
      ++v17;
      v18 += 27;
    }
    while ( v17 < *a4 );
    v10 = Source;
    v16 = a5;
    v11 = 0;
  }
  memset(Str2, 0, sizeof(Str2));
  if ( sub_1000C5F7((int)v39) == 0 )
  {
    strcpy((char *)(v16 + 8), "no-net");
    return 0;
  }
  v20 = nullptr;
  if ( (a6 & 4) == 0 )
    v20 = sub_1000C6B9();
  if ( v10 != nullptr && *v10 != 0 )
    v11 = strlen(v10);
  if ( v20 != nullptr && *v20 != 0 )
    v21 = strlen(v20);
  else
    v21 = 0;
  v22 = nullptr;
  if ( v11 <= 0 && v21 <= 0 )
    goto LABEL_39;
  v23 = v21 + 2 + v11;
  v24 = (char *)sub_10014645(v23);
  v22 = v24;
  if ( v24 == nullptr )
  {
    if ( v20 != nullptr )
      free(v20);
    return -939519993;
  }
  memset(v24, 0, v23);
  if ( v10 != nullptr && *v10 != 0 )
  {
    strcpy(v22, v10);
    strcat(v22, "~");
  }
  if ( v20 != nullptr )
  {
    if ( *v20 != 0 )
      strcat(v22, v20);
LABEL_39:
    if ( v20 != nullptr )
      free(v20);
  }
  memset(Destination, 0, sizeof(Destination));
  if ( Str != nullptr )
  {
    if ( strlen(Str) > 0x4B )
    {
      if ( v22 != nullptr )
        free(v22);
      return 11;
    }
    strcpy(Destination, Str);
    sub_10025025(Destination);
    sub_10025033(Destination);
  }
  else
  {
    strcpy(Destination, "011");
  }
  result = sub_100117CD(Destination, 76);
  if ( result != 0 )
    return result;
  if ( a2 == nullptr )
  {
    strcpy(v36, "oil");
    goto LABEL_54;
  }
  if ( strlen(a2) > 0xC )
    return 11;
  strcpy(v36, a2);
  sub_10011747(v36);
  sub_10025033(v36);
LABEL_54:
  v25 = 7500;
  memset(String, 0, sizeof(String));
  if ( sub_1001EA06(v39, 0x64u) == -1 )
  {
    strcpy(String, "127.0.0.1");
  }
  else if ( v22 != nullptr )
  {
    if ( strlen(v22) <= 0x1D4C )
    {
      strcpy(String, v22);
    }
    else
    {
      strncpy(String, v22, 0x1D4Bu);
      do
      {
        if ( String[v25] == 126 )
          break;
        --v25;
      }
      while ( v25 >= 0 );
      String[v25 + 1] = 0;
    }
  }
  if ( String[0] != 0 )
    v26 = (char *)sub_1001453B(String, "~");
  else
    v26 = nullptr;
  v27 = 0;
  while ( v26 != nullptr )
  {
    if ( strcmp(v26, "NO-NET") != 0
      && strcmp(v26, "NO_NET") != 0
      && strcmp(v26, "no-net") != 0
      && strcmp(v26, "no_net") != 0 )
    {
      v28 = (char *)sub_10014645(0x84u);
      v29 = v28;
      if ( v28 == nullptr )
      {
        free(v22);
        return -939519993;
      }
      if ( sub_100104F1(v26, v28, 132) != 0 )
        goto LABEL_78;
      for ( i = 0; i < v27; ++i )
      {
        if ( strcmp(v29, Str2[i]) == 0 )
          break;
      }
      if ( i != v27 )
LABEL_78:
        free(v29);
      else
        Str2[v27++] = v29;
    }
    v26 = (char *)sub_1001453B(nullptr, "~");
  }
  v31 = sub_10011F9D(Destination, (int)v36, (int)a3, (int)a4, a5, a6, a7, 2, (int)Str2, Val, a10);
  if ( v22 != nullptr )
    free(v22);
  v32 = 0;
  if ( Str2[0] != nullptr )
  {
    v33 = Str2;
    do
    {
      free(*v33);
      v33 = &Str2[++v32];
    }
    while ( *v33 != nullptr );
  }
  if ( v31 == 0 )
  {
    sub_100149D8(2, off_103ECF7C[0], 895, "Leaving, no errors");
    return 0;
  }
  if ( v31 == -939519986 )
    return -939519986;
  return v31;
}
