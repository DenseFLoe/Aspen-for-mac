int __cdecl sub_101EB700(int a1, int *a2, int a3)
{
  int i; // edi
  int *v4; // esi
  char v6[80]; // [esp+8h] [ebp-A0h] BYREF
  char Block[80]; // [esp+58h] [ebp-50h] BYREF

  for ( i = 0; i < sub_10147B80((int)a2); ++i )
  {
    v4 = (int *)sub_10147D40(a2, i);
    sub_1015B420(Block, 80, *v4);
    sub_1015B420(v6, 80, v4[1]);
    sub_101DE660(Block, v6, (int **)&a3);
  }
  return a3;
}
