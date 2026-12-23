_DWORD *__cdecl sub_1018F2F0(int *a1)
{
  _DWORD *v1; // esi
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // eax

  v1 = nullptr;
  if ( sub_10142F80(*a1) == 22 )
  {
    v3 = a1[1];
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(*(_DWORD *)(v3 + 8) + 8) != 0 )
        sub_1018F680(v3);
      v4 = 0;
      if ( sub_10147B80(*(_DWORD *)(v3 + 4)) <= 0 )
      {
        return v1;
      }
      else
      {
        while ( 1 )
        {
          v5 = sub_10147D40(*(int **)(v3 + 4), v4);
          v6 = sub_101A78A0(v5);
          if ( v6 == 0 )
            break;
          if ( v1 != nullptr )
            sub_101488A0(v1, v6);
          else
            v1 = (_DWORD *)v6;
          if ( ++v4 >= sub_10147B80(*(_DWORD *)(v3 + 4)) )
            return v1;
        }
        sub_101483B0(v1);
        return nullptr;
      }
    }
    else
    {
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(46, 133, 108, (int)"crypto\\cms\\cms_sd.c", 26);
    return nullptr;
  }
}
