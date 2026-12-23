void __cdecl sub_1018E780(int *a1)
{
  int v1; // esi
  int v2; // edi
  int v3; // eax
  int v4; // edi

  v1 = a1[1];
  if ( v1 != 0 )
  {
    v2 = 0;
    if ( sub_10147B80(*(_DWORD *)v1) <= 0 )
    {
LABEL_8:
      v4 = 0;
      if ( sub_10147B80(*(_DWORD *)(v1 + 4)) <= 0 )
        return;
      while ( *(_DWORD *)sub_10147D40(*(int **)(v1 + 4), v4) != 1 )
      {
        if ( ++v4 >= sub_10147B80(*(_DWORD *)(v1 + 4)) )
          return;
      }
    }
    else
    {
      while ( 1 )
      {
        v3 = *(_DWORD *)sub_10147D40(*(int **)v1, v2);
        if ( v3 == 4 )
          break;
        if ( v3 == 3 && *a1 < 3 )
          *a1 = 3;
        if ( ++v2 >= sub_10147B80(*(_DWORD *)v1) )
          goto LABEL_8;
      }
    }
    *a1 = 4;
  }
}
