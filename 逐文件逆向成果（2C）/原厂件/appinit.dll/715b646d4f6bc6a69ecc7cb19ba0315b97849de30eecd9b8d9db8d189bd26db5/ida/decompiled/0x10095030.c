void sub_10095030()
{
  int *v0; // ebp
  int v1; // ebx
  bool v2; // zf
  int v3; // eax
  int i; // esi
  int v5; // eax

  v0 = dword_1054E29C;
  while ( 1 )
  {
    v1 = *v0;
    v2 = *v0 == 0;
    *(v0 - 1) = 0;
    if ( !v2 )
      break;
LABEL_12:
    v0 += 8;
    if ( (int)v0 >= (int)&dword_1054E3DC )
      return;
  }
  while ( 1 )
  {
    v3 = sub_100B5ED0(v1);
    if ( v3 == 0 )
      break;
    if ( *(_DWORD *)(v3 + 4) != 0 )
      *(_DWORD *)(v3 + 4) = 0;
    for ( i = *(_DWORD *)(v3 + 8); i != 0; i = sub_100B5EE0(i) )
    {
      v5 = sub_100B5ED0(i);
      if ( v5 != 0 && *(_DWORD *)(v5 + 8) != 0 )
        *(_DWORD *)(v5 + 8) = 0;
    }
    v1 = sub_100B5EE0(v1);
    if ( v1 == 0 )
      goto LABEL_12;
  }
}
