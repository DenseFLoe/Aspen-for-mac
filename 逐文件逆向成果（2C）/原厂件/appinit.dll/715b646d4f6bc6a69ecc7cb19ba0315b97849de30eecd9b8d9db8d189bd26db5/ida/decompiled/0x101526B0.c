int __cdecl sub_101526B0(int a1, int a2)
{
  _DWORD *v2; // eax
  int v4; // edi
  int v5; // ebx

  v2 = sub_100F4840(0x50u);
  if ( v2 != nullptr )
  {
    v2[1] = 4;
    sub_100F6260(a1, (int)v2);
    sub_100F6240(a1, 0, 0);
    v4 = sub_100F6150(a2);
    v5 = sub_100F6150(a1);
    if ( sub_100F6140(v4) == 0 || sub_1015D590(v5, v4) != 0 )
    {
      qmemcpy((void *)(v5 + 16), (const void *)(v4 + 16), 64);
      return 1;
    }
    else
    {
      sub_10152660(a1);
      return 0;
    }
  }
  else
  {
    sub_100F7360(15, 125, 65, (int)"crypto\\siphash\\siphash_pmeth.c", 32);
    return 0;
  }
}
