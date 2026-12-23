int __cdecl sub_10199B50(int *a1, unsigned int a2, int a3)
{
  char **v3; // eax
  int v5; // esi
  int v6; // ebx
  int *v7; // eax
  int v8; // [esp+8h] [ebp+8h]

  v3 = sub_10142E50(a2);
  if ( v3 == nullptr )
    return -2;
  v8 = (int)v3;
  if ( a1 == nullptr )
    return -1;
  v5 = a3 + 1;
  if ( a3 + 1 < 0 )
    v5 = 0;
  v6 = sub_10147B80((int)a1);
  if ( v5 >= v6 )
    return -1;
  while ( 1 )
  {
    v7 = (int *)sub_10147D40(a1, v5);
    if ( sub_1015DB80(*v7, v8) == 0 )
      break;
    if ( ++v5 >= v6 )
      return -1;
  }
  return v5;
}
