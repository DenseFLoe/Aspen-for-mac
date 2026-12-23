BOOL __cdecl sub_101DC320(int *a1)
{
  int v1; // esi
  int v2; // eax
  int v3; // ebx
  int *v4; // eax
  unsigned __int8 *v5; // edx
  int v6; // ecx

  v1 = 0;
  if ( sub_10147B80((int)a1) <= 0 )
  {
LABEL_10:
    sub_10147CA0((int)a1, (int)sub_101DBBB0);
    sub_10147D00((int)a1);
    return sub_101DC3C0(a1) != 0;
  }
  else
  {
    while ( 1 )
    {
      v2 = sub_10147D40(a1, v1);
      v3 = *(_DWORD *)(v2 + 4);
      if ( *(_DWORD *)v3 == 1 )
      {
        v4 = *(int **)v2;
        if ( v4 != nullptr && (v5 = (unsigned __int8 *)v4[2]) != nullptr && *v4 >= 2 )
          v6 = v5[1] | (*v5 << 8);
        else
          v6 = 0;
        if ( sub_101DBE30(*(int **)(v3 + 4), v6) == 0 )
          return false;
      }
      if ( ++v1 >= sub_10147B80((int)a1) )
        goto LABEL_10;
    }
  }
}
