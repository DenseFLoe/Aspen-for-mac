int __cdecl sub_1000A094(LPCCH lpMultiByteStr, _DWORD *a2)
{
  FILE *v2; // esi
  const char *v3; // eax
  int v4; // eax
  const char *v5; // eax
  const char *v6; // eax
  char Buffer[1024]; // [esp+Ch] [ebp-1000h] BYREF
  char Str1[1024]; // [esp+40Ch] [ebp-C00h] BYREF
  char v10[1024]; // [esp+80Ch] [ebp-800h] BYREF
  char Destination[1024]; // [esp+C0Ch] [ebp-400h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(Destination, 0, sizeof(Destination));
  memset(Str1, 0, sizeof(Str1));
  memset(v10, 0, sizeof(v10));
  v2 = (FILE *)sub_10019E86(lpMultiByteStr, "r");
  if ( v2 != nullptr )
  {
    while ( 1 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      if ( fgets(Buffer, 1024, v2) == nullptr )
        break;
      v3 = (const char *)sub_1001453B(Buffer, " \t\n");
      if ( v3 != nullptr )
        strcpy(Destination, v3);
      if ( strcmp(Destination, "[MACHINEIDCACHE]") == 0 )
      {
        v4 = 1;
        dword_104F2B4C = 1;
        goto LABEL_8;
      }
    }
    v4 = dword_104F2B4C;
LABEL_8:
    if ( v4 == 1 )
    {
      while ( 1 )
      {
        memset(Buffer, 0, sizeof(Buffer));
        if ( fgets(Buffer, 1024, v2) == nullptr )
          break;
        v5 = (const char *)sub_1001453B(Buffer, " \t\n");
        if ( v5 != nullptr )
        {
          if ( *v5 == 91 )
            break;
          strcpy(Str1, v5);
          v6 = (const char *)sub_1001453B(nullptr, " \t\n");
          if ( v6 != nullptr )
          {
            strcpy(v10, v6);
            if ( strcmp(Str1, "CustomLockCachingOff") == 0 )
              *a2 = strcmp(v10, "1") == 0;
            if ( strcmp(Str1, "CustomExLockCachingOff") == 0 )
              a2[1] = strcmp(v10, "1") == 0;
          }
        }
      }
    }
    fclose(v2);
  }
  return 0;
}
