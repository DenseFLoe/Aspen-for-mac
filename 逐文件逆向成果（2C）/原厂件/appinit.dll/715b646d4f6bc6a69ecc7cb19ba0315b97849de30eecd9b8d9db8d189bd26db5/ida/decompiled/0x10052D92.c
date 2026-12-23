int __cdecl sub_10052D92(char *a1, char ***a2)
{
  int v2; // esi
  char **v3; // eax
  char **v4; // edi
  char **v5; // ebp
  char *v6; // eax
  int v7; // eax
  signed int v8; // eax
  _OWORD *v10; // ebp
  char *v11; // eax
  int v12; // [esp+10h] [ebp-1068h]
  int v13; // [esp+10h] [ebp-1068h]
  struct _stat32 Stat; // [esp+14h] [ebp-1064h] BYREF
  CHAR FileName[1040]; // [esp+38h] [ebp-1040h] BYREF
  _OWORD Destination[195]; // [esp+448h] [ebp-C30h] BYREF
  int v17; // [esp+107Ch] [ebp+4h]

  v12 = 0;
  v2 = 0;
  memset(Destination, 0, sizeof(Destination));
  strcpy((char *)Destination, "exp_bin.gz");
  strcpy((char *)&Destination[65], "net_bin.gz");
  strcpy((char *)&Destination[130], "moz_bin.gz");
  v3 = (char **)sub_10014645(0x10u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    memset(v3, 0, 0x10u);
    if ( a1 != nullptr )
    {
      if ( *(_DWORD *)a1 == 0 )
      {
LABEL_32:
        v4[v2] = nullptr;
        *a2 = v4;
        return 0;
      }
      v5 = v4;
      v17 = a1 - (char *)v4;
      while ( 1 )
      {
        v6 = (char *)sub_10014645(0x410u);
        *v5 = v6;
        if ( v6 == nullptr )
          break;
        memset(v6, 0, 0x410u);
        memset(FileName, 0, sizeof(FileName));
        sub_100564BB(0, *(char **)((char *)v5 + v17), FileName, 0x410u);
        strcpy(*v5, FileName);
        if ( sub_1001A4F7(FileName, &Stat) == -1 )
        {
          v8 = strlen(FileName);
          while ( --v8 >= 0 )
          {
            if ( FileName[v8] == 92 )
            {
              FileName[v8] = 0;
              break;
            }
          }
          if ( v8 > 0 && GetFileAttributesA(FileName) == -1 )
            sub_1005347E(FileName);
        }
        else if ( Stat.st_mode == 0x4000 )
        {
          if ( FileName[strlen(FileName) - 1] != 92 )
            strcat(*v5, "\\");
          v7 = v12;
          if ( v12 > 3 )
            v7 = 0;
          v13 = v7;
          strcat(*v5, (const char *)&Destination[65 * v7]);
          v12 = v13 + 1;
        }
        if ( strlen(*v5) > 0x410 )
        {
          for ( ; v2 >= 0; --v2 )
            free(v4[v2]);
          goto LABEL_27;
        }
        ++v2;
        ++v5;
        if ( v2 == 3 || *(char **)((char *)v5 + v17) == nullptr )
          goto LABEL_32;
      }
    }
    else
    {
      v2 = 0;
      v10 = Destination;
      while ( 1 )
      {
        v11 = (char *)sub_10014645(0x410u);
        v4[v2] = v11;
        if ( v11 == nullptr )
          break;
        memset(v11, 0, 0x410u);
        sub_100564BB(0, v10, FileName, 0x410u);
        strcpy(v4[v2], FileName);
        if ( strlen(v4[v2]) > 0x410 )
        {
          for ( ; v2 >= 0; --v2 )
            free(v4[v2]);
LABEL_27:
          free(v4);
          return 829;
        }
        ++v2;
        v10 += 65;
        if ( v2 >= 3 )
          goto LABEL_32;
      }
    }
    while ( --v2 >= 0 )
    {
      if ( v4[v2] != nullptr )
      {
        free(v4[v2]);
        v4[v2] = nullptr;
      }
    }
    free(v4);
  }
  *a2 = nullptr;
  return 818;
}
