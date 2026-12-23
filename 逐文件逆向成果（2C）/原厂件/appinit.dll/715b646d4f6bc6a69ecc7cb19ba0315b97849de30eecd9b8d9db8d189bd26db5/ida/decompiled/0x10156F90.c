int __cdecl sub_10156F90(_DWORD *a1)
{
  _DWORD *v1; // esi
  void *v2; // ebx
  int v3; // ebp
  int v4; // edi
  int *v5; // esi
  _DWORD *v6; // eax
  int v7; // eax
  int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+Ch] [ebp-8h]
  int v11; // [esp+10h] [ebp-4h]

  v1 = a1;
  v2 = nullptr;
  v11 = 0;
  v10 = sub_10147B80(a1[12]);
  if ( v10 > 0 )
  {
    v2 = (void *)sub_10163ED0();
    if ( v2 != nullptr )
    {
      v3 = a1[7];
      v4 = 0;
      v9 = a1[8];
      while ( 1 )
      {
        v5 = (int *)sub_10147D40((int *)v1[12], v4);
        if ( v5[3] == 0 )
        {
          v6 = sub_10153740();
          v5[3] = (int)v6;
          if ( v6 == nullptr )
            break;
        }
        if ( sub_10187DD0(v5[3], v3, v9, v2) == 0 )
          break;
        v7 = *v5;
        v3 = v5[3];
        v1 = a1;
        ++v4;
        v9 = v7;
        if ( v4 >= v10 )
        {
          v11 = 1;
          break;
        }
      }
    }
  }
  sub_10163E20(v2);
  return v11;
}
