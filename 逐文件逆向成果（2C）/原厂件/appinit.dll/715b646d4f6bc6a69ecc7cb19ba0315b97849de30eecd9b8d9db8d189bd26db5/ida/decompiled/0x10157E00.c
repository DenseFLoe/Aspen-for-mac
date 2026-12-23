int __cdecl sub_10157E00(void **a1, int a2, int a3)
{
  int v4; // eax
  int (__cdecl *v5)(int, void **, int, _DWORD); // ebp
  int (__cdecl *v6)(void **, int); // eax
  int v7; // eax
  void **v9; // edi
  int v10; // eax
  int v11; // ebx
  void *v12; // eax
  int v13; // eax
  void *v14; // eax
  int v15; // ebx
  int v16; // eax
  int i; // [esp+18h] [ebp+8h]

  v4 = *(_DWORD *)(a2 + 16);
  if ( v4 == 0 || (v5 = *(int (__cdecl **)(int, void **, int, _DWORD))(v4 + 16)) == nullptr )
    v5 = nullptr;
  switch ( *(_BYTE *)a2 )
  {
    case 0:
      if ( *(_DWORD *)(a2 + 8) == 0 )
        goto LABEL_12;
      v7 = sub_10158200(a1, *(_DWORD *)(a2 + 8));
      goto LABEL_8;
    case 1:
    case 6:
      v9 = a1;
      if ( v5 != nullptr )
      {
        v13 = v5(0, a1, a2, 0);
        if ( v13 == 0 )
          goto LABEL_39;
        if ( v13 == 2 )
          return 1;
      }
      if ( a3 != 0 )
      {
        memset(*a1, 0, *(_DWORD *)(a2 + 20));
      }
      else
      {
        v14 = sub_100F4840(*(_DWORD *)(a2 + 20));
        *a1 = v14;
        if ( v14 == nullptr )
          goto LABEL_31;
      }
      if ( (int)sub_1018A550(a1, 0, a2) < 0 )
      {
        if ( a3 == 0 )
        {
          sub_100F4610(*a1);
          *a1 = nullptr;
        }
        goto LABEL_31;
      }
      sub_1018A650(a1, a2);
      v15 = *(_DWORD *)(a2 + 8);
      for ( i = 0; i < *(_DWORD *)(a2 + 12); ++i )
      {
        v16 = sub_1018A7D0(a1, v15);
        if ( sub_10158200(v16, v15) == 0 )
        {
          sub_10158300(a1, a2, a3);
          goto LABEL_31;
        }
        v15 += 20;
      }
      if ( v5 != nullptr && v5(1, a1, a2, 0) == 0 )
      {
        v11 = a3;
        goto LABEL_38;
      }
      return 1;
    case 2:
      v9 = a1;
      if ( v5 != nullptr )
      {
        v10 = v5(0, a1, a2, 0);
        if ( v10 == 0 )
          goto LABEL_39;
        if ( v10 == 2 )
          return 1;
      }
      v11 = a3;
      if ( a3 != 0 )
      {
        memset(*a1, 0, *(_DWORD *)(a2 + 20));
      }
      else
      {
        v12 = sub_100F4840(*(_DWORD *)(a2 + 20));
        *a1 = v12;
        if ( v12 == nullptr )
        {
LABEL_31:
          sub_100F7360(13, 121, 65, (int)"crypto\\asn1\\tasn_new.c", 152);
          return 0;
        }
      }
      sub_1018A7E0(a1, -1, a2);
      if ( v5 == nullptr )
        return 1;
      if ( v5(1, a1, a2, 0) != 0 )
        return 1;
LABEL_38:
      sub_10158300(v9, a2, v11);
LABEL_39:
      sub_100F7360(13, 121, 100, (int)"crypto\\asn1\\tasn_new.c", 161);
      return 0;
    case 4:
      if ( v4 == 0 )
        return 1;
      v6 = *(int (__cdecl **)(void **, int))(v4 + 4);
      if ( v6 == nullptr )
        return 1;
      v7 = v6(a1, a2);
LABEL_8:
      if ( v7 != 0 )
        return 1;
      goto LABEL_31;
    case 5:
LABEL_12:
      v7 = sub_101580A0(a1, a2, a3);
      goto LABEL_8;
    default:
      return 1;
  }
}
