int __cdecl sub_101DC1C0(int a1, int Src, int a3)
{
  int v3; // eax
  int v4; // esi
  _DWORD *v5; // ecx
  int v7; // eax

  v3 = sub_101DCBF0(a1, Src, a3);
  v4 = v3;
  if ( v3 != 0 )
  {
    v5 = *(_DWORD **)(v3 + 4);
    if ( v5 != nullptr && (*v5 != 1 || v5[1] == 0) )
    {
      if ( *v5 != 0 )
      {
        if ( v5[1] != 0 )
        {
LABEL_10:
          **(_DWORD **)(v4 + 4) = 0;
          return 1;
        }
      }
      else if ( v5[1] != 0 )
      {
        return 1;
      }
      v7 = sub_10157250();
      *(_DWORD *)(*(_DWORD *)(v4 + 4) + 4) = v7;
      if ( v7 != 0 )
        goto LABEL_10;
    }
  }
  return 0;
}
