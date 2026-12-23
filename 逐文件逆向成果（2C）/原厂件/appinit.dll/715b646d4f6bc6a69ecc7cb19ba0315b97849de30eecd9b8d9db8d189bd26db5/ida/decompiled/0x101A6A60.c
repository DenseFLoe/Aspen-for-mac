int __cdecl sub_101A6A60(int a1, _DWORD *a2)
{
  int result; // eax

  result = sub_10153360(a1, (int)a2);
  if ( result != 0 )
  {
    sub_101538B0(a1 + 20, 0);
    *(_DWORD *)(a1 + 40) = sub_10153680(a2);
    *(_DWORD *)(a1 + 44) = 0;
    return 1;
  }
  return result;
}
