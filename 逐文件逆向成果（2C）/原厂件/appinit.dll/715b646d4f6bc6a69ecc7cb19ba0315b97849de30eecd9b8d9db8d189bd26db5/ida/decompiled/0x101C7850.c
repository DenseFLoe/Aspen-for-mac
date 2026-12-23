int __cdecl sub_101C7850(_DWORD *a1, char *a2)
{
  int v2; // ecx
  _DWORD *v3; // eax
  char *v4; // edx
  int i; // esi

  v2 = *((_DWORD *)a2 + 56);
  *((_DWORD *)a2 + 20) = -1;
  *((_DWORD *)a2 + 21) = -1;
  memset(&a2[v2 + 96], 0, 128 - v2);
  sub_101C79F0(a2, a2 + 96, *((_DWORD *)a2 + 56));
  v3 = a1;
  v4 = (char *)(a2 - (char *)a1);
  for ( i = 8; i != 0; --i )
  {
    *v3 = *(_DWORD *)((char *)v3 + (_DWORD)v4);
    v3[1] = *(_DWORD *)((char *)v3 + (_DWORD)v4 + 4);
    v3 += 2;
  }
  sub_10141B90(a2, 0xE8u);
  return 1;
}
