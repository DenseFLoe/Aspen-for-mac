void ***__cdecl sub_1016BBB0(int a1, int a2)
{
  void **v2; // edi
  _DWORD *v3; // ebx
  void **v4; // eax
  void **v5; // esi
  int v6; // ebp
  void **v7; // eax
  _UNKNOWN **v8; // eax
  void ***v9; // eax
  void ***v10; // ebp
  int v12; // [esp-4h] [ebp-30h]
  void **v13; // [esp+10h] [ebp-1Ch]
  _DWORD *v14; // [esp+14h] [ebp-18h]
  int v15; // [esp+18h] [ebp-14h]
  _DWORD *Block; // [esp+1Ch] [ebp-10h]
  int v17; // [esp+20h] [ebp-Ch]
  _DWORD *v18; // [esp+24h] [ebp-8h]
  int v19; // [esp+28h] [ebp-4h]

  v19 = sub_100F6150(a1);
  v14 = (_DWORD *)sub_1001A940(a1);
  v2 = nullptr;
  v3 = (_DWORD *)sub_100F6140((int)v14);
  v13 = nullptr;
  Block = sub_101655F0(v14);
  v4 = (void **)sub_10163ED0();
  v5 = v4;
  if ( Block == nullptr || v4 == nullptr )
  {
    v12 = 203;
LABEL_28:
    sub_100F7360(53, 106, 65, (int)"crypto\\sm2\\sm2_sign.c", v12);
LABEL_29:
    v10 = nullptr;
LABEL_30:
    sub_10153470(v2);
    sub_10153470(v13);
    goto LABEL_31;
  }
  sub_10163F60(v4);
  v6 = sub_10163E60(v5);
  v18 = (_DWORD *)sub_10163E60(v5);
  v17 = sub_10163E60(v5);
  v15 = sub_10163E60(v5);
  if ( v15 == 0 )
  {
    v12 = 213;
    goto LABEL_28;
  }
  v2 = (void **)sub_10153640();
  v7 = (void **)sub_10153640();
  v13 = v7;
  if ( v2 == nullptr || v7 == nullptr )
  {
    v12 = 225;
    goto LABEL_28;
  }
  while ( 1 )
  {
    if ( sub_10164410(v6, (int)v3) == 0 )
    {
      sub_100F7360(53, 106, 68, (int)"crypto\\sm2\\sm2_sign.c", 231);
      goto LABEL_29;
    }
    if ( sub_101655A0((int)v14, (int)Block, v6, 0, 0, (int)v5) == 0
      || sub_10165320(v14, Block, v17, 0, (int)v5) == 0
      || sub_10185600(v2, a2, v17, v3, v5) == 0 )
    {
      sub_100F7360(53, 106, 68, (int)"crypto\\sm2\\sm2_sign.c", 239);
      goto LABEL_29;
    }
    if ( !sub_101535C0((int)v2) )
    {
      if ( sub_10187B30(v18, v2, v6) == 0 )
      {
        sub_100F7360(53, 106, 68, (int)"crypto\\sm2\\sm2_sign.c", 248);
        goto LABEL_29;
      }
      if ( sub_10153220(v18, v3) != 0 )
        break;
    }
  }
  v8 = sub_10153950();
  if ( sub_10187B30(v13, v19, v8) == 0
    || sub_10165AC0((int)v14, (int)v13, (int)v13, v5) == nullptr
    || sub_101857A0(v15, v19, v2, v3, v5) == 0
    || sub_10187BC0(v15, v6, v15) == 0
    || sub_101857A0(v13, v13, v15, v3, v5) == 0 )
  {
    sub_100F7360(53, 106, 3, (int)"crypto\\sm2\\sm2_sign.c", 260);
    goto LABEL_29;
  }
  v9 = (void ***)sub_10169D80();
  v10 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(53, 106, 65, (int)"crypto\\sm2\\sm2_sign.c", 266);
    goto LABEL_30;
  }
  sub_10169DC0(v9, v2, v13);
LABEL_31:
  sub_10163E20(v5);
  sub_101652F0(Block);
  return v10;
}
