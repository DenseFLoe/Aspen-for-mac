void __cdecl sub_101AC130(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // edx
  int v5; // ebx
  _DWORD *v6; // eax

  v4 = a3;
  v5 = 0;
  if ( a3 > 0 )
  {
    v6 = a1;
    v5 = a3;
    do
    {
      *v6 = *(_DWORD *)((char *)v6 + a2 - (_DWORD)a1);
      ++v6;
      --v4;
    }
    while ( v4 != 0 );
  }
  if ( v5 < a4 )
    memset(&a1[v5], 0, 4 * (a4 - v5));
}
