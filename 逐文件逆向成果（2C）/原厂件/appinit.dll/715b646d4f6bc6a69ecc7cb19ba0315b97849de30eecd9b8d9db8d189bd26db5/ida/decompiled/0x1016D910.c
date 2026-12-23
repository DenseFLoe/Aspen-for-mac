int __cdecl sub_1016D910(int a1, _DWORD *a2, int a3, int a4, int a5, int a6)
{
  int v7; // ecx
  int result; // eax
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ecx
  int v19; // ebx
  void *v20; // ecx
  struct _RTL_CRITICAL_SECTION *v21; // [esp-2Ch] [ebp-30h]
  int v22; // [esp+8h] [ebp+4h]

  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 != 0 && *(_DWORD *)(a1 + 32) > *(_DWORD *)(v7 + 32) )
  {
    sub_100F7360(36, 120, 131, (int)"crypto\\rand\\rand_lib.c", 145);
    return 0;
  }
  v9 = *(_DWORD *)(a1 + 24);
  if ( v9 != 0 )
  {
    *(_DWORD *)(v9 + 24) = a3;
  }
  else
  {
    result = sub_1016DE10(a3, a4, a5);
    v9 = result;
    if ( result == 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 4) != 0 )
  {
    v10 = *(_DWORD *)(v9 + 20);
    v11 = *(_DWORD *)(v9 + 24);
    if ( v10 >= v11 )
      v12 = 0;
    else
      v12 = v11 - v10;
    v13 = *(_DWORD *)(v9 + 4);
    v14 = (v12 + 7) >> 3;
    if ( v14 <= *(_DWORD *)(v9 + 16) - v13 )
    {
      v15 = *(_DWORD *)(v9 + 12);
      if ( v13 < v15 )
      {
        v16 = v15 - v13;
        if ( v14 < v16 )
          v14 = v16;
      }
    }
    else
    {
      sub_100F7360(36, 115, 125, (int)"crypto\\rand\\rand_lib.c", 619);
      v14 = 0;
    }
    v22 = sub_1016DC20(v9, v14);
    if ( v22 == 0 )
      goto LABEL_22;
    v17 = 0;
    sub_10182D30(*(LPCRITICAL_SECTION *)(a1 + 4));
    if ( sub_10182370(*(_DWORD *)(a1 + 4), v22, v14, a6, 0, 0) != 0 )
      v17 = v14;
    v21 = *(struct _RTL_CRITICAL_SECTION **)(a1 + 4);
    *(_DWORD *)(a1 + 92) = v21[3].LockSemaphore;
    sub_10182FF0(v21);
    sub_1016DC80(v9, v17, 8 * v17);
    v18 = *(_DWORD *)(v9 + 20);
    if ( v18 < *(_DWORD *)(v9 + 24) || *(_DWORD *)(v9 + 4) < *(_DWORD *)(v9 + 12) )
      goto LABEL_22;
  }
  else
  {
    if ( a6 != 0 )
    {
      sub_100F7360(36, 120, 133, (int)"crypto\\rand\\rand_lib.c", 193);
LABEL_22:
      v19 = 0;
      goto LABEL_23;
    }
    v18 = sub_10199BE0(v9);
  }
  if ( v18 == 0 )
    goto LABEL_22;
  v20 = *(void **)v9;
  v19 = *(_DWORD *)(v9 + 4);
  *(_DWORD *)v9 = 0;
  *(_DWORD *)(v9 + 20) = 0;
  *a2 = v20;
LABEL_23:
  if ( *(_DWORD *)(a1 + 24) == 0 && v9 != 0 )
  {
    if ( *(_DWORD *)(v9 + 8) == 0 )
      sub_1016CD70(*(void **)v9, *(_DWORD *)(v9 + 16));
    sub_100F4610((void *)v9);
  }
  return v19;
}
