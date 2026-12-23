int __cdecl sub_1000E2C2(char *Str, char *Source)
{
  int v2; // eax
  size_t v3; // eax
  size_t v5; // eax
  size_t v6; // eax
  DWORD CurrentProcessId_0; // eax
  int v8; // eax
  int v9; // edi
  size_t v10; // eax
  int v11; // eax
  size_t v12; // eax
  size_t v13; // eax
  int v14; // eax
  size_t v15; // [esp-8h] [ebp-14h]
  size_t v16; // [esp-8h] [ebp-14h]

  v2 = dword_104F6D9C;
  if ( dword_104F6D9C != 0 )
  {
    if ( *(_DWORD *)(dword_104F6D9C + 88) != 0 )
    {
      free(*(void **)(dword_104F6D9C + 88));
      *(_DWORD *)(dword_104F6D9C + 88) = 0;
      v2 = dword_104F6D9C;
    }
    if ( *(_DWORD *)(v2 + 92) != 0 )
    {
      free(*(void **)(v2 + 92));
      *(_DWORD *)(dword_104F6D9C + 92) = 0;
      v2 = dword_104F6D9C;
    }
    if ( Str != nullptr && *Str != 0 )
    {
      v3 = strlen(Str);
      *(_DWORD *)(dword_104F6D9C + 88) = sub_10014645(v3 + 1);
      if ( *(_DWORD *)(dword_104F6D9C + 88) == 0 )
      {
LABEL_9:
        sub_1000D316(18);
        return sub_1001E2E2(-939519993);
      }
      v5 = strlen(Str);
      strncpy(*(char **)(dword_104F6D9C + 88), Str, v5 + 1);
    }
    else
    {
      *(_DWORD *)(v2 + 88) = 0;
    }
    if ( Source != nullptr && *Source != 0 )
    {
      v6 = strlen(Source);
      *(_DWORD *)(dword_104F6D9C + 92) = sub_10014645(v6 + 1);
      if ( *(_DWORD *)(dword_104F6D9C + 92) == 0 )
      {
        if ( *(_DWORD *)(dword_104F6D9C + 88) != 0 )
        {
          free(*(void **)(dword_104F6D9C + 88));
          *(_DWORD *)(dword_104F6D9C + 88) = 0;
        }
        goto LABEL_9;
      }
      v15 = strlen(Source) + 1;
      strncpy(*(char **)(dword_104F6D9C + 92), Source, v15);
    }
    else
    {
      *(_DWORD *)(dword_104F6D9C + 92) = 0;
    }
  }
  else
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v8 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    v9 = v8;
    if ( v8 == 0 )
      return sub_1001E2E2(-939519993);
    if ( *(_DWORD *)(v8 + 32) != 0 )
      free(*(void **)(v8 + 32));
    if ( *(_DWORD *)(v9 + 36) != 0 )
      free(*(void **)(v9 + 36));
    if ( Str != nullptr && *Str != 0 )
    {
      v10 = strlen(Str);
      v11 = sub_10014645(v10 + 1);
      *(_DWORD *)(v9 + 32) = v11;
      if ( v11 == 0 )
        goto LABEL_9;
      v12 = strlen(Str);
      strncpy(*(char **)(v9 + 32), Str, v12 + 1);
    }
    else
    {
      *(_DWORD *)(v9 + 32) = 0;
    }
    if ( Source != nullptr && *Source != 0 )
    {
      v13 = strlen(Source);
      v14 = sub_10014645(v13 + 1);
      *(_DWORD *)(v9 + 36) = v14;
      if ( v14 == 0 )
        goto LABEL_9;
      v16 = strlen(Source) + 1;
      strncpy(*(char **)(v9 + 36), Source, v16);
    }
    else
    {
      *(_DWORD *)(v9 + 36) = 0;
    }
  }
  return 0;
}
