void *__cdecl sub_101A6590(int a1, void *a2, int a3, int a4, int a5, int a6, int a7, _DWORD *a8)
{
  _DWORD *v8; // ebx
  void *v9; // esi
  void *v10; // ebp
  _DWORD *v11; // edi
  unsigned int i; // ebp
  char *v13; // edi
  void *v14; // ebx
  int *v15; // ecx
  void (__cdecl *v16)(int *); // eax
  int v17; // eax
  int v19; // [esp+10h] [ebp-18h] BYREF
  int v20; // [esp+14h] [ebp-14h] BYREF
  void *Block; // [esp+18h] [ebp-10h]
  int v22; // [esp+1Ch] [ebp-Ch] BYREF
  void *v23; // [esp+20h] [ebp-8h]
  _DWORD *v24; // [esp+24h] [ebp-4h]

  v8 = nullptr;
  v9 = nullptr;
  v10 = nullptr;
  v11 = a8;
  v24 = nullptr;
  v23 = nullptr;
  while ( 2 )
  {
    v19 = 0;
    Block = sub_100F4840(0x1Cu);
    if ( Block == nullptr )
    {
      sub_100F7360(44, 124, 65, (int)"crypto\\store\\loader_file.c", 1002);
      goto LABEL_19;
    }
    *v11 = 0;
    for ( i = 0; i < 7; ++i )
    {
      v13 = off_1040C778[i];
      v20 = 0;
      v22 = 0;
      v14 = (void *)(*((int (__cdecl **)(void *, int, int, int, int *, int *, int, int))v13 + 1))(
                      a2,
                      a3,
                      a4,
                      a5,
                      &v22,
                      &v20,
                      a6,
                      a7);
      if ( v20 <= 0 )
        continue;
      v15 = a8;
      *((_DWORD *)Block + *a8) = v13;
      if ( v19 != 0 )
      {
        (*((void (__cdecl **)(int *))v13 + 3))(&v19);
        v15 = a8;
      }
      v19 = v22;
      *v15 += v20;
      if ( *v15 <= 1 )
      {
        if ( v9 != nullptr )
          continue;
      }
      else
      {
        sub_101D6D30(v9);
        sub_101D6D30(v14);
        v16 = *((void (__cdecl **)(int *))v13 + 3);
        if ( v16 != nullptr )
          v16(&v19);
        v19 = 0;
        v14 = nullptr;
      }
      v9 = v14;
    }
    v11 = a8;
    if ( *a8 == 1 && *(_DWORD *)(*(_DWORD *)Block + 16) != 0 )
    {
      *(_DWORD *)(a1 + 16) = *(_DWORD *)Block;
      *(_DWORD *)(a1 + 20) = v19;
    }
    sub_100F4610(Block);
    v8 = v24;
    v10 = v23;
LABEL_19:
    sub_100F4610(v10);
    sub_1018A800(v8);
    if ( v9 != nullptr )
    {
      if ( sub_100F5B70((int)v9) == -1 )
      {
        v10 = (void *)sub_101D6F90(v9);
        v23 = v10;
        a2 = v10;
        v8 = (_DWORD *)sub_101D6F80(v9);
        a4 = v8[1];
        v17 = *v8;
        v24 = v8;
        a5 = v17;
        sub_100F4610(v9);
        v9 = nullptr;
        continue;
      }
      sub_100F6CB0();
    }
    return v9;
  }
}
