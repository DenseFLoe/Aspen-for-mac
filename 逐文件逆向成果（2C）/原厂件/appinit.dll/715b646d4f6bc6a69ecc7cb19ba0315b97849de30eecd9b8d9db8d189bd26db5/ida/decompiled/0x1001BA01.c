int __cdecl sub_1001BA01(_WORD *a1, int a2)
{
  _WORD *v2; // ecx
  int v3; // edx
  unsigned int v4; // esi
  _WORD *v5; // ecx

  v2 = a1;
  v3 = 0;
  v4 = (unsigned int)a1 + a2;
  while ( (unsigned int)v2 < v4 )
  {
    v5 = (_WORD *)((char *)v2 + *((unsigned __int8 *)v2 + 1));
    ++v3;
    while ( *v5 != 0 && (unsigned int)v5 < v4 )
      v5 = (_WORD *)((char *)v5 + 1);
    v2 = v5 + 1;
  }
  return v3;
}
