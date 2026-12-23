int __cdecl sub_1000D354(char *Str1)
{
  const char *v1; // eax
  int result; // eax
  size_t v3; // ebx
  char *v4; // eax
  char *v5; // edi
  char **v6; // eax
  DWORD CurrentProcessId_0; // eax
  int v8; // eax
  int v9; // esi
  DWORD v10; // eax
  int v11; // eax
  int v12; // esi

  v1 = Default;
  if ( Str1 != nullptr )
    v1 = Str1;
  sub_100149D8(2, off_103ECE08[0], 1696, "Entered, Server: %s", v1);
  if ( Str1 != nullptr && *Str1 != 0 )
  {
    result = sub_101F47F0(Str1);
    if ( result == 11 )
      return result;
    v3 = strlen(Str1) + 1;
    v4 = (char *)sub_10014645(v3);
    v5 = v4;
    if ( v4 == nullptr )
    {
      sub_1000D316(18);
      sub_100149D8(4, off_103ECE08[0], 1718, (const char *)0x12);
      return -939519993;
    }
    memset(v4, 0, v3);
    if ( strcmp(Str1, "no-net") == 0
      || strcmp(Str1, "no_net") == 0
      || strcmp(Str1, "NO-NET") == 0
      || strcmp(Str1, "NO_NET") == 0 )
    {
      strncpy(v5, "no-net", v3);
    }
    else
    {
      strncpy(v5, Str1, v3);
    }
    v6 = (char **)dword_104F6D9C;
    if ( dword_104F6D9C != 0 )
    {
      if ( *(_DWORD *)dword_104F6D9C != 0 )
      {
        free(*(void **)dword_104F6D9C);
        *(_DWORD *)dword_104F6D9C = 0;
        v6 = (char **)dword_104F6D9C;
      }
      *v6 = v5;
    }
    else
    {
      sub_1000D597();
      CurrentProcessId_0 = j_GetCurrentProcessId_0();
      v8 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
      v9 = v8;
      if ( v8 == 0 )
        return -939519993;
      if ( *(_DWORD *)(v8 + 32) != 0 )
      {
        free(*(void **)(v8 + 32));
        *(_DWORD *)(v9 + 32) = 0;
      }
      if ( *(_DWORD *)(v9 + 36) != 0 )
      {
        free(*(void **)(v9 + 36));
        *(_DWORD *)(v9 + 36) = 0;
      }
      if ( *(_DWORD *)(v9 + 52) != 0 )
      {
        free(*(void **)(v9 + 52));
        *(_DWORD *)(v9 + 52) = 0;
      }
      *(_DWORD *)(v9 + 52) = v5;
    }
    return 0;
  }
  else
  {
    if ( dword_104F6D9C != 0 )
    {
      if ( *(_DWORD *)dword_104F6D9C != 0 )
      {
        free(*(void **)dword_104F6D9C);
        *(_DWORD *)dword_104F6D9C = 0;
      }
    }
    else
    {
      sub_1000D597();
      v10 = j_GetCurrentProcessId_0();
      v11 = sub_1000D7AC(dword_104F3BD4, v10);
      v12 = v11;
      if ( v11 == 0 )
        return -939519993;
      if ( *(_DWORD *)(v11 + 52) != 0 )
      {
        free(*(void **)(v11 + 52));
        *(_DWORD *)(v12 + 52) = 0;
      }
    }
    return 0;
  }
}
