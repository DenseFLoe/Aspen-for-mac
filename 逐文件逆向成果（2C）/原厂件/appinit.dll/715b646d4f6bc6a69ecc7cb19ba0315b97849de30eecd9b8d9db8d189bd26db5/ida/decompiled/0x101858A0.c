int __cdecl sub_101858A0(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int (__cdecl *v5)(int, int, int); // eax

  result = sub_10188B50(0, a1, a2, a3, a4);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(a1 + 12) != 0 )
    {
      v5 = sub_10187B30;
      if ( *(_DWORD *)(a3 + 12) != 0 )
        v5 = sub_10187BC0;
      return v5(a1, a1, a3);
    }
    else
    {
      return 1;
    }
  }
  return result;
}
