int __cdecl sub_100F4A90(int a1, _DWORD *a2, void *a3)
{
  _DWORD *v3; // edi
  void *v4; // ebx
  _DWORD *v6; // eax
  size_t v7; // eax
  bool v8; // zf
  void *v9; // eax
  int v10; // eax
  int v11; // eax

  sub_10142480(a1, 2);
  v3 = a2;
  if ( *(_DWORD *)(a1 + 4) == 0 || *(_DWORD *)a1 == 0 || a2 != nullptr && *a2 != **(_DWORD **)a1 )
  {
    if ( a2 != nullptr )
    {
      sub_10142760(*(void **)(a1 + 4));
      v4 = a3;
      if ( a3 != nullptr )
      {
        if ( sub_10142810(a3) == 0 )
        {
          sub_100F7360(6, 128, 134, "crypto\\evp\\digest.c", 88);
          return 0;
        }
      }
      else
      {
        v4 = (void *)sub_10142670(*a2);
      }
      if ( v4 != nullptr )
      {
        v3 = (_DWORD *)sub_10142620(v4, *a2);
        if ( v3 == nullptr )
        {
          sub_100F7360(6, 128, 134, "crypto\\evp\\digest.c", 100);
          sub_10142760(v4);
          return 0;
        }
        *(_DWORD *)(a1 + 4) = v4;
      }
      else
      {
        *(_DWORD *)(a1 + 4) = 0;
      }
    }
    else
    {
      v3 = *(_DWORD **)a1;
      if ( *(_DWORD *)a1 == 0 )
      {
        sub_100F7360(6, 128, 139, "crypto\\evp\\digest.c", 115);
        return 0;
      }
    }
    v6 = *(_DWORD **)a1;
    if ( *(_DWORD **)a1 != v3 )
    {
      if ( v6 != nullptr )
      {
        v7 = v6[10];
        if ( v7 != 0 )
        {
          sub_100F46D0(*(void **)(a1 + 12), v7);
          *(_DWORD *)(a1 + 12) = 0;
        }
      }
      v8 = (*(_DWORD *)(a1 + 8) & 0x100) == 0;
      *(_DWORD *)a1 = v3;
      if ( v8 && v3[10] != 0 )
      {
        *(_DWORD *)(a1 + 20) = v3[5];
        v9 = sub_100F4840(v3[10]);
        *(_DWORD *)(a1 + 12) = v9;
        if ( v9 == nullptr )
        {
          sub_100F7360(6, 128, 65, "crypto\\evp\\digest.c", 131);
          return 0;
        }
      }
    }
  }
  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 != 0 )
  {
    v11 = sub_100F5EF0(v10, -1, 248, 7, 0, a1);
    if ( v11 <= 0 && v11 != -2 )
      return 0;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    return 1;
  else
    return (*(int (__cdecl **)(int))(*(_DWORD *)a1 + 16))(a1);
}
