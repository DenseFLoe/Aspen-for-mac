int *__cdecl sub_101554F0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // ebp
  int v7; // edi
  int *v8; // esi
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  int (__cdecl *v14)(int, int, int, int, int, int); // ecx
  int v15; // eax
  int v16; // ecx

  v6 = a1;
  v7 = 32;
  if ( a1 != 0 )
    v8 = (int *)a1;
  else
    v8 = (int *)sub_101557F0(0, 0, a3);
  if ( v8 == nullptr )
    goto LABEL_32;
  if ( *v8 == 0 )
  {
    v9 = sub_10153640();
    *v8 = (int)v9;
    if ( v9 == nullptr )
      goto LABEL_32;
  }
  if ( v8[1] == 0 )
  {
    v10 = sub_10153640();
    v8[1] = (int)v10;
    if ( v10 == nullptr )
      goto LABEL_32;
  }
  v11 = a2;
  if ( a2 != 0 )
  {
    sub_10153470((void **)v8[2]);
    v8[2] = (int)sub_101533E0(v11);
  }
  if ( v8[2] == 0 )
    goto LABEL_32;
  if ( a5 != 0 )
    v8[8] = a5;
  if ( a6 != 0 )
    v8[7] = a6;
  if ( sub_10164410(*v8, v8[3]) == 0 )
    goto LABEL_32;
  v12 = a4;
  while ( sub_10187500((void *)v8[1], *v8, v8[3], v12, (int)&a1) == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_32;
    v13 = v7--;
    if ( v13 == 0 )
    {
      sub_100F7360(3, 128, 113, (int)"crypto\\bn\\bn_blind.c", 285);
      goto LABEL_32;
    }
    if ( sub_10164410(*v8, v8[3]) == 0 )
      goto LABEL_32;
  }
  v14 = (int (__cdecl *)(int, int, int, int, int, int))v8[8];
  if ( v14 != nullptr && v8[7] != 0 )
    v15 = v14(*v8, *v8, v8[2], v8[3], v12, v8[7]);
  else
    v15 = sub_10185C40(*v8, *v8, v8[2], v8[3], v12);
  if ( v15 == 0
    || (v16 = v8[7]) != 0 && (sub_10181E50(v8[1], v8[1], v16, v12) == 0 || sub_10181E50(*v8, *v8, v8[7], v12) == 0) )
  {
LABEL_32:
    if ( v6 == 0 )
    {
      if ( v8 != nullptr )
      {
        sub_10153470((void **)*v8);
        sub_10153470((void **)v8[1]);
        sub_10153470((void **)v8[2]);
        sub_10153470((void **)v8[3]);
        sub_10147FC0((LPCRITICAL_SECTION)v8[9]);
        sub_100F4610(v8);
      }
      return nullptr;
    }
  }
  return v8;
}
