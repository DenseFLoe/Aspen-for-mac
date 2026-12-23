int __cdecl sub_1015F9B0(int a1, _DWORD *a2, int a3)
{
  BOOL v3; // ebp
  void *v4; // ebx
  void *v5; // eax
  void *v6; // eax

  v3 = a3;
  if ( a3 == -1 )
    v3 = a2[9] != 0;
  v4 = (void *)a2[2];
  if ( v4 == nullptr
    || sub_101534D0((int)v4, 2) != 0 && sub_101534D0((int)v4, 1) == 0
    || (v4 = sub_101533E0((int)v4)) != nullptr )
  {
    sub_101531D0(*(void ***)(a1 + 8));
    *(_DWORD *)(a1 + 8) = v4;
    if ( sub_1015F950((void ***)(a1 + 12), a2[3]) != 0 )
    {
      if ( !v3 )
      {
        *(_DWORD *)(a1 + 16) = a2[4];
        return 1;
      }
      if ( sub_1015F950((void ***)(a1 + 36), a2[9]) != 0 && sub_1015F950((void ***)(a1 + 40), a2[10]) != 0 )
      {
        sub_100F4610(*(void **)(a1 + 44));
        *(_DWORD *)(a1 + 44) = 0;
        *(_DWORD *)(a1 + 48) = 0;
        v5 = (void *)a2[11];
        if ( v5 != nullptr )
        {
          v6 = sub_10152A70(v5, a2[12]);
          *(_DWORD *)(a1 + 44) = v6;
          if ( v6 != nullptr )
          {
            *(_DWORD *)(a1 + 48) = a2[12];
            return 1;
          }
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
