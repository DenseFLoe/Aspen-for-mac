int __cdecl sub_1014A460(int a1, _DWORD *a2)
{
  void (__cdecl *v2)(int); // eax
  int v3; // eax
  void (__cdecl *v4)(int); // eax
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int (__cdecl *v11)(int, _DWORD *); // eax
  int (__cdecl *v12)(int, _DWORD *); // eax

  if ( a1 != 0 && a2 != nullptr )
  {
    if ( *a2 != *(_DWORD *)a1 )
    {
      v2 = *(void (__cdecl **)(int))(*(_DWORD *)a1 + 12);
      if ( v2 != nullptr )
        v2(a1);
      v3 = *(_DWORD *)(a1 + 12);
      if ( v3 != 0 )
      {
        v4 = *(void (__cdecl **)(int))(*(_DWORD *)v3 + 192);
        if ( v4 != nullptr )
          v4(a1);
      }
      if ( sub_10142760(*(_DWORD **)(a1 + 4)) == 0 )
        return 0;
      *(_DWORD *)(a1 + 4) = 0;
    }
    v5 = a2[3];
    if ( v5 == 0 )
      goto LABEL_35;
    v6 = sub_100F5B70(v5);
    sub_10164C60(*(void **)(a1 + 12));
    v7 = sub_10164DC0(v6);
    *(_DWORD *)(a1 + 12) = v7;
    if ( v7 != 0 && sub_10164A20(v7, a2[3]) != 0 )
    {
      if ( a2[4] == 0
        || (sub_101652F0(*(void **)(a1 + 16)), v9 = sub_101655F0(a2[3]), *(_DWORD *)(a1 + 16) = v9, v9 != 0)
        && sub_101651E0(v9, a2[4]) != 0 )
      {
        if ( a2[5] == 0
          || (*(_DWORD *)(a1 + 20) != 0 || (v10 = sub_10153640(v8), *(_DWORD *)(a1 + 20) = v10, v10 != 0))
          && sub_10153360(*(_DWORD *)(a1 + 20), a2[5]) != 0
          && ((v11 = *(int (__cdecl **)(int, _DWORD *))(*(_DWORD *)a2[3] + 188)) == nullptr || v11(a1, a2) != 0) )
        {
LABEL_35:
          *(_DWORD *)(a1 + 24) = a2[6];
          *(_DWORD *)(a1 + 28) = a2[7];
          *(_DWORD *)(a1 + 8) = a2[2];
          *(_DWORD *)(a1 + 36) = a2[9];
          if ( sub_10154C90(8, a1 + 40, a2 + 10) != 0 )
          {
            if ( *a2 != *(_DWORD *)a1 )
            {
              if ( a2[1] != 0 && sub_10142810((_DWORD *)a2[1]) == 0 )
                return 0;
              *(_DWORD *)(a1 + 4) = a2[1];
              *(_DWORD *)a1 = *a2;
            }
            v12 = *(int (__cdecl **)(int, _DWORD *))(*a2 + 16);
            if ( v12 == nullptr || v12(a1, a2) != 0 )
              return a1;
          }
        }
      }
    }
  }
  else
  {
    sub_100F7360(16, 178, 67, (int)"crypto\\ec\\ec_key.c", 76);
  }
  return 0;
}
