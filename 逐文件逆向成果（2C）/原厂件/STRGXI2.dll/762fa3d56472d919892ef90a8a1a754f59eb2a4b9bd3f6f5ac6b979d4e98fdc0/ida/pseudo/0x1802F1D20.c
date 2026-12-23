char __fastcall sub_1802F1D20(_DWORD **a1, int a2)
{
  _DWORD *i; // [rsp+0h] [rbp-58h]

  for ( i = *a1; i != a1[1]; ++i )
  {
    if ( *i == a2 )
      return 0;
  }
  return 1;
}
