int __cdecl sub_101DE410(int *a1, unsigned int a2, int a3)
{
  char **v3; // eax
  int *v5; // ebp
  int v6; // esi
  int v7; // edi
  int v8; // esi
  int *v9; // eax
  int v10; // [esp+8h] [ebp+8h]

  v3 = sub_10142E50(a2);
  if ( v3 == nullptr )
    return -2;
  v10 = (int)v3;
  if ( a1 == nullptr )
    return -1;
  v5 = (int *)*a1;
  v6 = a3;
  if ( a3 < 0 )
    v6 = -1;
  v7 = sub_10147B80(*a1);
  v8 = v6 + 1;
  if ( v8 >= v7 )
    return -1;
  while ( 1 )
  {
    v9 = (int *)sub_10147D40(v5, v8);
    if ( sub_1015DB80(*v9, v10) == 0 )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
