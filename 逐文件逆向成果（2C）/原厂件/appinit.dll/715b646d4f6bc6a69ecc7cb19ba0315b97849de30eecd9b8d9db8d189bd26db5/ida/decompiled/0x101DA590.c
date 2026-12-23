_DWORD *__cdecl sub_101DA590(int a1, int a2, int a3)
{
  _DWORD *v3; // esi
  _DWORD *v4; // ebp
  int *v6; // edi
  int v7; // ebx
  _DWORD *v8; // edi
  int v9; // ebx
  int v10; // eax
  int *v11; // esi
  int v12; // eax
  int v13; // eax
  size_t v14; // ebp
  const char *v15; // eax
  size_t v16; // esi
  int v17; // eax
  size_t v18; // esi
  size_t v19; // eax
  const char *v20; // ecx
  char *v21; // eax
  char *v22; // edi
  _DWORD *v23; // [esp+8h] [ebp-10h]
  void *Block; // [esp+Ch] [ebp-Ch] BYREF
  void *v25; // [esp+10h] [ebp-8h]
  int i; // [esp+14h] [ebp-4h]

  v3 = nullptr;
  Block = nullptr;
  v25 = nullptr;
  v4 = (_DWORD *)sub_10157D30((int)&unk_103B8D9C);
  v23 = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(34, 163, 65, (int)"crypto\\x509v3\\v3_asid.c", 512);
    return nullptr;
  }
  v6 = (int *)a3;
  v7 = 0;
  for ( i = 0; v7 < sub_10147B80(a3); v7 = ++i )
  {
    v8 = (_DWORD *)sub_10147D40(v6, v7);
    if ( sub_101DF3C0((char *)v8[1], "AS") != 0 )
    {
      if ( sub_101DF3C0((char *)v8[1], "RDI") != 0 )
      {
        sub_100F7360(34, 163, 115, (int)"crypto\\x509v3\\v3_asid.c", 529);
        goto LABEL_36;
      }
      v9 = 1;
    }
    else
    {
      v9 = 0;
    }
    v10 = strcmp((const char *)v8[2], "inherit");
    if ( v10 != 0 )
      v10 = v10 < 0 ? -1 : 1;
    if ( v10 != 0 )
    {
      v14 = strspn((const char *)v8[2], "0123456789");
      v15 = (const char *)(v14 + v8[2]);
      if ( *v15 != 0 )
      {
        v16 = strspn(v15, " \t") + v14;
        v17 = v8[2];
        if ( *(_BYTE *)(v17 + v16) != 45 )
        {
          sub_100F7360(34, 163, 162, (int)"crypto\\x509v3\\v3_asid.c", 557);
          sub_100F6B60(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
          LOBYTE(v4) = (_BYTE)v23;
          goto LABEL_37;
        }
        v18 = strspn((const char *)(v16 + 1 + v17), " \t") + v16 + 1;
        v19 = strspn((const char *)(v18 + v8[2]), "0123456789");
        v20 = (const char *)v8[2];
        if ( v20[v18 + v19] != 0 )
        {
          sub_100F7360(34, 163, 163, (int)"crypto\\x509v3\\v3_asid.c", 566);
          sub_100F6B60(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
          LOBYTE(v4) = (_BYTE)v23;
          goto LABEL_37;
        }
        v21 = sub_10152AD0(v20);
        v22 = v21;
        if ( v21 == nullptr )
        {
          sub_100F7360(34, 163, 65, (int)"crypto\\x509v3\\v3_asid.c", 583);
          goto LABEL_44;
        }
        v21[v14] = 0;
        Block = (void *)sub_101DF410(0, v21);
        v3 = (_DWORD *)sub_101DF410(0, &v22[v18]);
        v25 = v3;
        sub_100F4610(v22);
        if ( Block == nullptr || v3 == nullptr )
        {
          sub_100F7360(34, 163, 65, (int)"crypto\\x509v3\\v3_asid.c", 591);
          goto LABEL_44;
        }
        if ( sub_10189B00((unsigned int *)Block, v3) > 0 )
        {
          sub_100F7360(34, 163, 116, (int)"crypto\\x509v3\\v3_asid.c", 596);
          goto LABEL_44;
        }
      }
      else if ( sub_101DEB70(v8, &Block) == 0 )
      {
        sub_100F7360(34, 163, 65, (int)"crypto\\x509v3\\v3_asid.c", 577);
LABEL_44:
        LOBYTE(v4) = (_BYTE)v23;
LABEL_37:
        sub_101582E0((char)v4, (int)&unk_103B8D9C);
        sub_10157180(Block);
        sub_10157180(v25);
        return nullptr;
      }
      v4 = v23;
      if ( sub_101DB020(v23, v9, Block, v3) == 0 )
      {
        sub_100F7360(34, 163, 65, (int)"crypto\\x509v3\\v3_asid.c", 601);
        goto LABEL_37;
      }
      v3 = nullptr;
      v25 = nullptr;
      Block = nullptr;
    }
    else
    {
      if ( v9 != 0 )
        v11 = v4 + 1;
      else
        v11 = v4;
      if ( *v11 == 0 )
      {
        v12 = sub_10157D30((int)&unk_103B8D58);
        *v11 = v12;
        if ( v12 == 0 || (v13 = sub_10157250(), *(_DWORD *)(*v11 + 4) = v13, v13 == 0) )
        {
LABEL_35:
          sub_100F7360(34, 163, 165, (int)"crypto\\x509v3\\v3_asid.c", 541);
LABEL_36:
          sub_100F6B60(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
          goto LABEL_37;
        }
        *(_DWORD *)*v11 = 0;
      }
      if ( *(_DWORD *)*v11 != 0 )
        goto LABEL_35;
      v3 = v25;
    }
    v6 = (int *)a3;
  }
  if ( sub_101DAA70(*v4) == 0 || sub_101DAA70(v4[1]) == 0 )
    goto LABEL_37;
  return v4;
}
