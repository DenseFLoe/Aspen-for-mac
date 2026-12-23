int __cdecl sub_1018F950(_DWORD *a1, void **a2, int a3)
{
  int v3; // ebx
  void **v4; // esi
  void **v5; // edi
  __int16 v6; // bp
  unsigned int v7; // eax
  int v8; // esi
  char *v9; // eax
  char *v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // edi
  char *v14; // eax
  unsigned int v15; // esi
  char *v16; // eax
  int v17; // eax
  int v18; // eax
  void **v20; // [esp+10h] [ebp-2Ch]
  void **Block; // [esp+14h] [ebp-28h]
  void **v22; // [esp+18h] [ebp-24h]
  void **v23; // [esp+1Ch] [ebp-20h]
  _DWORD *v24; // [esp+20h] [ebp-1Ch]
  int v25; // [esp+24h] [ebp-18h]
  unsigned int v26; // [esp+28h] [ebp-14h]
  int v27; // [esp+30h] [ebp-Ch]
  _DWORD *v28; // [esp+34h] [ebp-8h]
  int v29; // [esp+38h] [ebp-4h]
  void **v30; // [esp+44h] [ebp+8h]

  v3 = 0;
  v4 = a2;
  v5 = nullptr;
  v6 = 32;
  Block = nullptr;
  v20 = nullptr;
  v23 = nullptr;
  v22 = nullptr;
  v25 = 0;
  if ( a2 == nullptr )
  {
    v6 = 67;
LABEL_55:
    sub_100F7360(16, 149, v6, (int)"crypto\\ec\\eck_prn.c", 214);
    goto LABEL_56;
  }
  v30 = (void **)sub_10163ED0();
  if ( v30 == nullptr )
  {
    v6 = 65;
    v5 = nullptr;
LABEL_53:
    v4 = nullptr;
    goto LABEL_54;
  }
  if ( sub_100F6150((int)v4) != 0 )
  {
    if ( sub_101485C0(a1, a3, 128) == 0 )
      goto LABEL_52;
    v7 = sub_10035C10((int)v4);
    v8 = v7;
    if ( v7 == 0 )
      goto LABEL_52;
    v9 = sub_10142EE0(v7);
    if ( sub_10148E40((int)a1, (int)"ASN1 OID: %s", v9) <= 0 || sub_10148E40((int)a1, (int)"\n") <= 0 )
      goto LABEL_52;
    v10 = sub_10165F70(v8);
    if ( v10 != nullptr )
    {
      if ( sub_101485C0(a1, a3, 128) != 0 )
      {
        v11 = sub_10148E40((int)a1, (int)"NIST CURVE: %s\n", v10);
        v4 = nullptr;
        if ( v11 <= 0 )
        {
LABEL_13:
          v5 = v30;
LABEL_54:
          v3 = 0;
          goto LABEL_55;
        }
        goto LABEL_50;
      }
LABEL_52:
      v5 = v30;
      goto LABEL_53;
    }
    v4 = nullptr;
LABEL_50:
    v5 = v30;
    v3 = 1;
    goto LABEL_56;
  }
  v12 = sub_100F5B70((int)v4);
  v26 = sub_1001A870(v12);
  Block = (void **)sub_10153640();
  if ( Block == nullptr || (v20 = (void **)sub_10153640()) == nullptr || (v23 = (void **)sub_10153640()) == nullptr )
  {
    v5 = v30;
    v4 = v20;
    v6 = 65;
    goto LABEL_54;
  }
  if ( sub_10164D40((int)v4) == 0
    || (v13 = sub_1001A870((int)v4)) == 0
    || (v24 = (_DWORD *)sub_100F6140((int)v4), v28 = (_DWORD *)sub_1001A940((int)v4), v24 == nullptr) )
  {
    v4 = v20;
    v6 = 16;
    v5 = v30;
    goto LABEL_54;
  }
  v27 = sub_100F5A70((int)v4);
  v22 = (void **)sub_101AB050(v4, v13, v27, 0, v30);
  if ( v22 == nullptr )
  {
    v6 = 16;
    goto LABEL_23;
  }
  v29 = sub_1014A760((int)v4);
  if ( v29 != 0 )
    v25 = sub_101547A0((int)v4);
  if ( sub_101485C0(a1, a3, 128) == 0 )
    goto LABEL_23;
  v14 = sub_10142EE0(v26);
  if ( sub_10148E40((int)a1, (int)"Field Type: %s\n", v14) <= 0 )
    goto LABEL_23;
  if ( v26 == 407 )
  {
    v15 = sub_10169E80((int)v4);
    if ( v15 == 0 )
      goto LABEL_23;
    if ( sub_101485C0(a1, a3, 128) == 0 )
      goto LABEL_23;
    v16 = sub_10142EE0(v15);
    if ( sub_10148E40((int)a1, (int)"Basis Type: %s\n", v16) <= 0 )
      goto LABEL_23;
    v17 = sub_1016CDD0(a1, "Polynomial:", Block, 0, a3);
  }
  else
  {
    v17 = sub_1016CDD0(a1, "Prime:", Block, 0, a3);
  }
  if ( v17 == 0 )
  {
LABEL_23:
    v5 = v30;
    v4 = v20;
    goto LABEL_54;
  }
  v4 = v20;
  if ( sub_1016CDD0(a1, "A:   ", v20, 0, a3) == 0 || sub_1016CDD0(a1, "B:   ", v23, 0, a3) == 0 )
    goto LABEL_13;
  if ( v27 == 2 )
    v18 = sub_1016CDD0(a1, off_1040C590[0], v22, 0, a3);
  else
    v18 = v27 == 4
        ? sub_1016CDD0(a1, off_1040C594[0], v22, 0, a3)
        : sub_1016CDD0(a1, (const char *)off_1040C598, v22, 0, a3);
  if ( v18 == 0
    || sub_1016CDD0(a1, "Order: ", v24, 0, a3) == 0
    || v28 != nullptr && sub_1016CDD0(a1, "Cofactor: ", v28, 0, a3) == 0 )
  {
    goto LABEL_13;
  }
  if ( v29 == 0 )
    goto LABEL_50;
  if ( sub_1018FD70(a1, "Seed:", v29, v25, a3) == 0 )
    goto LABEL_13;
  v5 = v30;
  v3 = 1;
LABEL_56:
  sub_10153470(Block);
  sub_10153470(v4);
  sub_10153470(v23);
  sub_10153470(v22);
  sub_10163E20(v5);
  return v3;
}
