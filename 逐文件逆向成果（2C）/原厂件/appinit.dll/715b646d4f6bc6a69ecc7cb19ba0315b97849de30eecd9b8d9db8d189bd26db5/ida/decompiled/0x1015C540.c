int __cdecl sub_1015C540(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  char v5; // si
  unsigned int v6; // ebp
  int v7; // edx
  int v8; // esi
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ebx
  char v12; // [esp+8h] [ebp-4h]
  int v13; // [esp+14h] [ebp+8h]

  v2 = 0;
  if ( a2 == 0 )
    return -1;
  if ( a1[1] == 0 )
    return 0;
  v4 = sub_101536B0(a2);
  v5 = 32 - v4;
  v12 = 32 - v4;
  v6 = a2 << (32 - v4);
  if ( sub_1015C7C0(a1, a1, 32 - v4) == 0 )
    return -1;
  v7 = a1[1] - 1;
  v13 = v7;
  if ( v7 >= 0 )
  {
    do
    {
      v8 = *(_DWORD *)(*a1 + 4 * v7);
      v9 = sub_1018B940(v2, v8, v6);
      v2 = v8 - v6 * v9;
      *(_DWORD *)(*a1 + 4 * v13) = v9;
      v7 = v13 - 1;
      v13 = v7;
    }
    while ( v7 >= 0 );
    v5 = v12;
  }
  v10 = a1[1];
  if ( v10 > 0 && *(_DWORD *)(*a1 + 4 * v10 - 4) == 0 )
    a1[1] = v10 - 1;
  v11 = v2 >> v5;
  if ( a1[1] == 0 )
    a1[3] = 0;
  return v11;
}
