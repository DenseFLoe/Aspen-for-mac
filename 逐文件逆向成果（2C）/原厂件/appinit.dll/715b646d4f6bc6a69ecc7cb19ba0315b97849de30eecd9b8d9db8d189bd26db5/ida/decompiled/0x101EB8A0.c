int __cdecl sub_101EB8A0(int *a1, int a2)
{
  int v2; // esi
  int v3; // eax

  if ( a1 == nullptr )
    return 1;
  v2 = 0;
  if ( sub_10147B80((int)a1) <= 0 )
    return 1;
  while ( 1 )
  {
    v3 = sub_10147D40(a1, v2);
    if ( sub_101ED6C0(v3, a2) != 1 )
      break;
    if ( ++v2 >= sub_10147B80((int)a1) )
      return 1;
  }
  return 0;
}
