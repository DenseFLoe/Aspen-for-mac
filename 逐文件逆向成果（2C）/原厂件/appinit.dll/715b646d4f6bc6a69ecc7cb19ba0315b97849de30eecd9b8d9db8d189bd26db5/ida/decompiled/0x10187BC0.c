int __cdecl sub_10187BC0(int a1, _DWORD *a2, int *a3)
{
  int v3; // edi
  int result; // eax
  int v5; // eax
  int v6; // edi
  BOOL v7; // ebx

  v3 = a2[3];
  if ( v3 == a3[3] )
  {
    v5 = sub_10153910(a2, a3);
    if ( v5 <= 0 )
    {
      if ( v5 >= 0 )
      {
        sub_101538B0(a1, 0);
        *(_DWORD *)(a1 + 12) = 0;
        return 1;
      }
      else
      {
        v7 = a3[3] == 0;
        result = sub_10187D00(a1, a3, a2);
        *(_DWORD *)(a1 + 12) = v7;
      }
    }
    else
    {
      v6 = a2[3];
      result = sub_10187D00(a1, a2, a3);
      *(_DWORD *)(a1 + 12) = v6;
    }
  }
  else
  {
    result = sub_10187C50(a1, a2, a3);
    *(_DWORD *)(a1 + 12) = v3;
  }
  return result;
}
