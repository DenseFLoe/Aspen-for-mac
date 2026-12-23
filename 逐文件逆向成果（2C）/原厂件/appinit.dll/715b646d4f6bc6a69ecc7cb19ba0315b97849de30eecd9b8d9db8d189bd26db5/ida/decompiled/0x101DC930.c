int __cdecl sub_101DC930(_DWORD *a1, int a2, int *a3, int a4)
{
  int v4; // ebx
  _DWORD *v5; // edi

  v4 = 0;
  if ( sub_10147B80((int)a3) <= 0 )
    return 1;
  while ( 1 )
  {
    v5 = (_DWORD *)sub_10147D40(a3, v4);
    sub_10148E40((int)a1, (int)"%*s", a2, Default);
    if ( *v5 != 0 )
      break;
    if ( sub_101DCA30(a1, a4, 0, v5[1]) == 0 )
      return 0;
    sub_10148E40((int)a1, (int)"/%d\n", 8 * *(_DWORD *)v5[1] - (*(_DWORD *)(v5[1] + 12) & 7));
LABEL_9:
    if ( ++v4 >= sub_10147B80((int)a3) )
      return 1;
  }
  if ( *v5 != 1 )
    goto LABEL_9;
  if ( sub_101DCA30(a1, a4, 0, *(_DWORD *)v5[1]) != 0 )
  {
    sub_101488F0(a1, (int)"-");
    if ( sub_101DCA30(a1, a4, 255, *(_DWORD *)(v5[1] + 4)) != 0 )
    {
      sub_101488F0(a1, (int)"\n");
      goto LABEL_9;
    }
  }
  return 0;
}
