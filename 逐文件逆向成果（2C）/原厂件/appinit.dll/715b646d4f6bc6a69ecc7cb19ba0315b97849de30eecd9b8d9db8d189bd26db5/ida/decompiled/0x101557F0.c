_DWORD *__cdecl sub_101557F0(int a1, int a2, int a3)
{
  _DWORD *v3; // esi
  struct _RTL_CRITICAL_SECTION *v5; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax

  v3 = sub_100F4840(0x28u);
  if ( v3 != nullptr )
  {
    v5 = sub_10147FF0();
    v3[9] = v5;
    if ( v5 != nullptr )
    {
      v3[4] = GetCurrentThreadId();
      if ( (a1 == 0 || (v6 = sub_101533E0(a1), *v3 = v6, v6 != nullptr))
        && (a2 == 0 || (v7 = sub_101533E0(a2), v3[1] = v7, v7 != nullptr))
        && (v8 = sub_101533E0(a3), v3[3] = v8, v8 != nullptr) )
      {
        if ( sub_101534D0(a3, 4) != 0 )
          sub_10153870(v3[3], 4);
        v3[5] = -1;
        return v3;
      }
      else
      {
        sub_101556B0(v3);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(3, 102, 65, (int)"crypto\\bn\\bn_blind.c", 43);
      sub_100F4610(v3);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(3, 102, 65, (int)"crypto\\bn\\bn_blind.c", 37);
    return nullptr;
  }
}
