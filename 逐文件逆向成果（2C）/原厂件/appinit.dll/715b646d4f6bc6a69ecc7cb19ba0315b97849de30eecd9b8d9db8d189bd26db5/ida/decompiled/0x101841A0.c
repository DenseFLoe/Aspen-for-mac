int __cdecl sub_101841A0(_DWORD *a1, const char *a2, const char *a3, int a4)
{
  int v4; // ebx
  int v5; // ebp
  _DWORD *v6; // eax
  int v7; // esi
  _BYTE *v8; // eax
  int (__cdecl *v9)(int, int); // eax
  int *v10; // eax
  void (__cdecl *v11)(int); // eax

  v4 = 1;
  v5 = 0;
  v6 = sub_100F45E0(20);
  v7 = (int)v6;
  if ( v6 == nullptr )
  {
LABEL_9:
    v11 = (void (__cdecl *)(int))a1[3];
    if ( v11 != nullptr && v5 != 0 )
      v11(v7);
    goto LABEL_12;
  }
  *v6 = a1;
  v6[1] = sub_10152AD0(a2);
  v8 = sub_10152AD0(a3);
  *(_DWORD *)(v7 + 8) = v8;
  *(_DWORD *)(v7 + 16) = 0;
  if ( *(_DWORD *)(v7 + 4) != 0 && v8 != nullptr )
  {
    v9 = (int (__cdecl *)(int, int))a1[2];
    if ( v9 == nullptr || (v4 = v9(v7, a4), v5 = 1, v4 > 0) )
    {
      v10 = (int *)dword_1053E430;
      if ( dword_1053E430 != nullptr || (v10 = sub_10147B00(), dword_1053E430 = v10, v10 != nullptr) )
      {
        if ( sub_10147C10(v10, v7) != 0 )
        {
          ++a1[4];
          return v4;
        }
        sub_100F7360(14, 115, 65, (int)"crypto\\conf\\conf_mod.c", 328);
      }
      else
      {
        sub_100F7360(14, 115, 65, (int)"crypto\\conf\\conf_mod.c", 322);
      }
    }
    goto LABEL_9;
  }
LABEL_12:
  if ( v7 != 0 )
  {
    sub_100F4610(*(void **)(v7 + 4));
    sub_100F4610(*(void **)(v7 + 8));
    sub_100F4610((void *)v7);
  }
  return -1;
}
