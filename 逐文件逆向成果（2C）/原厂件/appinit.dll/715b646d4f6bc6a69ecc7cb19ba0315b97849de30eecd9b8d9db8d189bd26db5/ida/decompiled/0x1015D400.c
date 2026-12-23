int __cdecl sub_1015D400(int a1, int a2)
{
  int v2; // edi
  _DWORD *v4; // eax
  int v5; // ebx
  int i; // esi
  int v7; // eax

  v2 = 0;
  if ( *(_DWORD *)(a2 + 12) != 0 && sub_10148AF0(a1, (int)"-", 1) != 1
    || sub_101535C0(a2) && sub_10148AF0(a1, (int)"0", 1) != 1 )
  {
    return 0;
  }
  v4 = (_DWORD *)a2;
  v5 = *(_DWORD *)(a2 + 4) - 1;
  if ( v5 >= 0 )
  {
    while ( 2 )
    {
      for ( i = 28; i >= 0; i -= 4 )
      {
        v7 = (*(_DWORD *)(*v4 + 4 * v5) >> i) & 0xF;
        if ( v2 != 0 || v7 != 0 )
        {
          if ( sub_10148AF0(a1, (int)&a0123456789abcd_4[v7], 1) != 1 )
            return 0;
          v2 = 1;
        }
        v4 = (_DWORD *)a2;
      }
      if ( --v5 >= 0 )
        continue;
      break;
    }
  }
  return 1;
}
