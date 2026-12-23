char __cdecl sub_100EAD00(int a1)
{
  int **i; // esi
  int *v2; // eax
  int v3; // edi
  char *v4; // ebp
  int v5; // ebx
  int v6; // eax
  int *v7; // edx
  int *v8; // ecx

  for ( i = *(int ***)(a1 + 360); i != nullptr; i = (int **)*i )
  {
    v2 = i[9];
    v3 = (int)i[6] + 1;
    v4 = (char *)v2 + v3;
    if ( i[1] == (int *)((char *)v2 + v3) )
      break;
    v5 = (int)i[2] + v3;
    if ( v5 > (char *)i[10] - (char *)v2 )
    {
      v6 = (*(int (__cdecl **)(int *, int))(a1 + 16))(v2, (int)i[2] + v3);
      if ( v6 == 0 )
        return 0;
      v7 = i[9];
      if ( i[3] == v7 )
        i[3] = (int *)v6;
      v8 = i[4];
      if ( v8 != nullptr )
        i[4] = (int *)(v6 + (char *)v8 - (char *)v7);
      i[9] = (int *)v6;
      i[10] = (int *)(v6 + v5);
      v4 = (char *)(v6 + v3);
    }
    memmove(v4, i[1], (size_t)i[2]);
    i[1] = (int *)v4;
  }
  return 1;
}
