int __cdecl sub_10188F20(int *a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  unsigned int v5; // esi
  int i; // edi
  unsigned int v7; // edx
  unsigned int v9; // [esp-4h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-8h]
  int v11; // [esp+1Ch] [ebp+4h]

  v1 = a1[1];
  v9 = *(_DWORD *)(*a1 + 4 * v1 - 4);
  v11 = *a1;
  v10 = v1;
  v2 = sub_101536B0(v9);
  v3 = 32 - v2;
  v4 = v2 % 32;
  v5 = 0;
  for ( i = 0; i < v10; v5 = (((unsigned int)-v4 >> 8) | -v4) & (v7 >> v4) )
  {
    v7 = *(_DWORD *)(v11 + 4 * i++);
    *(_DWORD *)(v11 + 4 * i - 4) = v5 | (v7 << v3);
  }
  return v3;
}
