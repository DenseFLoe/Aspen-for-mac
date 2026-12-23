int __cdecl sub_10044B1C(int a1)
{
  int v1; // ecx
  int v3; // ecx
  int v4; // edi
  int v5; // ecx
  int v6; // edi

  v1 = (int)*(&dword_105134A8 + a1);
  if ( v1 == 0 )
    return -1;
  sub_10042BB6(&dword_10513498, (char *)(v1 + 4), (char *)(v1 + 7185), *(_DWORD *)(v1 + 19572), *(_DWORD *)(v1 + 72));
  if ( *((_DWORD *)*(&dword_105134A8 + a1) + 4882) != 0 )
    sub_1007E34F((char *)*(&dword_105134A8 + a1) + 19528);
  if ( *((_DWORD *)*(&dword_105134A8 + a1) + 296) != 0 )
  {
    v3 = 1184;
    v4 = 1184;
    do
    {
      free(*(void **)((char *)*(&dword_105134A8 + a1) + v3));
      v4 += 4;
      v3 = v4;
    }
    while ( *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v4) != 0 );
  }
  if ( *((_DWORD *)*(&dword_105134A8 + a1) + 2843) != 0 )
  {
    v5 = 11372;
    v6 = 11372;
    do
    {
      free(*(void **)((char *)*(&dword_105134A8 + a1) + v5));
      v6 += 4;
      v5 = v6;
    }
    while ( *(_DWORD *)((char *)*(&dword_105134A8 + a1) + v6) != 0 );
  }
  free(*(&dword_105134A8 + a1));
  --dword_10513490;
  *(&dword_105134A8 + a1) = nullptr;
  return 0;
}
