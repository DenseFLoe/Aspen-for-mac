int __cdecl sub_1018FFC0(int a1, int **a2)
{
  int *v2; // ecx
  int v3; // eax
  int v4; // esi

  if ( a1 == 2 )
  {
    v2 = *a2;
    v3 = **a2;
    if ( v3 == 0 )
    {
      v4 = v2[1];
      sub_100F59D0(*(void **)(v4 + 20));
      sub_101A98B0(*(_DWORD *)(v4 + 16));
      sub_100F60F0(*(void ***)(v4 + 24));
      return 1;
    }
    if ( v3 == 2 || v3 == 3 )
      sub_100F46D0(*(void **)(v2[1] + 16), *(_DWORD *)(v2[1] + 20));
  }
  return 1;
}
