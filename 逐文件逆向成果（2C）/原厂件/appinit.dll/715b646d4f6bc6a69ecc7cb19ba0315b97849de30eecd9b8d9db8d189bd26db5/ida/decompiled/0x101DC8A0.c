int __cdecl sub_101DC8A0(int a1, char *a2, char *a3, int a4)
{
  int v4; // eax

  if ( a1 != 0 && a2 != nullptr && a3 != nullptr )
  {
    if ( *(_DWORD *)a1 != 0 )
    {
      if ( *(_DWORD *)a1 == 1 && sub_101DC820(a2, **(_DWORD **)(a1 + 4), a4, 0) != 0 )
      {
        v4 = sub_101DC820(a3, *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4), a4, 0xFFu);
        goto LABEL_8;
      }
    }
    else if ( sub_101DC820(a2, *(_DWORD *)(a1 + 4), a4, 0) != 0 )
    {
      v4 = sub_101DC820(a3, *(_DWORD *)(a1 + 4), a4, 0xFFu);
LABEL_8:
      if ( v4 != 0 )
        return 1;
    }
    return 0;
  }
  return 0;
}
