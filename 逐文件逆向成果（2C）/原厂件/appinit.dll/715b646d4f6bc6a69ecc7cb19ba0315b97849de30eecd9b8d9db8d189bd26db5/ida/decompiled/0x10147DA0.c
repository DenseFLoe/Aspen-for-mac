int __cdecl sub_10147DA0(_DWORD *a1, int a2)
{
  int v2; // eax
  int v3; // ebx

  v2 = a1[1];
  v3 = *(_DWORD *)(v2 + 4 * a2);
  if ( a2 != *a1 - 1 )
    memmove((void *)(v2 + 4 * a2), (const void *)(v2 + 4 * a2 + 4), 4 * (*a1 - a2) - 4);
  --*a1;
  return v3;
}
