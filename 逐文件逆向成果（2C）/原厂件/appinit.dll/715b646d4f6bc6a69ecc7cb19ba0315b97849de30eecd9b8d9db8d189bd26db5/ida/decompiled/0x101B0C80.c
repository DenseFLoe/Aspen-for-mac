int __cdecl sub_101B0C80(int a1, int *a2)
{
  int v2; // ecx

  v2 = *a2;
  if ( a1 == 1 )
  {
    *(_DWORD *)(v2 + 8) = 0;
  }
  else if ( a1 == 3 )
  {
    sub_10198730(*(_DWORD *)(v2 + 8));
    return 1;
  }
  return 1;
}
