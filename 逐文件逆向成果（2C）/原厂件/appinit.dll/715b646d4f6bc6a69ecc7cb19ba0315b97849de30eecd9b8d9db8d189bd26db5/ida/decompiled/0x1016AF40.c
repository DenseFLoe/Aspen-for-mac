int __cdecl sub_1016AF40(_DWORD *a1, void ***a2)
{
  _DWORD *v2; // edi
  void **v3; // ebx
  _DWORD *v4; // ebp
  int v5; // eax
  unsigned int v6; // esi
  char **v7; // eax
  int v8; // eax
  int *v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // ebp
  char **v12; // eax
  int v13; // eax
  _DWORD *v14; // eax
  int v16; // eax
  int v17; // [esp+10h] [ebp-8h] BYREF
  int v18; // [esp+14h] [ebp-4h] BYREF

  v2 = a1;
  v3 = nullptr;
  if ( a1 != nullptr )
  {
    v4 = a2;
    if ( a2 != nullptr )
    {
      sub_1015AC20(*a2);
      sub_101572D0(v4[1]);
      v5 = sub_100F5B70((int)v2);
      v6 = sub_1001A870(v5);
      v7 = sub_10142E50(v6);
      *v4 = v7;
      if ( v7 == nullptr )
      {
        sub_100F7360(16, 154, 8, (int)"crypto\\ec\\ec_asn1.c", 259);
LABEL_34:
        sub_10153470(v3);
        return 0;
      }
      if ( v6 == 406 )
      {
        v3 = (void **)sub_10153640();
        if ( v3 == nullptr )
        {
          sub_100F7360(16, 154, 65, (int)"crypto\\ec\\ec_asn1.c", 265);
          goto LABEL_34;
        }
        if ( sub_10164D40((int)v2) == 0 )
        {
          sub_100F7360(16, 154, 16, (int)"crypto\\ec\\ec_asn1.c", 270);
          goto LABEL_34;
        }
        v8 = sub_10189C00(v3, 0);
        v4[1] = v8;
        if ( v8 == 0 )
        {
          sub_100F7360(16, 154, 13, (int)"crypto\\ec\\ec_asn1.c", 276);
          goto LABEL_34;
        }
      }
      else
      {
        if ( v6 != 407 )
        {
          sub_100F7360(16, 154, 131, (int)"crypto\\ec\\ec_asn1.c", 355);
          goto LABEL_34;
        }
        v9 = (int *)sub_10157D30((int)&unk_10388F50);
        v4[1] = v9;
        if ( v9 == nullptr )
        {
          sub_100F7360(16, 154, 65, (int)"crypto\\ec\\ec_asn1.c", 294);
          goto LABEL_34;
        }
        *v9 = sub_10164D80((int)v2);
        v10 = sub_10169E80((int)v2);
        v11 = v10;
        if ( v10 == 0 )
        {
          sub_100F7360(16, 154, 16, (int)"crypto\\ec\\ec_asn1.c", 303);
          goto LABEL_34;
        }
        v12 = sub_10142E50(v10);
        v9[1] = (int)v12;
        if ( v12 == nullptr )
        {
          sub_100F7360(16, 154, 8, (int)"crypto\\ec\\ec_asn1.c", 308);
          goto LABEL_34;
        }
        if ( v11 == 682 )
        {
          if ( sub_1016A200(v2, &a1) == 0 )
            goto LABEL_34;
          v13 = sub_10157230();
          v9[2] = v13;
          if ( v13 == 0 )
          {
            sub_100F7360(16, 154, 65, (int)"crypto\\ec\\ec_asn1.c", 320);
            goto LABEL_34;
          }
          if ( sub_10189BC0(v13, a1) == 0 )
          {
            sub_100F7360(16, 154, 13, (int)"crypto\\ec\\ec_asn1.c", 324);
            goto LABEL_34;
          }
        }
        else if ( v11 == 683 )
        {
          if ( sub_1016A170(v2, &a1, &v17, &v18) == 0 )
            goto LABEL_34;
          v14 = (_DWORD *)sub_10157D30((int)&unk_10388E80);
          v9[2] = (int)v14;
          if ( v14 == nullptr )
          {
            sub_100F7360(16, 154, 65, (int)"crypto\\ec\\ec_asn1.c", 335);
            goto LABEL_34;
          }
          *v14 = a1;
          *(_DWORD *)(v9[2] + 4) = v17;
          *(_DWORD *)(v9[2] + 8) = v18;
        }
        else
        {
          v16 = sub_10157250();
          v9[2] = v16;
          if ( v16 == 0 )
          {
            sub_100F7360(16, 154, 65, (int)"crypto\\ec\\ec_asn1.c", 348);
            goto LABEL_34;
          }
        }
      }
      sub_10153470(v3);
      return 1;
    }
  }
  return 0;
}
