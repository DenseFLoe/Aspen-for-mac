int __cdecl sub_101CD450(_DWORD *a1, char *a2)
{
  size_t v3; // eax
  _DWORD *v4; // eax
  int i; // edx

  v3 = 64 - *((_DWORD *)a2 + 28);
  *((_DWORD *)a2 + 10) = -1;
  memset(&a2[*((_DWORD *)a2 + 28) + 48], 0, v3);
  sub_101CD5A0(a2, a2 + 48, *((_DWORD *)a2 + 28));
  v4 = a1;
  for ( i = 8; i != 0; --i )
  {
    *v4 = *(_DWORD *)((char *)v4 + a2 - (char *)a1);
    ++v4;
  }
  sub_10141B90(a2, 0x74u);
  return 1;
}
