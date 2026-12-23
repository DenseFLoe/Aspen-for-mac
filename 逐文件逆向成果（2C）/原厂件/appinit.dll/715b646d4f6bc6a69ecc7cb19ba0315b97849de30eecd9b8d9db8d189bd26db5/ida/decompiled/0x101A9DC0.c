BOOL __cdecl sub_101A9DC0(int a1, _DWORD *a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // ebx
  int v6; // esi
  int v7; // eax

  if ( *(_DWORD *)(a3 + 24) != 0 )
  {
    v5 = a2;
    if ( a2 == nullptr )
      v5 = (_DWORD *)sub_1001A940(a1);
    v6 = 0;
    if ( sub_10147B80(*(_DWORD *)(a3 + 24)) <= 0 )
    {
      return false;
    }
    else
    {
      while ( 1 )
      {
        v7 = sub_10147D40(*(int **)(a3 + 24), v6);
        if ( *(_DWORD *)v7 == 4 && sub_101A72D0(v5, *(_DWORD **)(v7 + 4)) == 0 )
          break;
        if ( ++v6 >= sub_10147B80(*(_DWORD *)(a3 + 24)) )
          return false;
      }
      return true;
    }
  }
  else if ( a2 != nullptr )
  {
    v4 = (_DWORD *)sub_1001A940(a1);
    return sub_101A72D0(a2, v4) == 0;
  }
  else
  {
    return true;
  }
}
