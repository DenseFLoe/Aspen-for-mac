int __cdecl sub_100A88E0(_BYTE *a1, int a2, int a3)
{
  _DWORD *v3; // ebp
  int i; // ecx
  int v7; // edx

  v3 = dword_10536410;
  if ( dword_10536410 == nullptr )
  {
    if ( sub_100A8820() != 0 )
      return -1;
    v3 = dword_10536410;
    dword_1040A0EC = 0;
    if ( dword_10536410 == nullptr )
      return -1;
  }
  for ( i = a2; i != 0; *(_DWORD *)a3 = v7 ^ (*(_DWORD *)a3 >> 8) )
  {
    v7 = v3[(unsigned __int8)(*(_DWORD *)a3 ^ *a1)];
    --i;
    ++a1;
  }
  return *(_DWORD *)a3;
}
