int __cdecl sub_100195CD(_DWORD *a1, LPCCH lpMultiByteStr, const char *a3, const char *a4)
{
  int v4; // ebp
  int v5; // edi
  FILE *v6; // esi
  int v7; // ebx
  int i; // eax
  size_t v9; // eax
  size_t v10; // eax
  int j; // edi
  size_t v12; // eax
  size_t v13; // eax
  _BYTE *v14; // eax
  _BYTE *v15; // eax
  _BYTE *v16; // eax
  int v17; // ebp
  size_t v18; // eax
  size_t v19; // eax
  void *v20; // ebp
  size_t v21; // eax
  size_t v22; // eax
  size_t v23; // eax
  int v24; // edx
  char *k; // ecx
  size_t v26; // eax
  size_t v27; // eax
  const char *v29; // [esp-4h] [ebp-62Ch]
  const char *v30; // [esp-4h] [ebp-62Ch]
  const char *v31; // [esp-4h] [ebp-62Ch]
  size_t v32; // [esp+14h] [ebp-614h]
  FILE *v33; // [esp+18h] [ebp-610h] BYREF
  char Str1[8]; // [esp+1Ch] [ebp-60Ch] BYREF
  char v35; // [esp+24h] [ebp-604h]
  char v36; // [esp+28h] [ebp-600h]
  char Buffer[516]; // [esp+220h] [ebp-408h] BYREF
  char Str[516]; // [esp+424h] [ebp-204h] BYREF

  v4 = -1;
  v5 = 100;
  if ( lpMultiByteStr == nullptr )
    return 0;
  if ( *lpMultiByteStr == 0 )
    return 0;
  v6 = (FILE *)sub_10019E86(lpMultiByteStr, "r");
  v33 = v6;
  if ( v6 == nullptr )
    return 0;
  sprintf_s(Buffer, 0x201u, "[%s %s]", a3, a4);
  v7 = 0;
  Buffer[513] = 0;
  sprintf_s(Str, 0x201u, "[%s *]", a3);
  Str[513] = 0;
  for ( i = feof(v6); i == 0; i = feof(v6) )
  {
    Str1[0] = 0;
    if ( fgets(Str1, 514, v6) == nullptr )
      break;
    if ( Str1[strlen(Str1) - 1] == 10 )
      Str1[strlen(Str1) - 1] = 0;
    sub_10019B86(Str1);
    sub_1001525F(Str1);
    v9 = strlen(Buffer);
    if ( strncmp(Str1, Buffer, v9) == 0 )
    {
      v4 = ftell(v6);
      v5 = 0;
      break;
    }
    v10 = strlen(Str);
    if ( strncmp(Str1, Str, v10) == 0 && v5 > 1 )
    {
      v4 = ftell(v6);
      v5 = 1;
    }
    if ( (strncmp(Str1, "[* *]", 5u) == 0 || strncmp(Str1, "[]", 2u) == 0) && v5 > 2 )
    {
      v4 = ftell(v6);
      v5 = 2;
    }
  }
  rewind(v6);
  if ( v5 <= 3 )
  {
    if ( fseek(v6, v4, 0) != -1 )
    {
      for ( Str1[0] = 0; fgets(Str1, 514, v6) != nullptr; Str1[0] = 0 )
      {
        if ( Str1[strlen(Str1) - 1] == 10 )
          Str1[strlen(Str1) - 1] = 0;
        sub_10019B86(Str1);
        sub_1001525F(Str1);
        if ( Str1[0] != 0 )
        {
          if ( Str1[0] == 91 )
            break;
          j = 53;
          while ( 1 )
          {
            v12 = strlen((&off_10405528)[j]);
            if ( strncmp(Str1, (&off_10405528)[j], v12) == 0 )
              break;
            if ( ++j > 61 )
            {
              sub_100154B2(Str1);
              for ( j = 0; j < 53; ++j )
              {
                v13 = strlen((&off_10405528)[j]);
                if ( strncmp(Str1, (&off_10405528)[j], v13) == 0 )
                {
                  v17 = 0;
                  v32 = strlen((&off_10405528)[j]) + 1;
                  if ( v32 < strlen(Str1) )
                  {
                    do
                    {
                      v18 = v32 + v17++;
                      Str1[v17 - 1] = Str1[v18];
                    }
                    while ( (unsigned int)&Str1[v32 - (_DWORD)Str1 + v17] < strlen(Str1) );
                    v6 = v33;
                  }
                  v29 = (&off_10405528)[j];
                  Str1[v17] = 0;
                  if ( strcmp(Str1, v29) == 0 )
                    goto LABEL_63;
                  v19 = strlen(Str1);
                  v20 = sub_10014645(v19 + 1);
                  if ( v20 == nullptr )
                    goto LABEL_66;
                  v21 = strlen(Str1);
                  sub_100029F6(v20, Str1, v21 + 1);
                  goto LABEL_62;
                }
              }
              if ( strncmp(Str1, "COMMENT", 7u) == 0 )
              {
                if ( *off_10405630[0] == v35 )
                  goto LABEL_63;
                v14 = sub_10014645(5u);
                if ( v14 != nullptr )
                {
                  *v14 = v35;
                  v14[1] = 0;
                  a1[66] = v14;
                  goto LABEL_63;
                }
                goto LABEL_66;
              }
              if ( strncmp(Str1, "SUBF_DELIM1", 0xBu) == 0 )
              {
                if ( *off_10405634[0] == v36 )
                  goto LABEL_63;
                v15 = sub_10014645(5u);
                if ( v15 != nullptr )
                {
                  *v15 = v36;
                  v15[1] = 0;
                  a1[67] = v15;
                  goto LABEL_63;
                }
                goto LABEL_66;
              }
              if ( strncmp(Str1, "SUBF_DELIM2", 0xBu) == 0 && *off_10405638 != v36 )
              {
                v16 = sub_10014645(5u);
                if ( v16 == nullptr )
                  goto LABEL_66;
                *v16 = v36;
                v16[1] = 0;
                a1[68] = v16;
              }
              goto LABEL_63;
            }
          }
          v22 = strlen((&off_10405528)[j]);
          v30 = (&off_10405528)[j];
          if ( Str1[v22] == 32 )
            v23 = strlen(v30) + 2;
          else
            v23 = strlen(v30) + 1;
          if ( Str1[v23] == 32 )
            ++v23;
          v24 = 0;
          for ( k = &Str1[v23]; *k != 0; ++k )
            Str1[v24++] = *k;
          v31 = (&off_10405528)[j];
          Str1[v24] = 0;
          if ( strcmp(Str1, v31) != 0 )
          {
            v26 = strlen(Str1);
            v20 = sub_10014645(v26 + 1);
            if ( v20 == nullptr )
              goto LABEL_66;
            v27 = strlen(Str1);
            strncpy((char *)v20, Str1, v27 + 1);
LABEL_62:
            a1[j] = v20;
          }
        }
LABEL_63:
        ;
      }
      fclose(v6);
      return 0;
    }
LABEL_66:
    v7 = 2;
  }
  fclose(v6);
  return v7;
}
