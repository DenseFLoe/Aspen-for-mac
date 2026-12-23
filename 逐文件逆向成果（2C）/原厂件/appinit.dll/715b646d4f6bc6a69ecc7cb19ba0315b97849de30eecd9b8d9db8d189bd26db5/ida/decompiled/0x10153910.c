int __cdecl sub_10153910(_DWORD *a1, int *a2)
{
  int result; // eax
  int v3; // ecx
  int v4; // edx
  unsigned int *v5; // eax
  int v6; // edi
  unsigned int v7; // edx

  result = a1[1] - a2[1];
  if ( result == 0 )
  {
    v3 = a1[1] - 1;
    v4 = *a2;
    if ( v3 < 0 )
    {
      return 0;
    }
    else
    {
      v5 = (unsigned int *)(v4 + 4 * v3);
      v6 = *a1 - v4;
      while ( 1 )
      {
        v7 = *(unsigned int *)((char *)v5 + v6);
        if ( *v5 != v7 )
          break;
        --v5;
        if ( --v3 < 0 )
          return 0;
      }
      return *v5 < v7 ? 1 : -1;
    }
  }
  return result;
}
