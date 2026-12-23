void *__cdecl sub_1000296C(int a1, _DWORD *a2)
{
  _DWORD *v2; // ebx
  int v3; // ebp
  signed int v4; // edi
  void *i; // eax
  void *v7; // esi
  int v8; // eax

  v2 = a2;
  v3 = a1;
  v4 = 2500;
  if ( a1 == 0 )
  {
    v3 = *a2;
    v2 = a2 + 1;
    if ( *a2 == 0 )
      return nullptr;
  }
  for ( i = malloc(0x9C4u); ; i = malloc(v4) )
  {
    v7 = i;
    if ( i == nullptr )
      break;
    memset(i, 0, v4);
    v8 = sub_102CCAF2(v7, v4, v3, v2);
    if ( v8 >= 0 && v8 < v4 )
      return v7;
    v4 *= 2;
    free(v7);
  }
  return nullptr;
}
