int __cdecl sub_10152350(int a1)
{
  _DWORD *v1; // eax

  v1 = sub_100F4840(0x100u);
  if ( v1 != nullptr )
  {
    v1[1] = 4;
    sub_100F6260(a1, (int)v1);
    sub_100F6240(a1, 0, 0);
    return 1;
  }
  else
  {
    sub_100F7360(15, 124, 65, (int)"crypto\\poly1305\\poly1305_pmeth.c", 32);
    return 0;
  }
}
