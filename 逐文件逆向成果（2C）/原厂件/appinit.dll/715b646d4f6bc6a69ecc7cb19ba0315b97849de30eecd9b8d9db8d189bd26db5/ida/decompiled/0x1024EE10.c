size_t __cdecl sub_1024EE10(char **Size)
{
  void *v2; // edi
  signed int v3; // ebx
  void *v4; // eax
  char *v5; // eax
  char *v6; // eax
  char *v7; // eax
  char *v8; // eax
  char *v9; // eax
  char *v10; // eax
  char *v11; // eax
  char *v12; // eax
  char *v13; // eax
  char *v14; // eax
  char *v15; // eax
  char *v16; // ecx
  wchar_t *v18; // eax
  wchar_t *v19; // edi
  wchar_t *v20; // ecx
  int v21; // edx
  wchar_t v22; // ax
  wchar_t *v23; // ecx
  wchar_t v24; // ax
  wchar_t *v25; // ecx
  __int16 v26; // ax
  size_t v27; // [esp-1Ch] [ebp-68h]
  size_t v28; // [esp-18h] [ebp-64h]
  size_t v29; // [esp-14h] [ebp-60h]
  size_t v30; // [esp-10h] [ebp-5Ch]
  char *v31; // [esp+8h] [ebp-44h]
  char *v32; // [esp+Ch] [ebp-40h]
  char *v33; // [esp+10h] [ebp-3Ch]
  char *v34; // [esp+14h] [ebp-38h]
  char *v35; // [esp+18h] [ebp-34h]
  char *v36; // [esp+1Ch] [ebp-30h]
  char *v37; // [esp+24h] [ebp-28h]
  unsigned int v38; // [esp+28h] [ebp-24h]
  char *v39; // [esp+2Ch] [ebp-20h]
  int v40; // [esp+30h] [ebp-1Ch]
  char *Str; // [esp+34h] [ebp-18h] BYREF
  FILE *Stream; // [esp+38h] [ebp-14h] BYREF
  size_t v43; // [esp+3Ch] [ebp-10h]
  size_t v44; // [esp+40h] [ebp-Ch]
  size_t v45; // [esp+44h] [ebp-8h]
  size_t v46; // [esp+48h] [ebp-4h]
  int Sizea; // [esp+54h] [ebp+8h]

  v2 = nullptr;
  *Size = nullptr;
  Size[1] = nullptr;
  Size[2] = nullptr;
  Size[3] = nullptr;
  Size[4] = nullptr;
  Size[5] = nullptr;
  Size[6] = nullptr;
  Size[7] = nullptr;
  _wfopen_s(&Stream, OldFileName, L"rb");
  if ( Stream == nullptr )
    return (size_t)Size;
  fseek(Stream, 0, 2);
  v3 = ftell(Stream);
  rewind(Stream);
  if ( v3 <= 0 )
    goto LABEL_26;
  v4 = malloc(v3);
  v2 = v4;
  if ( v4 == nullptr )
    goto LABEL_26;
  if ( fread(v4, 1u, v3, Stream) != v3 )
  {
LABEL_25:
    memset(v2, 0, v3);
    free(v2);
    v2 = nullptr;
LABEL_26:
    if ( Stream != nullptr )
      fclose(Stream);
    if ( v2 != nullptr )
    {
      if ( v3 != 0 )
        memset(v2, 0, v3);
      free(v2);
    }
    return (size_t)Size;
  }
  Str = nullptr;
  if ( sub_10244E70((int)v2, v3, nullptr, (void **)&Str) != 0 )
  {
    v37 = Str;
    if ( Str != nullptr )
    {
      v5 = strstr(Str, "ur:");
      v36 = v5;
      if ( v5 != nullptr )
      {
        v6 = strstr(v5, "cap:");
        v35 = v6;
        if ( v6 != nullptr )
        {
          v7 = strstr(v6, "con:");
          v34 = v7;
          if ( v7 != nullptr )
          {
            v8 = strstr(v7, "ast:");
            v33 = v8;
            if ( v8 != nullptr )
            {
              v9 = strstr(v8, "ses:");
              v32 = v9;
              if ( v9 != nullptr )
              {
                v10 = strstr(v9, "rep:");
                v31 = v10;
                if ( v10 != nullptr )
                {
                  v39 = strstr(v10, "fls:");
                  if ( v39 != nullptr )
                  {
                    Sizea = v35 - v36 - 4;
                    v46 = v34 - v35 - 5;
                    v45 = v33 - v34 - 5;
                    v44 = v32 - v33 - 5;
                    v43 = v31 - v32 - 5;
                    v40 = v39 - v31 - 5;
                    v38 = strlen(v39) - 4;
                    *Size = (char *)malloc(v36 - v37 - 5);
                    v11 = (char *)malloc(Sizea);
                    v30 = v46;
                    Size[1] = v11;
                    v12 = (char *)malloc(v30);
                    v29 = v45;
                    Size[2] = v12;
                    v13 = (char *)malloc(v29);
                    v28 = v44;
                    Size[3] = v13;
                    v14 = (char *)malloc(v28);
                    v27 = v43;
                    Size[4] = v14;
                    Size[5] = (char *)malloc(v27);
                    Size[6] = (char *)malloc(v40);
                    v15 = (char *)malloc(v38);
                    v16 = *Size;
                    Size[7] = v15;
                    if ( v16 != nullptr
                      && Size[1] != nullptr
                      && Size[2] != nullptr
                      && Size[3] != nullptr
                      && Size[4] != nullptr
                      && Size[5] != nullptr
                      && Size[6] != nullptr
                      && v15 != nullptr )
                    {
                      strncpy(v16, v37 + 5, v36 - v37 - 6);
                      (*Size)[v36 - v37 - 6] = 0;
                      strncpy(Size[1], v36 + 4, v35 - v36 - 5);
                      Size[1][Sizea - 1] = 0;
                      strncpy(Size[2], v35 + 5, v46 - 1);
                      Size[2][v46 - 1] = 0;
                      strncpy(Size[3], v34 + 5, v45 - 1);
                      Size[3][v45 - 1] = 0;
                      strncpy(Size[4], v33 + 5, v44 - 1);
                      Size[4][v44 - 1] = 0;
                      strncpy(Size[5], v32 + 5, v43 - 1);
                      Size[5][v43 - 1] = 0;
                      strncpy(Size[6], v31 + 5, v39 - v31 - 6);
                      Size[6][v40 - 1] = 0;
                      strncpy(Size[7], v39 + 5, v38 - 1);
                      Size[7][v38 - 1] = 0;
                    }
                    if ( Str != nullptr )
                    {
                      memset(Str, 0, strlen(Str));
                      free(Str);
                    }
                    goto LABEL_25;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fclose(Stream);
  memset(v2, 0, v3);
  free(v2);
  v18 = (wchar_t *)calloc(wcslen(OldFileName) + 4, 2u);
  v19 = v18;
  if ( v18 == nullptr )
    return (size_t)Size;
  v20 = OldFileName;
  v21 = (char *)v18 - (char *)OldFileName;
  do
  {
    v22 = *v20++;
    *(wchar_t *)((char *)v20 + v21 - 2) = v22;
  }
  while ( v22 != 0 );
  v23 = v19 - 1;
  do
  {
    v24 = v23[1];
    ++v23;
  }
  while ( v24 != 0 );
  *(_DWORD *)v23 = 3145823;
  *((_DWORD *)v23 + 1) = 49;
  _wrename(OldFileName, v19);
  v25 = v19;
  do
    v26 = *v25++;
  while ( v26 != 0 );
  memset(v19, 0, 2 * (v25 - (v19 + 1)));
  free(v19);
  return (size_t)Size;
}
