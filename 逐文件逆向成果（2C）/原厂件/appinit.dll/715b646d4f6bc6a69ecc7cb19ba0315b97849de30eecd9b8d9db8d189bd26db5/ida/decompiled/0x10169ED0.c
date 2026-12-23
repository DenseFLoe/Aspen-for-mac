_DWORD *__cdecl sub_10169ED0(void *a1, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v3; // ebp
  int v4; // eax
  int v5; // ebp
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v12; // [esp-4h] [ebp-18h]
  int v13; // [esp-4h] [ebp-18h]
  void *Block; // [esp+10h] [ebp-4h] BYREF

  Block = nullptr;
  if ( a2 != nullptr )
  {
    v2 = a2;
  }
  else
  {
    v2 = (_DWORD *)sub_10157D30((int)&unk_103890E0);
    if ( v2 == nullptr )
    {
      sub_100F7360(16, 261, 65, (int)"crypto\\ec\\ec_asn1.c", 452);
      goto LABEL_25;
    }
  }
  v12 = v2[1];
  *v2 = 1;
  if ( sub_1016AF40(a1, v12) == 0 )
  {
    sub_100F7360(16, 261, 16, (int)"crypto\\ec\\ec_asn1.c", 463);
    goto LABEL_24;
  }
  if ( sub_1016AD10(a1, v2[2]) == 0 )
  {
    sub_100F7360(16, 261, 16, (int)"crypto\\ec\\ec_asn1.c", 469);
    goto LABEL_24;
  }
  v3 = sub_1001A870((int)a1);
  if ( v3 == 0 )
  {
    sub_100F7360(16, 261, 113, (int)"crypto\\ec\\ec_asn1.c", 475);
    goto LABEL_24;
  }
  v4 = sub_100F5A70((int)a1);
  v5 = sub_101660A0((int)a1, v3, v4, &Block, 0);
  if ( v5 == 0 )
  {
    sub_100F7360(16, 261, 16, (int)"crypto\\ec\\ec_asn1.c", 483);
    goto LABEL_24;
  }
  if ( v2[3] == 0 )
  {
    v6 = sub_10157290();
    v2[3] = v6;
    if ( v6 == 0 )
    {
      sub_100F4610(Block);
      sub_100F7360(16, 261, 65, (int)"crypto\\ec\\ec_asn1.c", 488);
      goto LABEL_24;
    }
  }
  sub_1015D790(v2[3], (int)Block, v5);
  v7 = sub_100F6140((int)a1);
  if ( v7 == 0 )
  {
    sub_100F7360(16, 261, 16, (int)"crypto\\ec\\ec_asn1.c", 496);
    goto LABEL_24;
  }
  v8 = sub_10189C00(v7, v2[4]);
  v2[4] = v8;
  if ( v8 == 0 )
  {
    v13 = 501;
LABEL_23:
    sub_100F7360(16, 261, 13, (int)"crypto\\ec\\ec_asn1.c", v13);
LABEL_24:
    if ( a2 != nullptr )
      return nullptr;
LABEL_25:
    sub_101582E0((char)v2, (int)&unk_103890E0);
    return nullptr;
  }
  v9 = sub_1001A940((int)a1);
  if ( v9 != 0 )
  {
    v10 = sub_10189C00(v9, v2[5]);
    v2[5] = v10;
    if ( v10 == 0 )
    {
      v13 = 510;
      goto LABEL_23;
    }
  }
  return v2;
}
