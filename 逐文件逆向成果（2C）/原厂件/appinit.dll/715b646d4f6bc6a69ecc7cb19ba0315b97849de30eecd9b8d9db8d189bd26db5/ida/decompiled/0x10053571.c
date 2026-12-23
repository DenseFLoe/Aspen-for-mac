int __cdecl sub_10053571(char *a1, char ***a2)
{
  char **v2; // eax
  char **v3; // edi
  int v4; // esi
  char **v5; // ebp
  int v6; // ebx
  char *v7; // eax
  char *v8; // ebp
  char *v9; // eax
  char Destination[3120]; // [esp+10h] [ebp-C30h] BYREF

  memset(Destination, 0, sizeof(Destination));
  strcpy(Destination, "Software\\ControlSet001\\Control\\Setup\\Application\\");
  strcpy(&Destination[1040], "Software\\HelpMenu\\Ntpad\\Utility\\");
  strcpy(&Destination[2080], "Software\\CurrentControlSet\\Services\\HelpMenu\\EventLog\\");
  v2 = (char **)sub_10014645(0x10u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    memset(v2, 0, 0x10u);
    if ( a1 != nullptr && *(_DWORD *)a1 != 0 )
    {
      v4 = 0;
      v5 = v3;
      v6 = a1 - (char *)v3;
      while ( 1 )
      {
        v7 = (char *)sub_10014645(0x410u);
        *v5 = v7;
        if ( v7 == nullptr )
          break;
        memset(v7, 0, 0x410u);
        strcpy(*v5, *(char **)((char *)v5 + v6));
        strcat(*v5, "\\");
        if ( strlen(*v5) > 0x410 )
        {
          for ( ; v4 >= 0; --v4 )
            free(v3[v4]);
          goto LABEL_20;
        }
        ++v4;
        ++v5;
        if ( v4 == 3 || *(char **)((char *)v5 + v6) == nullptr )
          goto LABEL_17;
      }
    }
    else
    {
      v4 = 0;
      v8 = Destination;
      while ( 1 )
      {
        v9 = (char *)sub_10014645(0x410u);
        v3[v4] = v9;
        if ( v9 == nullptr )
          break;
        memset(v9, 0, 0x410u);
        strcpy(v3[v4], v8);
        if ( strlen(v3[v4]) > 0x410 )
        {
          for ( ; v4 >= 0; --v4 )
            free(v3[v4]);
LABEL_20:
          free(v3);
          return 829;
        }
        ++v4;
        v8 += 1040;
        if ( v4 >= 3 )
        {
LABEL_17:
          v3[v4] = nullptr;
          *a2 = v3;
          return 0;
        }
      }
    }
    while ( --v4 >= 0 )
    {
      free(v3[v4]);
      v3[v4] = nullptr;
    }
    free(v3);
  }
  *a2 = nullptr;
  return 818;
}
