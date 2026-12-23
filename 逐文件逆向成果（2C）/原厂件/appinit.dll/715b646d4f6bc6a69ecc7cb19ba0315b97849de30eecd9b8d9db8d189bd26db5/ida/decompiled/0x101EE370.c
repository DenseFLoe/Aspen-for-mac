int __cdecl sub_101EE370(int *a1, int a2, unsigned int a3)
{
  int v3; // edi
  int result; // eax
  int v5; // ecx
  int v6; // edx
  unsigned int v7; // esi
  bool v8; // cf

  v3 = 0;
  if ( sub_10147B80(*a1) <= 0 )
    return 0;
  while ( 1 )
  {
    result = sub_10147D40((int *)*a1, v3);
    v5 = a2;
    v6 = result + 4;
    v7 = a3 - 4;
    if ( a3 < 4 )
    {
LABEL_5:
      if ( v7 == -4 )
        return result;
    }
    else
    {
      while ( *(_DWORD *)v6 == *(_DWORD *)v5 )
      {
        v6 += 4;
        v5 += 4;
        v8 = v7 < 4;
        v7 -= 4;
        if ( v8 )
          goto LABEL_5;
      }
    }
    if ( *(_BYTE *)v6 == *(_BYTE *)v5
      && (v7 == -3
       || *(_BYTE *)(v6 + 1) == *(_BYTE *)(v5 + 1)
       && (v7 == -2 || *(_BYTE *)(v6 + 2) == *(_BYTE *)(v5 + 2)
                    && (v7 == -1 || *(_BYTE *)(v6 + 3) == *(_BYTE *)(v5 + 3)))) )
    {
      return result;
    }
    if ( ++v3 >= sub_10147B80(*a1) )
      return 0;
  }
}
