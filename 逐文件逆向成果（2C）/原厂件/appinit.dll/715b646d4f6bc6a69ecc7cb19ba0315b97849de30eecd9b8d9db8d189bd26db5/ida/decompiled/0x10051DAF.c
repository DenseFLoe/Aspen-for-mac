int __cdecl sub_10051DAF(_DWORD *a1)
{
  int v1; // ecx
  int *v2; // eax

  *a1 = -1;
  v1 = 0;
  v2 = &dword_1054E3E4;
  while ( *(v2 - 1) != 0 || *v2 != 0 || v2[1] != 0 || v2[2] != 0 || v2[3] != 0 || v2[4] != 0 || v2[5] != 0 || v2[6] != 0 )
  {
    v2 += 9;
    ++v1;
    if ( (int)v2 >= (int)dword_1054F1F4 )
      return 13;
  }
  *a1 = v1;
  return 0;
}
