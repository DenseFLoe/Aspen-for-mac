int __cdecl sub_10199280(int a1)
{
  int v1; // eax
  int v2; // ebx
  int result; // eax
  int v4; // eax
  _DWORD *v5; // esi
  int v6; // ecx
  _DWORD *v7; // eax
  int v8; // edi
  _DWORD *v9; // eax
  int v10; // eax

  v1 = sub_101B07E0(a1, 103, 0, 0);
  *(_DWORD *)(a1 + 156) = v1;
  v2 = 0;
  result = sub_10147B80(v1);
  if ( result > 0 )
  {
    do
    {
      v4 = sub_10147D40(*(int **)(a1 + 156), v2);
      v5 = (_DWORD *)v4;
      v6 = *(_DWORD *)(v4 + 4);
      if ( v6 != 0 )
      {
        if ( *(int *)v6 > 0 )
          *(_DWORD *)(v4 + 12) = **(unsigned __int8 **)(v6 + 8);
        if ( *(int *)v6 > 1 )
          *(_DWORD *)(v4 + 12) |= *(unsigned __int8 *)(*(_DWORD *)(v6 + 8) + 1) << 8;
        *(_DWORD *)(v4 + 12) &= 0x807Fu;
      }
      else
      {
        *(_DWORD *)(v4 + 12) = 32895;
      }
      v7 = *(_DWORD **)v4;
      if ( *v5 != 0 && *v7 == 1 )
      {
        v8 = 0;
        if ( sub_10147B80(v5[2]) <= 0 )
          goto LABEL_16;
        while ( 1 )
        {
          v9 = (_DWORD *)sub_10147D40((int *)v5[2], v8);
          if ( *v9 == 4 )
            break;
          if ( ++v8 >= sub_10147B80(v5[2]) )
            goto LABEL_16;
        }
        v10 = v9[1];
        if ( v10 == 0 )
LABEL_16:
          v10 = sub_1014A760(a1);
        sub_101B1050(*v5, v10);
      }
      ++v2;
      result = sub_10147B80(*(_DWORD *)(a1 + 156));
    }
    while ( v2 < result );
  }
  return result;
}
