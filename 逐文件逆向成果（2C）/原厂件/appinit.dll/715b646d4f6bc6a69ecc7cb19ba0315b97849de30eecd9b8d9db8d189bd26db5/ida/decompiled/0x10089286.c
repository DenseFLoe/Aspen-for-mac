int __cdecl sub_10089286(int a1, int *a2)
{
  int *v2; // edi
  int v4; // [esp-4h] [ebp-18h]
  void *Block; // [esp+10h] [ebp-4h] BYREF

  v2 = a2 + 264;
  v4 = a2[264];
  Block = nullptr;
  if ( sub_10061055(a1, 0, v4) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  else
  {
    do
    {
      if ( sub_10060FAE(a1, 0, *v2, &Block) == 0 )
      {
        if ( sub_10061129(a1, 0, (_DWORD *)Block + 25) != 0 )
          goto LABEL_10;
        free(Block);
      }
    }
    while ( sub_100610C0(a1, 0, *v2) == 0 );
    if ( sub_10061129(a1, 0, v2) == 0 )
    {
      free((void *)*v2);
      free(a2);
      return 0;
    }
LABEL_10:
    sub_1003063B(a1, (int)off_104092F0, 6, 2);
    return 6;
  }
}
