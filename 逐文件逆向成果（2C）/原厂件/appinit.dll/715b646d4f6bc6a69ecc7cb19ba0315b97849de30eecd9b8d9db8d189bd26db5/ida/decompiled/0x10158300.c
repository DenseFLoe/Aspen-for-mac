void __cdecl sub_10158300(void **a1, char *a2, int a3)
{
  int v5; // eax
  char v6; // cl
  void (__cdecl *v7)(int, void **, char *, _DWORD); // ebp
  int v8; // eax
  int v9; // esi
  int v10; // eax
  void (__cdecl *v11)(void **, char *); // eax
  int v12; // edx
  int v13; // ebp
  int v14; // eax
  int v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // [esp+Ch] [ebp+4h]
  void (__cdecl *v19)(int, void **, char *, _DWORD); // [esp+10h] [ebp+8h]

  v5 = *((_DWORD *)a2 + 4);
  if ( a1 != nullptr )
  {
    v6 = *a2;
    if ( *a2 == 0 || *a1 != nullptr )
    {
      if ( v5 == 0 || (v7 = *(void (__cdecl **)(int, void **, char *, _DWORD))(v5 + 16), v19 = v7, v7 == nullptr) )
      {
        v7 = nullptr;
        v19 = nullptr;
      }
      switch ( v6 )
      {
        case 0:
          if ( *((_DWORD *)a2 + 2) == 0 )
            goto LABEL_10;
          sub_101585D0(a1, *((_DWORD *)a2 + 2));
          break;
        case 1:
        case 6:
          if ( sub_1018A550(a1, -1, a2) == 0
            && (v7 == nullptr || ((int (__cdecl *)(int, void **, char *, _DWORD))v7)(2, a1, a2, 0) != 2) )
          {
            sub_1018A5F0(a1, a2);
            v12 = *((_DWORD *)a2 + 3);
            v13 = 0;
            v14 = *((_DWORD *)a2 + 2) + 20 * v12;
            if ( v12 > 0 )
            {
              do
              {
                v18 = v14 - 20;
                v15 = sub_1018A490(a1, v14 - 20, 0);
                v16 = v15;
                if ( v15 != 0 )
                {
                  v17 = sub_1018A7D0(a1, v15);
                  sub_101585D0(v17, v16);
                }
                v14 = v18;
                ++v13;
              }
              while ( v13 < *((_DWORD *)a2 + 3) );
            }
            if ( v19 != nullptr )
              v19(3, a1, a2, 0);
            if ( a3 == 0 )
              goto LABEL_33;
          }
          break;
        case 2:
          if ( v7 == nullptr || ((int (__cdecl *)(int, void **, char *, _DWORD))v7)(2, a1, a2, 0) != 2 )
          {
            v8 = sub_1018A7B0(a1, a2);
            if ( v8 >= 0 && v8 < *((_DWORD *)a2 + 3) )
            {
              v9 = *((_DWORD *)a2 + 2) + 20 * v8;
              v10 = sub_1018A7D0(a1, v9);
              sub_101585D0(v10, v9);
            }
            if ( v7 != nullptr )
              v7(3, a1, a2, 0);
            if ( a3 == 0 )
            {
LABEL_33:
              sub_100F4610(*a1);
              *a1 = nullptr;
            }
          }
          break;
        case 4:
          if ( v5 != 0 )
          {
            v11 = *(void (__cdecl **)(void **, char *))(v5 + 8);
            if ( v11 != nullptr )
              v11(a1, a2);
          }
          break;
        case 5:
LABEL_10:
          sub_101584D0(a1, a2, a3);
          break;
        default:
          return;
      }
    }
  }
}
