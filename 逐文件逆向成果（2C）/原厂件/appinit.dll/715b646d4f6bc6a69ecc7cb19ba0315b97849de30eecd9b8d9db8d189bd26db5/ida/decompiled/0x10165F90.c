int __cdecl sub_10165F90(const char *a1)
{
  int v1; // esi
  int v2; // eax

  v1 = 0;
  while ( 1 )
  {
    v2 = strcmp((&off_1040C448)[2 * v1], a1);
    if ( v2 != 0 )
      v2 = v2 < 0 ? -1 : 1;
    if ( v2 == 0 )
      break;
    if ( (unsigned int)++v1 >= 0xF )
      return 0;
  }
  return dword_1040C44C[2 * v1];
}
