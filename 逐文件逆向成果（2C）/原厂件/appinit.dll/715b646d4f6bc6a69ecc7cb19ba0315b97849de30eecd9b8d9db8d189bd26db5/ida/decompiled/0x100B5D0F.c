int __cdecl sub_100B5D0F(int a1)
{
  int result; // eax
  int v2; // edi
  int v3; // ebx
  _DWORD *v4; // esi

  result = a1;
  v2 = 1;
  v3 = 3;
  v4 = (_DWORD *)(a1 + 12);
  if ( a1 != 0 )
  {
    do
    {
      if ( sub_10030881() == 1 )
        *v4 = HIBYTE(*v4) + ((*v4 >> 8) & 0xFF00) + (((*v4 & 0xFF00) + (*v4 << 16)) << 8);
      *v4 += v2;
      if ( sub_10030881() == 1 )
        *v4 = HIBYTE(*v4) + ((*v4 >> 8) & 0xFF00) + (((*v4 & 0xFF00) + (*v4 << 16)) << 8);
      result = 0;
      if ( *v4 != 0 )
        v2 = 0;
      --v4;
      --v3;
    }
    while ( v3 >= 0 && v2 > 0 );
  }
  return result;
}
