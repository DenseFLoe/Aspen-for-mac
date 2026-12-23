int __cdecl sub_10053E67(char *a1, char ***a2)
{
  int v2; // esi
  char **v3; // eax
  char **v4; // edi
  char **v5; // ebx
  char *v6; // eax
  signed int v7; // eax
  char *v8; // eax
  char *v10; // eax
  struct _stat32 Stat; // [esp+10h] [ebp-434h] BYREF
  CHAR Destination[1040]; // [esp+34h] [ebp-410h] BYREF
  int v13; // [esp+448h] [ebp+4h]

  v2 = 0;
  v3 = (char **)sub_10014645(0x10u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    memset(v3, 0, 0x10u);
    if ( a1 != nullptr )
    {
      if ( *(_DWORD *)a1 == 0 )
      {
LABEL_31:
        v4[v2] = nullptr;
        *a2 = v4;
        return 0;
      }
      v5 = v4;
      v13 = a1 - (char *)v4;
      while ( 1 )
      {
        memset(Destination, 0, sizeof(Destination));
        sub_100564BB(0, *(char **)((char *)v5 + v13), Destination, 0x410u);
        v6 = (char *)sub_10014645(0x410u);
        *v5 = v6;
        if ( v6 == nullptr )
          break;
        memset(v6, 0, 0x410u);
        if ( sub_1001A4F7(Destination, &Stat) == -1 )
        {
          strcpy(*v5, Destination);
          v7 = strlen(Destination);
          while ( --v7 >= 0 )
          {
            if ( Destination[v7] == 92 )
            {
              Destination[v7] = 0;
              break;
            }
          }
          if ( v7 > 0 )
            sub_1005347E(Destination);
        }
        else if ( (Stat.st_mode & 0x4000) != 0 )
        {
          if ( Destination[strlen(Destination) - 1] != 92 )
            strcat(Destination, "\\");
          strcpy(*v5, Destination);
          strcat(*v5, "plugin.gz");
        }
        if ( strlen(*v5) > 0x410 )
        {
          while ( v2 > 0 )
          {
            v8 = v4[v2--];
            if ( v8 != nullptr )
            {
              free(v4[v2]);
              v4[v2 - 1] = nullptr;
              v2 -= 2;
            }
          }
          free(v4);
          return 829;
        }
        ++v2;
        ++v5;
        if ( v2 == 3 || *(char **)((char *)v5 + v13) == nullptr )
          goto LABEL_31;
      }
    }
    else
    {
      v2 = 0;
      while ( 1 )
      {
        v10 = (char *)sub_10014645(0x410u);
        v4[v2] = v10;
        if ( v10 == nullptr )
          break;
        memset(v10, 0, 0x410u);
        sub_100564BB(0, (void *)"plugin.gz", Destination, 0x410u);
        strcpy(v4[v2], "plugin.gz");
        if ( strlen(v4[v2]) > 0x410 )
        {
          for ( ; v2 >= 0; --v2 )
            free(v4[v2]);
          return 829;
        }
        if ( ++v2 >= 1 )
          goto LABEL_31;
      }
    }
    while ( --v2 >= 0 )
    {
      free(v4[v2]);
      v4[v2] = nullptr;
    }
    free(v4);
  }
  *a2 = nullptr;
  return 818;
}
