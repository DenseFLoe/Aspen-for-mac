int __cdecl sub_10052003(unsigned int a1)
{
  int v1; // eax

  if ( a1 > 0x63 )
    return 9;
  v1 = dword_1054E3E4[9 * a1];
  dword_1054E3E0[9 * a1] = 0;
  if ( v1 != 0 )
  {
    while ( *(int *)(v1 + 64) > 0 )
    {
      free(*(void **)(dword_1054E3E4[9 * a1] + 4 * *(_DWORD *)(dword_1054E3E4[9 * a1] + 64) - 4));
      *(_DWORD *)(dword_1054E3E4[9 * a1] + 4 * (*(_DWORD *)(dword_1054E3E4[9 * a1] + 64))-- - 4) = 0;
      v1 = dword_1054E3E4[9 * a1];
    }
    free((void *)dword_1054E3E4[9 * a1]);
    dword_1054E3E4[9 * a1] = 0;
  }
  dword_1054E3E8[9 * a1] = 0;
  dword_1054E3EC[9 * a1] = 0;
  dword_1054E3F0[9 * a1] = 0;
  dword_1054E3F4[9 * a1] = 0;
  dword_1054E3F8[9 * a1] = 0;
  dword_1054E3FC[9 * a1] = 0;
  return 0;
}
