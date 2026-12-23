int __cdecl sub_101E9CE0(int a1, int *a2, int a3)
{
  int i; // esi
  int v4; // eax
  char Block[80]; // [esp+8h] [ebp-50h] BYREF

  for ( i = 0; i < sub_10147B80((int)a2); ++i )
  {
    v4 = sub_10147D40(a2, i);
    sub_1015B420(Block, 80, v4);
    sub_101DE660(nullptr, Block, (int **)&a3);
  }
  return a3;
}
