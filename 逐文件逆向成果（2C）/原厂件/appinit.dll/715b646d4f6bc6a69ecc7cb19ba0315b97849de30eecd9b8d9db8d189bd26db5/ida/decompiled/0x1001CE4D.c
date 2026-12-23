unsigned int __cdecl sub_1001CE4D(
        const char **a1,
        int a2,
        char *Source,
        char a4,
        int a5,
        int a6,
        int *a7,
        int a8,
        int a9)
{
  void *v9; // esi
  BOOL v11; // esi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ebp
  char *v16; // eax
  int v17; // ebp
  char *v18; // eax
  char *v19; // ecx
  size_t v20; // eax
  char *v21; // ecx
  const char *v22; // eax
  unsigned int v23; // eax
  int v24; // esi
  int v25; // eax
  const char *v26; // [esp-4h] [ebp-3B04h]
  int v27; // [esp+10h] [ebp-3AF0h] BYREF
  int v28; // [esp+14h] [ebp-3AECh]
  unsigned int v29; // [esp+18h] [ebp-3AE8h]
  char v30[12]; // [esp+1Ch] [ebp-3AE4h] BYREF
  char String[12]; // [esp+28h] [ebp-3AD8h] BYREF
  char v32[32]; // [esp+34h] [ebp-3ACCh] BYREF
  char Str[7500]; // [esp+68h] [ebp-3A98h] BYREF
  char Str1[7500]; // [esp+1DB4h] [ebp-1D4Ch] BYREF

  v27 = 0;
  v9 = (void *)sub_10022DBF(a2);
  if ( v9 == nullptr )
    return 25;
  if ( sub_1002334D("###", 2, (char *)v9, (char)Str1) != 0 && strlen(Str) < 0x46 )
  {
    free(v9);
    return 25;
  }
  free(v9);
  if ( strlen(Str) > 0x46 )
    return 25;
  if ( strcmp(Str1, "error") == 0 )
    return -939519985;
  if ( a9 != 0 )
  {
    if ( sub_1002334D("!!!", 1, Str, (char)v32) != 0 )
      return -939519985;
    v11 = false;
  }
  else
  {
    v11 = sub_1002334D("!!!", 5, Str, (char)v32) != 0;
  }
  v12 = sub_10011321(&v27);
  v13 = v12;
  v29 = v12;
  if ( (v27 & 2) != 0
    || v12 == 0
    || strtoul(String, nullptr, 10) >= v12
    || v13 == 1 && (unknown_libname_126(v30) == 5 || unknown_libname_126(v30) == 13) )
  {
    v14 = 0;
    v15 = 1;
    v28 = 0;
    if ( *a7 <= 0 )
      goto LABEL_29;
    do
    {
      if ( v15 != 1 )
        break;
      v26 = *(const char **)(a6 + 4 * v14);
      if ( a5 == 2 )
      {
        v16 = Str;
        if ( !v11 )
          v16 = v32;
        if ( strcmp(v16, v26) == 0 )
          v15 = 0;
      }
      else
      {
        v15 = strcmp(Source, v26) != 0;
        if ( !v11 )
          v15 = strcmp(v32, *(const char **)(a6 + 4 * v28)) != 0 ? v15 : 0;
      }
      v14 = v28 + 1;
      v28 = v14;
    }
    while ( v14 < *a7 );
    if ( v15 != 0 )
    {
LABEL_29:
      if ( *a7 < 30 )
      {
        v17 = *a7;
        *(_DWORD *)(a6 + 4 * v17) = malloc(0x40u);
        v18 = *(char **)(a6 + 4 * *a7);
        if ( v18 == nullptr )
          return -939519993;
        if ( a5 == 2 )
        {
          if ( v11 )
            v19 = Str;
          else
            v19 = v32;
          strcpy(v18, v19);
        }
        else
        {
          strcpy(v18, Source);
        }
        v20 = strlen(Str);
        *(_DWORD *)(a8 + 4 * *a7) = malloc(v20 + 1);
        v21 = *(char **)(a8 + 4 * *a7);
        if ( v21 == nullptr )
        {
          free(*(void **)(a6 + 4 * *a7));
          return -939519993;
        }
        strcpy(v21, Str);
        ++*a7;
        if ( (a4 & 1) != 0 && (a4 & 1) == 1 )
        {
          v22 = *a1;
          if ( *a1 == nullptr || *v22 == 0 )
            return 0;
          if ( (a4 & 2) != 0 )
          {
            if ( strcmp(v22, *(const char **)(a6 + 4 * *a7 - 4)) == 0 )
            {
              if ( (v27 & 2) != 0 && (v27 & 1) != 0 )
              {
                v23 = unknown_libname_126(String);
                return v23 < v29 ? 0xC800100F : 0;
              }
              return 0;
            }
          }
          else
          {
            v24 = 0;
            do
            {
              if ( v24 >= 50 )
                break;
              v25 = strcmp(a1[v24++], *(const char **)(a6 + 4 * *a7 - 4));
              if ( v25 == 0 )
                return 0;
            }
            while ( a1[v24] != nullptr );
          }
        }
      }
    }
  }
  return -939519985;
}
