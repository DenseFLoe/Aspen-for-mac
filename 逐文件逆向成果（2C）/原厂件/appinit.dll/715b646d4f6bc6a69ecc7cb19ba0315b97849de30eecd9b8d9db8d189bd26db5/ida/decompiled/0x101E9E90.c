int __cdecl sub_101E9E90(int a1, int a2, int *a3)
{
  int v3; // ebx
  int v4; // esi
  int v5; // eax
  void *v6; // ebx
  int v7; // eax
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v9 = 0;
  v4 = 0;
  if ( sub_10147B80((int)a3) <= 0 )
    return v3;
  while ( 1 )
  {
    v5 = sub_10147D40(a3, v4);
    v6 = *(void **)(v5 + 8);
    v7 = sub_101DF410(0, *(char **)(v5 + 4));
    if ( v7 == 0 )
      break;
    if ( sub_101E9F40((int)&v9, v7, v6, 0xFFFFFFFF) == 0 )
      return 0;
    if ( ++v4 >= sub_10147B80((int)a3) )
      return v9;
  }
  sub_100F7360(34, 125, 131, (int)"crypto\\x509v3\\v3_sxnet.c", 109);
  return 0;
}
