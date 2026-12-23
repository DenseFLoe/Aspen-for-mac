int __cdecl sub_101DC230(int a1, int a2, int a3, void *Src, int a5)
{
  int *v5; // edi
  int v7; // [esp+4h] [ebp-4h] BYREF

  v5 = (int *)sub_101DCFD0(a1, a2, a3);
  if ( v5 != nullptr && sub_101DCD40((int)&v7, Src, a5) != 0 )
  {
    if ( sub_10147C10(v5, v7) != 0 )
      return 1;
    sub_101582E0(v7, (int)&unk_103B8F48);
  }
  return 0;
}
