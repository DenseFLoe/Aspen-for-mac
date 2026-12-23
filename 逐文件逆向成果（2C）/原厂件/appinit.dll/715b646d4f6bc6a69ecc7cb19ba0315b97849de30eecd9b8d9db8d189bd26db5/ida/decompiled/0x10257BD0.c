int __cdecl sub_10257BD0(int a1, char *a2, int a3)
{
  _DWORD *v3; // ecx
  char *v4; // edx
  unsigned int v6; // ebx
  char *v7; // eax
  int v8; // edx
  int i; // esi
  char v10; // cl
  int result; // eax

  v3 = (_DWORD *)(a1 + 240);
  v4 = (char *)(a1 + 240);
  if ( a3 != 0 )
  {
    v6 = ((unsigned int)(a3 - 1) >> 4) + 1;
    do
    {
      v7 = a2;
      v8 = v4 - a2;
      for ( i = 16; i != 0; --i )
      {
        v10 = (v7++)[v8];
        *(v7 - 1) ^= v10;
      }
      sub_10257CD0(a2, a1);
      v4 = a2;
      a2 += 16;
      --v6;
    }
    while ( v6 != 0 );
    v3 = (_DWORD *)(a1 + 240);
  }
  *v3 = *(_DWORD *)v4;
  v3[1] = *((_DWORD *)v4 + 1);
  v3[2] = *((_DWORD *)v4 + 2);
  result = *((_DWORD *)v4 + 3);
  v3[3] = result;
  return result;
}
