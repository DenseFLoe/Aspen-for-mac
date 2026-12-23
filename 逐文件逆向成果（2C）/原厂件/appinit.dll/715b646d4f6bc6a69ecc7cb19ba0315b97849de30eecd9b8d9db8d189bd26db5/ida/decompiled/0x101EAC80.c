int __cdecl sub_101EAC80(int a1, int a2, const char *a3)
{
  void *v3; // ebx
  int v4; // ebp
  int v5; // edi
  _DWORD *v6; // esi
  _BYTE *v7; // eax
  int v8; // ebx
  int *v9; // edi
  int v10; // esi
  int v11; // eax
  bool v12; // zf
  int v13; // eax
  int v14; // eax
  int v15; // esi
  int v17; // [esp-4h] [ebp-24h]
  void *v18; // [esp+10h] [ebp-10h] BYREF
  void *v19; // [esp+14h] [ebp-Ch] BYREF
  void *v20; // [esp+18h] [ebp-8h] BYREF
  void *Block; // [esp+1Ch] [ebp-4h]

  v18 = nullptr;
  v19 = nullptr;
  v20 = nullptr;
  v3 = sub_101DEBC0(a3);
  Block = v3;
  v4 = 0;
  if ( sub_10147B80((int)v3) <= 0 )
  {
LABEL_26:
    sub_100F7360(34, 155, 154, (int)"crypto\\x509v3\\v3_pci.c", 291);
LABEL_27:
    sub_1015AC20((void **)v18);
    sub_10157180(v19);
    v19 = nullptr;
    sub_10157180(v20);
    sub_101B0860(0);
    v15 = 0;
  }
  else
  {
    v5 = a2;
    do
    {
      v6 = (_DWORD *)sub_10147D40((int *)v3, v4);
      v7 = (_BYTE *)v6[1];
      if ( v7 == nullptr )
      {
LABEL_25:
        sub_100F7360(34, 155, 153, (int)"crypto\\x509v3\\v3_pci.c", 258);
        sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
        goto LABEL_27;
      }
      if ( *v7 == 64 )
        goto LABEL_7;
      if ( v6[2] == 0 )
        goto LABEL_25;
      if ( *v7 == 64 )
      {
LABEL_7:
        v8 = 1;
        v9 = (int *)sub_101E38A0(v5);
        if ( v9 == nullptr )
        {
          sub_100F7360(34, 155, 135, (int)"crypto\\x509v3\\v3_pci.c", 268);
          sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
          v3 = Block;
          goto LABEL_27;
        }
        v10 = 0;
        do
        {
          if ( v10 >= sub_10147B80((int)v9) )
            break;
          v11 = sub_10147D40(v9, v10);
          v8 = sub_101EAF30(v11, &v18, &v19, &v20);
          ++v10;
        }
        while ( v8 != 0 );
        v17 = (int)v9;
        v5 = a2;
        sub_101E38E0(a2, v17);
        v12 = v8 == 0;
        v3 = Block;
        if ( v12 )
          goto LABEL_27;
      }
      else if ( sub_101EAF30(v6, &v18, &v19, &v20) == 0 )
      {
        sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
        goto LABEL_27;
      }
      ++v4;
    }
    while ( v4 < sub_10147B80((int)v3) );
    if ( v18 == nullptr )
      goto LABEL_26;
    v13 = sub_10142F80((int)v18);
    if ( (v13 == 667 || v13 == 665) && v20 != nullptr )
    {
      sub_100F7360(34, 155, 159, (int)"crypto\\x509v3\\v3_pci.c", 297);
      goto LABEL_27;
    }
    v14 = sub_101B0890();
    v15 = v14;
    if ( v14 == 0 )
    {
      sub_100F7360(34, 155, 65, (int)"crypto\\x509v3\\v3_pci.c", 303);
      goto LABEL_27;
    }
    **(_DWORD **)(v14 + 4) = v18;
    *(_DWORD *)(*(_DWORD *)(v14 + 4) + 4) = v20;
    *(_DWORD *)v14 = v19;
    v19 = nullptr;
  }
  sub_10147BB0(v3, (void (__cdecl *)(_DWORD))sub_101DE840);
  return v15;
}
