int __cdecl sub_10152600(int a1)
{
  _DWORD *v1; // eax

  v1 = sub_100F4840(0x50u);
  if ( v1 != nullptr )
  {
    v1[1] = 4;
    sub_100F6260(a1, (int)v1);
    sub_100F6240(a1, 0, 0);
    return 1;
  }
  else
  {
    sub_100F7360(15, 125, 65, (int)"crypto\\siphash\\siphash_pmeth.c", 32);
    return 0;
  }
}
