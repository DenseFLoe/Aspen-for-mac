int __cdecl sub_10020E1E(char ***a1, char ***a2, int a3)
{
  int v3; // esi
  char **v4; // ebx
  char **v5; // ebp
  int result; // eax
  int v7; // edi
  int v8; // eax
  wchar_t *v9; // eax
  char **v10; // eax
  size_t v11; // eax
  char *v12; // eax
  char **v13; // eax
  size_t v14; // eax
  char *v15; // eax
  char ***v16; // edi
  size_t v17; // eax
  char *v18; // eax
  char **v19; // eax
  char **v20; // esi
  size_t v21; // eax
  char *v22; // eax
  char **v23; // eax
  char **v24; // esi
  size_t v25; // eax
  char *v26; // eax
  char **v27; // eax
  char **v28; // esi
  size_t v29; // eax
  char *v30; // eax
  char **v31; // edi
  char **v32; // ebx
  char **v33; // edi
  char **v34; // ebx
  char *v35; // [esp-18h] [ebp-1A5Ch]
  char *v36; // [esp+Ch] [ebp-1A38h] BYREF
  char Str1[4]; // [esp+10h] [ebp-1A34h] BYREF
  int v38; // [esp+14h] [ebp-1A30h] BYREF
  char Destination[116]; // [esp+18h] [ebp-1A2Ch] BYREF
  CHAR MultiByteStr[1040]; // [esp+8Ch] [ebp-19B8h] BYREF
  char Dest[1040]; // [esp+49Ch] [ebp-15A8h] BYREF
  char Source[4504]; // [esp+8ACh] [ebp-1198h] BYREF

  v3 = 0;
  v4 = nullptr;
  v5 = nullptr;
  result = sub_1002159D(MultiByteStr, Dest);
  if ( result == 0 )
  {
    v7 = 1;
    result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, Str1);
    if ( result == 0 )
    {
      v8 = sub_10051150(Str1, MultiByteStr, 0);
      if ( v8 == 815 || v8 == 813 )
      {
        v3 = sub_10051340(Str1, MultiByteStr, Dest);
        if ( v3 != 0 )
          goto LABEL_17;
        if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
          sub_1000F827(MultiByteStr);
        v3 = sub_10051150(Str1, MultiByteStr, 0);
        if ( v3 != 0 )
          goto LABEL_17;
      }
      if ( sub_1001F1A1(MultiByteStr, v3) == -1 )
      {
        v9 = sub_10019E86(MultiByteStr, "w");
        if ( v9 == nullptr )
        {
          sub_10050F4C(Str1, MultiByteStr, Dest, v3);
          v3 = 898;
          goto LABEL_17;
        }
        fclose((FILE *)v9);
        sub_1000F827(MultiByteStr);
      }
      v3 = sub_100521D0(&v38, v3, v3, v3, v3, v3, v3, v3);
      if ( v3 != 0 )
      {
        sub_10050F4C(Str1, MultiByteStr, Dest, 0);
LABEL_17:
        sub_10050EE6(Str1);
        return v3;
      }
      v3 = sub_100525AC(v38, MultiByteStr, 0, (int)&v36, 3, 0);
      if ( v3 != 0 )
      {
        sub_10051DFD(&v38);
        sub_10050F4C(Str1, MultiByteStr, Dest, 0);
        goto LABEL_17;
      }
      if ( sub_10052920((int)v36, Destination) != 0
        || (v7 = sub_1005231D(v36, Destination, "STATUS", 4501, Source)) != 0 )
      {
        sub_10020CAB(Str1, MultiByteStr, Dest, (int)&v38, (int)&v36, 0);
        return v7;
      }
      if ( a3 == 0 )
      {
        if ( strcmp(Source, "1") != 0 )
          goto LABEL_27;
        v10 = (char **)sub_100205BB();
        v4 = v10;
        if ( v10 != nullptr )
        {
          *a1 = v10;
          v3 = sub_1005231D(v36, Destination, "COMMUTER_CODE", 4500, Source);
          if ( v3 != 0 )
            goto LABEL_71;
          v11 = strlen(Source);
          v12 = (char *)sub_10014645(v11 + 1);
          *v4 = v12;
          if ( v12 != nullptr )
          {
            strcpy(v12, Source);
LABEL_27:
            if ( strcmp(Source, "2") != 0 )
            {
LABEL_32:
              v16 = a1;
              goto LABEL_67;
            }
            v13 = (char **)sub_100205BB();
            v5 = v13;
            if ( v13 == nullptr )
              goto LABEL_70;
            *a2 = v13;
            v3 = sub_1005231D(v36, Destination, "COMMUTER_CODE", 4500, Source);
            if ( v3 == 0 )
            {
              v14 = strlen(Source);
              v15 = (char *)sub_10014645(v14 + 1);
              *v5 = v15;
              if ( v15 != nullptr )
              {
                strcpy(v15, Source);
                goto LABEL_32;
              }
              goto LABEL_70;
            }
LABEL_71:
            v31 = *a1;
            if ( *a1 != nullptr )
            {
              do
              {
                v32 = (char **)v31[1];
                if ( *v31 != nullptr )
                {
                  free(*v31);
                  *v31 = nullptr;
                }
                free(v31);
                v31 = v32;
              }
              while ( v32 != nullptr );
            }
            *a1 = nullptr;
            v33 = *a2;
            if ( *a2 != nullptr )
            {
              do
              {
                v34 = (char **)v33[1];
                if ( *v33 != nullptr )
                {
                  free(*v33);
                  *v33 = nullptr;
                }
                free(v33);
                v33 = v34;
              }
              while ( v34 != nullptr );
            }
            *a2 = nullptr;
            sub_10020CAB(Str1, MultiByteStr, Dest, (int)&v38, (int)&v36, 0);
            return v3;
          }
        }
LABEL_70:
        v3 = -939519993;
        goto LABEL_71;
      }
      if ( strcmp(Source, "2") == 0 )
        goto LABEL_32;
      v4 = (char **)sub_100205BB();
      if ( v4 == nullptr )
        goto LABEL_70;
      v16 = a1;
      v35 = v36;
      *a1 = v4;
      v3 = sub_1005231D(v35, Destination, "COMMUTER_CODE", 4500, Source);
      if ( v3 != 0 )
        goto LABEL_71;
      v17 = strlen(Source);
      v18 = (char *)sub_10014645(v17 + 1);
      *v4 = v18;
      if ( v18 == nullptr )
        goto LABEL_70;
      strcpy(v18, Source);
LABEL_67:
      while ( sub_10052847((int)v36, Destination) != 15 )
      {
        v3 = sub_1005231D(v36, Destination, "STATUS", 4500, Source);
        if ( v3 != 0 )
          goto LABEL_71;
        if ( a3 != 0 )
        {
          if ( strcmp(Source, "2") != 0 )
          {
            v3 = sub_1005231D(v36, Destination, "COMMUTER_CODE", 4500, Source);
            if ( v3 != 0 )
              goto LABEL_71;
            v27 = (char **)sub_100205BB();
            v28 = v27;
            if ( v4 != nullptr )
            {
              if ( v27 == nullptr )
                goto LABEL_70;
              v4[1] = (char *)v27;
            }
            else
            {
              if ( v27 == nullptr )
                goto LABEL_70;
              *v16 = v27;
            }
            v29 = strlen(Source);
            v30 = (char *)sub_10014645(v29 + 1);
            *v28 = v30;
            if ( v30 == nullptr )
              goto LABEL_70;
            strcpy(v30, Source);
            v4 = v28;
          }
        }
        else
        {
          if ( strcmp(Source, "1") == 0 )
          {
            v3 = sub_1005231D(v36, Destination, "COMMUTER_CODE", 4500, Source);
            if ( v3 != 0 )
              goto LABEL_71;
            v19 = (char **)sub_100205BB();
            v20 = v19;
            if ( v4 != nullptr )
            {
              if ( v19 == nullptr )
                goto LABEL_70;
              v4[1] = (char *)v19;
            }
            else
            {
              if ( v19 == nullptr )
                goto LABEL_70;
              *v16 = v19;
            }
            v21 = strlen(Source);
            v22 = (char *)sub_10014645(v21 + 1);
            *v20 = v22;
            if ( v22 == nullptr )
              goto LABEL_70;
            strcpy(v22, Source);
            v4 = v20;
          }
          if ( strcmp(Source, "2") == 0 )
          {
            v3 = sub_1005231D(v36, Destination, "COMMUTER_CODE", 4500, Source);
            if ( v3 != 0 )
              goto LABEL_71;
            v23 = (char **)sub_100205BB();
            v24 = v23;
            if ( v5 != nullptr )
            {
              if ( v23 == nullptr )
                goto LABEL_70;
              v5[1] = (char *)v23;
            }
            else
            {
              if ( v23 == nullptr )
                goto LABEL_70;
              *a2 = v23;
            }
            v25 = strlen(Source);
            v26 = (char *)sub_10014645(v25 + 1);
            *v24 = v26;
            if ( v26 == nullptr )
              goto LABEL_70;
            strcpy(v26, Source);
            v5 = v24;
          }
        }
      }
      sub_10020CAB(Str1, MultiByteStr, Dest, (int)&v38, (int)&v36, 0);
      return 0;
    }
  }
  return result;
}
