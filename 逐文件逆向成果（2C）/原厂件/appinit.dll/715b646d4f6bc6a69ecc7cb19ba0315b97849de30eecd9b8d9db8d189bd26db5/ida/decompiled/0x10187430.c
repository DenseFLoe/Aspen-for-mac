int *__cdecl sub_10187430(int *a1, int a2)
{
  int *v2; // edi
  int v3; // ebx
  int v5; // eax
  int *v6; // eax

  v2 = (int *)a2;
  v3 = 0;
  if ( sub_101535C0(a2) )
    return a1;
  do
  {
    if ( sub_10153550((int)a1) )
    {
      if ( sub_10153550((int)v2) )
      {
        if ( sub_10187BC0(a1, a1, v2) == 0 )
          return nullptr;
LABEL_8:
        v5 = sub_1015CA20(a1, a1);
      }
      else
      {
        v5 = sub_1015CA20(v2, v2);
      }
      if ( v5 == 0 )
        return nullptr;
      if ( sub_10153220(a1, v2) < 0 )
      {
        v6 = a1;
        a1 = v2;
        v2 = v6;
      }
      continue;
    }
    if ( sub_10153550((int)v2) )
      goto LABEL_8;
    if ( sub_1015CA20(a1, a1) == 0 || sub_1015CA20(v2, v2) == 0 )
      return nullptr;
    ++v3;
  }
  while ( !sub_101535C0((int)v2) );
  if ( v3 != 0 && sub_1015C7C0(a1, (int)a1, v3) == 0 )
    return nullptr;
  return a1;
}
