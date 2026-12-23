void __cdecl sub_1018E810(int a1)
{
  int v1; // edi
  int v2; // eax
  int v3; // ecx

  if ( *(int *)a1 < 4 )
  {
    sub_1018E780((int *)a1);
    if ( *(int *)a1 < 3 )
    {
      v1 = 0;
      if ( sub_10147B80(*(_DWORD *)(a1 + 8)) <= 0 )
      {
LABEL_10:
        if ( *(_DWORD *)(a1 + 4) != 0 || *(_DWORD *)(a1 + 16) != 0 )
        {
          *(_DWORD *)a1 = 2;
        }
        else if ( *(_DWORD *)a1 != 2 )
        {
          *(_DWORD *)a1 = 0;
        }
      }
      else
      {
        while ( 1 )
        {
          v2 = sub_10147D40(*(int **)(a1 + 8), v1);
          v3 = *(_DWORD *)v2;
          if ( *(_DWORD *)v2 == 3 || v3 == 4 )
            break;
          if ( v3 != 0 || **(_DWORD **)(v2 + 4) != 0 )
            *(_DWORD *)a1 = 2;
          if ( ++v1 >= sub_10147B80(*(_DWORD *)(a1 + 8)) )
            goto LABEL_10;
        }
        *(_DWORD *)a1 = 3;
      }
    }
  }
}
