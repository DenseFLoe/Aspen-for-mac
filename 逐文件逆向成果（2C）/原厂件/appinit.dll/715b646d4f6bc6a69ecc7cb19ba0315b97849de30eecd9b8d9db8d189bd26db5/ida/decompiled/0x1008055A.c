int __cdecl sub_1008055A(int *a1)
{
  int result; // eax
  void *v2; // edi
  void *v3; // ebx
  _DWORD *v4; // [esp+8h] [ebp-Ch] BYREF
  void *Block; // [esp+Ch] [ebp-8h] BYREF
  void *v6; // [esp+10h] [ebp-4h] BYREF

  v4 = nullptr;
  v6 = nullptr;
  Block = nullptr;
  result = sub_100149D8(2, off_10408B78[0], 372, "Entered");
  if ( a1 != nullptr )
  {
    for ( result = sub_100224D0(*a1); result == 0; result = sub_100224D0(*a1) )
    {
      v2 = (void *)sub_10022532(*a1);
      if ( sub_10082454(v2, &v4) == 0 && v4 != nullptr )
        sub_1007F3C1(v4, 8, nullptr);
      v4 = nullptr;
      if ( sub_1008010B((int)v2, &Block) == 0 && Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      if ( sub_10080DB9(v2, &v6) == 0 )
      {
        v3 = v6;
        if ( v6 != nullptr )
        {
          if ( *((_DWORD *)v6 + 4856) != 0 )
            sub_10019B37((void **)v6 + 4856);
          free(v3);
        }
      }
      v6 = nullptr;
      sub_100225B3((void **)a1, (int)v2);
      if ( v2 != nullptr )
        free(v2);
    }
    *a1 = 0;
  }
  return result;
}
