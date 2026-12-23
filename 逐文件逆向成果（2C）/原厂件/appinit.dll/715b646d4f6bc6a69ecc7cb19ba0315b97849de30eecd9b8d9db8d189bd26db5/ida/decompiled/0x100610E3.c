int __cdecl sub_100610E3(int a1, int a2, void *Block, int (__cdecl *a4)(int, int, void *))
{
  if ( a4 != nullptr && a4(a1, a2, Block) != 0 )
    sub_1003063B(a1, (int)off_10406050, 192, 1);
  if ( Block != nullptr )
    free(Block);
  return 0;
}
