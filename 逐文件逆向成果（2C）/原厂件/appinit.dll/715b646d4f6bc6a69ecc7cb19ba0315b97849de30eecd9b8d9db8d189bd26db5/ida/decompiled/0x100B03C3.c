int __cdecl sub_100B03C3(char *Str2, _DWORD *a2)
{
  size_t v2; // ebx
  int v3; // edi
  int v4; // esi
  size_t v5; // ecx
  unsigned int v6; // eax

  v2 = strlen(Str2);
  v3 = 0;
  v4 = 1;
  *a2 = 0;
  if ( v2 <= strlen("TeI^%") && (v2 != strlen("TeI^%") || strcmp("TeI^%", Str2) >= 0) )
  {
    v5 = v2 - 1;
    if ( (int)(v2 - 1) < 0 )
    {
LABEL_9:
      *a2 = v3;
      return 0;
    }
    while ( 1 )
    {
      v6 = Str2[v5] - 32;
      if ( v6 >= 0x5F )
        break;
      v3 += v4 * v6;
      if ( v5 != 0 )
        v4 *= 95;
      if ( (--v5 & 0x80000000) != 0 )
        goto LABEL_9;
    }
  }
  return -3;
}
