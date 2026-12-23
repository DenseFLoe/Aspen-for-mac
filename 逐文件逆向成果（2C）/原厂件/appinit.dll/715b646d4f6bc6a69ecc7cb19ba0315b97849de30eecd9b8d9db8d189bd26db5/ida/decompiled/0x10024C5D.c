int __cdecl sub_10024C5D(int a1)
{
  const char **v2; // esi
  const char **i; // edi
  char Destination[1500]; // [esp+0h] [ebp-5E0h] BYREF
  void *Block; // [esp+5DCh] [ebp-4h] BYREF

  Block = nullptr;
  if ( sub_1000FABC() != 1 )
  {
    if ( sub_1000FABC() == 2 )
      return sub_1005ED9F(a1);
    if ( sub_100251A0(&Block) == 0 )
    {
      v2 = (const char **)Block;
      if ( Block != nullptr )
      {
        do
        {
          memset(Destination, 0, sizeof(Destination));
          strcpy(Destination, *v2);
          sub_10024A63(Destination, a1);
          v2 = (const char **)v2[1];
        }
        while ( v2 != nullptr );
        v2 = (const char **)Block;
      }
      for ( i = v2; i != nullptr; v2 = i )
      {
        i = (const char **)i[1];
        free((void *)*v2);
        free(v2);
      }
    }
  }
  return 0;
}
