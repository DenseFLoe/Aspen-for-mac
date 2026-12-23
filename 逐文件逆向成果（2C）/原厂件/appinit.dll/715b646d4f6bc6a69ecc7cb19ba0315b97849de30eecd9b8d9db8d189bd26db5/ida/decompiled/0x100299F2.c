int __cdecl sub_100299F2(char *Str)
{
  int v1; // ebx
  int i; // edi
  int v4; // esi
  int v5; // eax
  int v6; // esi
  char *v7; // eax
  void *Block; // [esp+10h] [ebp-198h] BYREF
  int v9; // [esp+14h] [ebp-194h] BYREF
  char Destination[200]; // [esp+18h] [ebp-190h] BYREF
  char Source[200]; // [esp+E0h] [ebp-C8h] BYREF

  v1 = 0;
  memset(Destination, 0, sizeof(Destination));
  memset(Source, 0, sizeof(Source));
  for ( i = 0; i < 2000; ++i )
  {
    if ( (&dword_105043D8)[i] == nullptr )
      break;
  }
  if ( i == 2000 )
    return -1;
  v9 = sub_100468D0();
  if ( v9 == -1 )
  {
    if ( sub_1002772B(&v9) != 0 )
      return 1;
    v1 = 1;
  }
  v4 = strlen(Str) + 1;
  v5 = sub_1000FAC2();
  v6 = sub_10027D38(v9, Str, nullptr, v4, v5, &Block);
  if ( v6 != 0 )
  {
    if ( v1 == 1 )
      sub_10027726(&v9);
    return v6;
  }
  else
  {
    v7 = (char *)sub_10014645(0x4D0u);
    (&dword_105043D8)[i] = v7;
    if ( v7 != nullptr )
    {
      memset(v7, 0, 0x4D0u);
      strcpy(Destination, (const char *)Block + 12);
      sub_1000F420(*((_DWORD *)Block + 2), Destination, Source, 200);
      strcpy((&dword_105043D8)[i], Source);
      strcpy((&dword_105043D8)[i] + 200, (const char *)Block + 212);
      ++dword_105043D0;
      free(Block);
      if ( v1 == 1 )
        sub_10027726(&v9);
      return 0;
    }
    else
    {
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      if ( v1 == 1 )
        sub_10027726(&v9);
      return 32;
    }
  }
}
