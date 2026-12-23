int __cdecl sub_10163350(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // esi
  int result; // eax
  void *v5; // eax

  v3 = *(_DWORD *)(a1 + 24);
  *a2 = 0;
  if ( **(_DWORD **)(a1 + 12) == 912 )
  {
    if ( *(_DWORD *)(v3 + 52) != 0 )
    {
      v5 = sub_100F7CC0();
      result = sub_1018AEA0(*(_DWORD *)(v3 + 52), v5, a2);
      if ( result != 0 )
      {
        *a3 = 16;
        return 1;
      }
    }
    else
    {
      *a3 = -1;
      return 1;
    }
  }
  else
  {
    *a3 = 5;
    return 1;
  }
  return result;
}
