int __cdecl sub_10149FF0(
        const void **a1,
        void **a2,
        size_t *a3,
        unsigned int *a4,
        const char *a5,
        char a6,
        int a7,
        int a8)
{
  int v8; // esi
  int v9; // edi
  const char *v10; // ecx
  int v11; // eax
  int v12; // ebp
  int v13; // ebx
  unsigned int *v14; // ecx
  size_t *v15; // edx
  int v16; // eax
  char *v18; // [esp+24h] [ebp+14h]

  v8 = 0;
  v9 = a8;
  v10 = "<NULL>";
  if ( a5 != nullptr )
    v10 = a5;
  v11 = a8;
  if ( a8 < 0 )
    v11 = -1;
  v18 = (char *)v10;
  v12 = sub_10152EE0(v10, v11);
  v13 = a7 - v12;
  if ( a7 < 0 || v13 < 0 )
    v13 = 0;
  if ( a8 >= 0 )
  {
    if ( a8 >= 0x7FFFFFFF - v13 )
      v9 = 0x7FFFFFFF;
    else
      v9 = v13 + a8;
  }
  if ( (a6 & 1) != 0 )
    v13 = -v13;
  v14 = a4;
  v15 = a3;
  if ( v13 > 0 )
  {
    while ( v9 < 0 || v8 < v9 )
    {
      if ( sub_101495D0(a1, a2, v15, v14, 32) == 0 )
        return 0;
      v14 = a4;
      v15 = a3;
      --v13;
      ++v8;
      if ( v13 <= 0 )
        break;
    }
  }
  while ( v12 != 0 )
  {
    if ( v9 >= 0 && v8 >= v9 )
      break;
    v16 = sub_101495D0(a1, a2, v15, v14, *v18++);
    if ( v16 == 0 )
      return 0;
    v14 = a4;
    v15 = a3;
    ++v8;
    --v12;
  }
  for ( ; v13 < 0; ++v13 )
  {
    if ( v9 >= 0 && v8 >= v9 )
      break;
    if ( sub_101495D0(a1, a2, a3, a4, 32) == 0 )
      return 0;
    ++v8;
  }
  return 1;
}
