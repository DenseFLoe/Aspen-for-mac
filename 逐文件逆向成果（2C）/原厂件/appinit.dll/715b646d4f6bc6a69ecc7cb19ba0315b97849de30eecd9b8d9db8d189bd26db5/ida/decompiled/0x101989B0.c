int __cdecl sub_101989B0(int a1, int a2)
{
  int *v2; // ebx
  int v3; // edi
  int v4; // esi
  int v5; // ebp
  int result; // eax

  v2 = (int *)a1;
  v3 = 0;
  v4 = 0;
  if ( sub_10147B80(a1) <= 0 )
    return v3;
  v5 = a2;
  while ( 1 )
  {
    a1 = sub_10147D40(v2, v4);
    result = sub_10159E30(&a1, v5, (int)&unk_10395DBC, -1, -1);
    if ( result < 0 )
      break;
    v3 += result;
    if ( ++v4 >= sub_10147B80((int)v2) )
      return v3;
  }
  return result;
}
