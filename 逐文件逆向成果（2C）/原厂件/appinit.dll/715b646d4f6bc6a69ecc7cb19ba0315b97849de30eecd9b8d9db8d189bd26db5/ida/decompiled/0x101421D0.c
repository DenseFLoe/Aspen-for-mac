int __cdecl sub_101421D0(int a1, int a2)
{
  if ( a2 == 0 )
    return 0;
  if ( *(_DWORD *)(*(_DWORD *)a1 + 12) > 0x10u )
    sub_10141BF0((int)"assertion failed: j <= sizeof(c->iv)", (char)"crypto\\evp\\evp_lib.c");
  return sub_1015B5A0(a2, (void *)(a1 + 16), *(_DWORD *)(*(_DWORD *)a1 + 12));
}
