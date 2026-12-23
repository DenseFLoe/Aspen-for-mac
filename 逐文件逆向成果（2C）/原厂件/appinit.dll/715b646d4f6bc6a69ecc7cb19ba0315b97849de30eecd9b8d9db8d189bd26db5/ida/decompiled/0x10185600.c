int __cdecl sub_10185600(int a1, int a2, int a3, int a4, int a5)
{
  int result; // eax
  int (__cdecl *v6)(int, int, int); // eax

  result = sub_10187B30(a1, a2, a3);
  if ( result != 0 )
  {
    result = sub_10188B50(0, a1, a1, a4, a5);
    if ( result != 0 )
    {
      if ( *(_DWORD *)(a1 + 12) != 0 )
      {
        v6 = sub_10187B30;
        if ( *(_DWORD *)(a4 + 12) != 0 )
          v6 = sub_10187BC0;
        return v6(a1, a1, a4);
      }
      else
      {
        return 1;
      }
    }
  }
  return result;
}
