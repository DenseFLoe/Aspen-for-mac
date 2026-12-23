int __cdecl sub_10027989(int a1, int a2)
{
  char *v2; // edi
  int i; // ebx
  char *v4; // edi
  int j; // ebx

  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 8) = 0;
  strcpy((char *)(a2 + 12), Default);
  strcpy((char *)(a2 + 212), Default);
  *(_DWORD *)(a2 + 724) = 1;
  *(_DWORD *)(a2 + 736) = 1;
  *(_DWORD *)(a2 + 728) = 0;
  *(_DWORD *)(a2 + 732) = 0;
  *(_DWORD *)(a2 + 740) = 0;
  *(_DWORD *)(a2 + 744) = 0;
  *(_DWORD *)(a2 + 748) = 0;
  *(_DWORD *)(a2 + 752) = 0;
  strcpy((char *)(a2 + 756), Default);
  strcpy((char *)(a2 + 773), Default);
  *(_DWORD *)(a2 + 2776) = 0;
  v2 = (char *)(a2 + 2780);
  for ( i = 10; i != 0; --i )
  {
    strcpy(v2, Default);
    v2 += 128;
  }
  *(_DWORD *)(a2 + 4060) = 0;
  strcpy((char *)(a2 + 4064), Default);
  *(_DWORD *)(a2 + 4192) = 0;
  v4 = (char *)(a2 + 4196);
  for ( j = 7; j != 0; --j )
  {
    strcpy(v4, Default);
    v4 += 17;
  }
  *(_DWORD *)(a2 + 4316) = 0;
  *(_DWORD *)(a2 + 4320) = 0;
  *(_DWORD *)(a2 + 4324) = 0;
  *(_DWORD *)(a2 + 4328) = -1;
  *(_DWORD *)(a2 + 4332) = -1;
  *(_DWORD *)(a2 + 4336) = -1;
  *(_DWORD *)(a2 + 4340) = -1;
  *(_DWORD *)(a2 + 4344) = 0;
  return 0;
}
