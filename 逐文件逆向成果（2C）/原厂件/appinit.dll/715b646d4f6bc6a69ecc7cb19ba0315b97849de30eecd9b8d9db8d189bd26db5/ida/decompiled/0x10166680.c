int __cdecl sub_10166680(void *a1, int a2, int a3)
{
  int v3; // esi
  int v4; // ebx
  void **v6; // eax
  void **v7; // edi
  int v8; // ebp
  int v9; // [esp+8h] [ebp-4h]

  v3 = a3;
  v9 = 0;
  v4 = -1;
  if ( sub_10153680(*(_DWORD **)(a3 + 8)) <= 10000 )
  {
    v6 = (void **)sub_10163ED0();
    v7 = v6;
    if ( v6 != nullptr )
    {
      sub_10163F60(v6);
      v8 = sub_10163E60(v7);
      if ( v8 != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) != 0 )
        {
          if ( (*(_BYTE *)(v3 + 28) & 1) == 0
            || (v9 = sub_101819E0(v3 + 32, *(LPCRITICAL_SECTION *)(v3 + 72), *(_DWORD *)(v3 + 8), (int)v7),
                sub_10153870(*(_DWORD *)(v3 + 24), 4),
                v9 != 0) )
          {
            if ( sub_1018DEB0(v3, a2, &a3) == 0 || a3 != 0 )
            {
              sub_100F7360(5, 102, 102, (int)"crypto\\dh\\dh_key.c", 196);
            }
            else if ( (*(int (__cdecl **)(int, int, int, _DWORD, _DWORD, void **, int))(*(_DWORD *)(v3 + 64) + 12))(
                        v3,
                        v8,
                        a2,
                        *(_DWORD *)(v3 + 24),
                        *(_DWORD *)(v3 + 8),
                        v7,
                        v9) != 0 )
            {
              v4 = sub_10153190(v8, a1);
            }
            else
            {
              sub_100F7360(5, 102, 3, (int)"crypto\\dh\\dh_key.c", 202);
            }
          }
        }
        else
        {
          sub_100F7360(5, 102, 100, (int)"crypto\\dh\\dh_key.c", 183);
        }
      }
      sub_10163DE0(v7);
      sub_10163E20(v7);
    }
    return v4;
  }
  else
  {
    sub_100F7360(5, 102, 103, (int)"crypto\\dh\\dh_key.c", 170);
    return -1;
  }
}
