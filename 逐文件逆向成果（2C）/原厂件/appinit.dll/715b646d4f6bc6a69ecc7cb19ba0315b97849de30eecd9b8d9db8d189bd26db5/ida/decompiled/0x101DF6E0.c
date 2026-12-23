int __cdecl sub_101DF6E0(int a1, int a2, _DWORD *a3, int *a4)
{
  int *v4; // ebp
  int v5; // edi
  int v7; // esi
  int v8; // ebp
  int v9; // eax
  int v10; // eax

  v4 = (int *)a1;
  v5 = 0;
  if ( a1 == 0 )
  {
    if ( a4 != nullptr )
      *a4 = -1;
    if ( a3 != nullptr )
      *a3 = -1;
    return 0;
  }
  if ( a4 != nullptr )
  {
    v7 = *a4 + 1;
    if ( v7 < 0 )
      v7 = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= sub_10147B80(a1) )
  {
LABEL_26:
    if ( a4 != nullptr )
      *a4 = -1;
    if ( a3 != nullptr )
      *a3 = -1;
    return 0;
  }
  while ( 1 )
  {
    v8 = sub_10147D40(v4, v7);
    v9 = sub_100B5ED0(v8);
    if ( sub_10142F80(v9) == a2 )
      break;
LABEL_17:
    v4 = (int *)a1;
    if ( ++v7 >= sub_10147B80(a1) )
      goto LABEL_22;
  }
  if ( a4 == nullptr )
  {
    if ( v5 != 0 )
    {
      if ( a3 == nullptr )
        return 0;
      *a3 = -2;
      return 0;
    }
    v5 = v8;
    goto LABEL_17;
  }
  *a4 = v7;
  v5 = v8;
LABEL_22:
  if ( v5 == 0 )
    goto LABEL_26;
  if ( a3 != nullptr )
  {
    LOBYTE(v10) = sub_101B0800(v5);
    *a3 = v10;
  }
  return sub_101DF5E0(v5);
}
