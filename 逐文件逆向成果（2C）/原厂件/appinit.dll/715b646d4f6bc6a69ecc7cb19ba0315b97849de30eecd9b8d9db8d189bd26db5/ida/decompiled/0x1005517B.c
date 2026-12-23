int __cdecl sub_1005517B(int a1, _BYTE *a2, int a3, int a4)
{
  int v4; // esi
  int v5; // ebx
  _BYTE *v6; // edi
  _BYTE *v7; // ebp

  v4 = a3 - 1;
  v5 = 0;
  v6 = a2;
  if ( a3 - 1 > 0 )
  {
    v7 = a2;
    v5 = a3 - 1;
    do
    {
      sub_10055154((char)v7[a1 - (_DWORD)a2], &a3, a4);
      *v7++ = a3;
      --v4;
    }
    while ( v4 != 0 );
    v6 = a2;
  }
  v6[v5] = 0;
  return 0;
}
