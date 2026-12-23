int __cdecl sub_100525AC(unsigned int a1, char *Source, unsigned int a3, char **a4, int a5, int a6)
{
  wchar_t *v6; // edi
  int v7; // esi
  int v8; // eax
  int v9; // ebp
  int v11; // ebx
  char *Block; // [esp+10h] [ebp-Ch] BYREF
  char Destination[8]; // [esp+14h] [ebp-8h] BYREF

  *a4 = nullptr;
  Block = nullptr;
  v6 = nullptr;
  memset(Destination, 0, 5u);
  Destination[0] = 114;
  if ( a1 > 0x63 )
    return 9;
  v7 = sub_10088E75(&dword_1054E3E0[9 * a1]);
  if ( v7 == 0 )
    return 9;
  if ( Source == nullptr || a3 > 2 )
  {
    sub_1003063B(v7, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      strcpy(Destination, "r+");
    else
      strcpy(Destination, "w");
  }
  else
  {
    strcpy(Destination, "r");
  }
  v8 = sub_10088E8E(v7, Source, Destination, dword_1054E3E8[9 * a1], &Block);
  v9 = v8;
  if ( v8 != 0 )
  {
    sub_1003063B(v7, (int)off_104092F0, v8, 2);
    return v9;
  }
  if ( Block == nullptr )
  {
    sub_1003063B(v7, (int)off_104092F0, 14, 2);
    return 14;
  }
  *(_DWORD *)Block = a1;
  strncpy(Block + 8, Source, 0x40Fu);
  Block[1047] = 0;
  *((_DWORD *)Block + 263) = a5;
  *((_DWORD *)Block + 266) = a6;
  *((_DWORD *)Block + 262) = a3;
  if ( dword_1054E3EC[9 * a1] != 1 )
  {
    v6 = sub_10019E86(Source, Destination);
    if ( v6 == nullptr )
    {
      sub_10061129(v7, 0, Block + 1056);
      free(Block);
      sub_1003063B(v7, (int)off_104092F0, 2, 2);
      return 2;
    }
    *((_DWORD *)Block + 1) = v6;
  }
  v11 = sub_10089DF8(v7, *((_DWORD *)Block + 1), dword_1054E3EC[9 * a1], Block, a5);
  if ( v11 != 0 )
  {
    if ( Block != nullptr )
    {
      sub_10061129(v7, 0, Block + 1056);
      free(Block);
      Block = nullptr;
    }
    sub_1003063B(v7, (int)off_104092F0, v11, 2);
    if ( v6 != nullptr )
      fclose((FILE *)v6);
    return v11;
  }
  else
  {
    *a4 = Block;
    return 0;
  }
}
