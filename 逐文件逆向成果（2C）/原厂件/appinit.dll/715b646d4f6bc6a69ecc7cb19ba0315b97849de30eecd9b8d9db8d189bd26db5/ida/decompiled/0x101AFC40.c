int __cdecl sub_101AFC40(int a1, int a2, int a3)
{
  _DWORD *v3; // ebp
  int v4; // esi
  int v6; // ebx
  int v7; // edi
  unsigned int v8; // ecx
  int i; // edx

  v3 = (_DWORD *)a1;
  v4 = 0;
  if ( sub_101535C0(a1) )
    return 0;
  v6 = *(_DWORD *)(a1 + 4) - 1;
  if ( v6 >= 0 )
  {
    v7 = 32 * v6;
    do
    {
      if ( *(_DWORD *)(*v3 + 4 * v6) != 0 )
      {
        v8 = 0x80000000;
        for ( i = 31; i >= 0; --i )
        {
          if ( (v8 & *(_DWORD *)(*v3 + 4 * v6)) != 0 )
          {
            if ( v4 < a3 )
            {
              *(_DWORD *)(a2 + 4 * v4) = v7 + i;
              v3 = (_DWORD *)a1;
            }
            ++v4;
          }
          v8 >>= 1;
        }
      }
      v7 -= 32;
      --v6;
    }
    while ( v6 >= 0 );
  }
  if ( v4 < a3 )
  {
    ++v4;
    *(_DWORD *)(a2 + 4 * v4 - 4) = -1;
  }
  return v4;
}
