int __cdecl sub_10082089(int *a1, char *Str2, int **a3)
{
  void **v3; // edi
  int v4; // ebx
  int v5; // ebp
  BOOL i; // eax
  const char *v7; // eax
  char *v8; // esi
  int v9; // eax
  void *v10; // ebx
  _DWORD *v12; // [esp+8h] [ebp-Ch] BYREF
  void *Block; // [esp+Ch] [ebp-8h] BYREF
  void *v14; // [esp+10h] [ebp-4h] BYREF

  v12 = nullptr;
  v14 = nullptr;
  Block = nullptr;
  sub_100149D8(2, off_10408B8C[0], 1151, "Entered");
  v3 = (void **)a1;
  if ( a1 == nullptr || a3 == nullptr )
    return 2501;
  v4 = *a1;
  v5 = 2504;
  a1 = nullptr;
  for ( i = sub_100224D0(v4); !i; i = sub_100224D0(v9) )
  {
    v7 = (const char *)sub_10022532(v4);
    v8 = (char *)v7;
    if ( v7 == nullptr )
      break;
    if ( strcmp(v7, Str2) == 0 )
    {
      if ( sub_10082454(v8, &v12) == 0 && v12 != nullptr )
        sub_1007F3C1(v12, 8, nullptr);
      if ( sub_1008010B((int)v8, &Block) == 0 && Block != nullptr )
        free(Block);
      if ( sub_10080DB9((int)v8, &v14) == 0 )
      {
        v10 = v14;
        if ( v14 != nullptr )
        {
          if ( *((_DWORD *)v14 + 4856) != 0 )
            sub_10019B37((void **)v14 + 4856);
          free(v10);
        }
      }
      sub_100225B3(v3, (int)v8);
      free(v8);
      *a3 = a1;
      v5 = 0;
      break;
    }
    v9 = sub_100225FE(v4);
    a1 = (int *)((char *)a1 + 1);
    v4 = v9;
  }
  sub_10081ED0((int *)v3, &a1);
  return v5;
}
