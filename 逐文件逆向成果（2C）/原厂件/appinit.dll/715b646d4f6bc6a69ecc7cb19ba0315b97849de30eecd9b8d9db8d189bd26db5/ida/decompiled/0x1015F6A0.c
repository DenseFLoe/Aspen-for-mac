int __cdecl sub_1015F6A0(_DWORD *a1, void *a2, int a3, void *Block)
{
  void *v6; // ecx
  void *v7; // edx
  bool v8; // zf
  __int16 v9; // ax
  const char *v10; // ebp
  int v11; // eax
  int v12; // ebx
  void *v13; // eax
  void *v14; // eax
  int v15; // ebp
  const char *v16; // eax
  void *v17; // eax
  void *v19; // [esp+18h] [ebp+8h]
  void *Blocka; // [esp+20h] [ebp+10h]
  void *Blockb; // [esp+20h] [ebp+10h]

  if ( Block == (void *)2 )
  {
    v6 = *((void **)a2 + 6);
    v7 = *((void **)a2 + 5);
    Blocka = v6;
  }
  else
  {
    v6 = nullptr;
    Blocka = nullptr;
    if ( (int)Block <= 0 )
      v7 = nullptr;
    else
      v7 = *((void **)a2 + 5);
  }
  v8 = *((_DWORD *)a2 + 2) == 0;
  v19 = v7;
  if ( v8 )
    goto LABEL_9;
  if ( Block == (void *)2 )
  {
    if ( v6 == nullptr )
    {
LABEL_9:
      v9 = 67;
LABEL_41:
      sub_100F7360(5, 100, v9, (int)"crypto\\dh\\dh_ameth.c", 343);
      return 0;
    }
  }
  else if ( (int)Block <= 0 )
  {
    goto LABEL_12;
  }
  if ( v7 == nullptr )
    goto LABEL_9;
LABEL_12:
  if ( Block == (void *)2 )
  {
    v10 = "DH Private-Key";
  }
  else
  {
    v10 = "DH Public-Key";
    if ( Block != (void *)1 )
      v10 = "DH Parameters";
  }
  sub_101485C0(a1, a3, 128);
  v11 = sub_10153680(*((_DWORD **)a2 + 2));
  if ( sub_10148E40((int)a1, (int)"%s: (%d bit)\n", v10, v11) <= 0
    || (v12 = a3 + 4, sub_1016CDD0((int)a1, (int)"private-key:", Blocka, 0, a3 + 4) == 0)
    || sub_1016CDD0((int)a1, (int)"public-key:", v19, 0, v12) == 0
    || sub_1016CDD0((int)a1, (int)"prime:", *((void **)a2 + 2), 0, v12) == 0
    || sub_1016CDD0((int)a1, (int)"generator:", *((void **)a2 + 3), 0, v12) == 0
    || (v13 = *((void **)a2 + 9)) != nullptr && sub_1016CDD0((int)a1, (int)"subgroup order:", v13, 0, v12) == 0
    || (v14 = *((void **)a2 + 10)) != nullptr && sub_1016CDD0((int)a1, (int)"subgroup factor:", v14, 0, v12) == 0 )
  {
LABEL_40:
    v9 = 7;
    goto LABEL_41;
  }
  if ( *((_DWORD *)a2 + 11) != 0 )
  {
    sub_101485C0(a1, v12, 128);
    sub_101488F0(a1, (int)"seed:");
    v15 = 0;
    if ( *((int *)a2 + 12) > 0 )
    {
      while ( v15 % 15 != 0 || sub_101488F0(a1, (int)"\n") > 0 && sub_101485C0(a1, a3 + 8, 128) != 0 )
      {
        Blockb = (void *)(v15 + 1);
        v16 = Default;
        if ( v15 + 1 != *((_DWORD *)a2 + 12) )
          v16 = ":";
        if ( sub_10148E40((int)a1, (int)"%02x%s", *(unsigned __int8 *)(*((_DWORD *)a2 + 11) + v15), v16) <= 0 )
          break;
        ++v15;
        if ( (int)Blockb >= *((_DWORD *)a2 + 12) )
          goto LABEL_34;
      }
      goto LABEL_40;
    }
LABEL_34:
    if ( sub_10148AF0((int)a1, (int)"\n", 1) <= 0 )
      return 0;
  }
  v17 = *((void **)a2 + 13);
  if ( v17 == nullptr || sub_1016CDD0((int)a1, (int)"counter:", v17, 0, v12) != 0 )
  {
    if ( *((_DWORD *)a2 + 4) == 0 )
      return 1;
    sub_101485C0(a1, v12, 128);
    if ( sub_10148E40((int)a1, (int)"recommended-private-length: %d bits\n", *((_DWORD *)a2 + 4)) > 0 )
      return 1;
  }
  goto LABEL_40;
}
