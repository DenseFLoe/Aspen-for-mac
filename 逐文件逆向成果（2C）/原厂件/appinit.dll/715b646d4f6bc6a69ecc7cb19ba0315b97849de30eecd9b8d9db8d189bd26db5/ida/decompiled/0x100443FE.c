int __cdecl sub_100443FE(int a1)
{
  int v1; // eax

  v1 = (int)*(&dword_105134A8 + a1);
  if ( v1 != 0 )
    return *(_DWORD *)(v1 + 140);
  else
    return -1;
}
