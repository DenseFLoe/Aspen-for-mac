int __cdecl sub_10156580(int a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v4; // ebx
  int v5; // eax
  void **v6; // eax
  void **v7; // esi
  int v8; // eax
  _DWORD **v9; // esi
  int v10; // esi
  int v11; // esi
  _DWORD *v12; // esi
  void **v13; // eax
  void **v14; // eax
  void **v16; // eax
  void **v17; // esi
  void **v18; // eax
  void **v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // edx
  int v23; // ebx
  int v24; // eax
  void **v25; // eax
  void **v26; // ebx
  void **v27; // [esp-24h] [ebp-60h]
  void **v28; // [esp-Ch] [ebp-48h]
  int v29; // [esp+8h] [ebp-34h]
  void **v30; // [esp+Ch] [ebp-30h]
  void **v31; // [esp+Ch] [ebp-30h]
  void **Block; // [esp+10h] [ebp-2Ch]
  void **Blocka; // [esp+10h] [ebp-2Ch]
  void **Blockb; // [esp+10h] [ebp-2Ch]
  int v35; // [esp+14h] [ebp-28h]
  _DWORD *v36; // [esp+14h] [ebp-28h]
  _DWORD *v37; // [esp+18h] [ebp-24h]
  void *v38; // [esp+1Ch] [ebp-20h]
  void **v39; // [esp+1Ch] [ebp-20h]
  int v40; // [esp+1Ch] [ebp-20h]
  void **v41; // [esp+1Ch] [ebp-20h]
  int v42; // [esp+1Ch] [ebp-20h]
  int v43; // [esp+20h] [ebp-1Ch]
  _DWORD *v44; // [esp+24h] [ebp-18h]
  int v45; // [esp+28h] [ebp-14h]
  int v46; // [esp+2Ch] [ebp-10h]
  _DWORD v47[3]; // [esp+30h] [ebp-Ch]

  v43 = 0;
  v29 = 0;
  sub_10163F60(a4);
  v4 = (_DWORD *)sub_10163E60(a4);
  v44 = (_DWORD *)sub_10163E60(a4);
  v35 = sub_10163E60(a4);
  v45 = sub_10163E60(a4);
  if ( v45 == 0 )
    goto LABEL_95;
  if ( *(_DWORD *)(a3 + 4) == 1 )
  {
    v5 = sub_10147B80(*(_DWORD *)(a3 + 48));
    v29 = v5;
    if ( v5 <= 0 || v5 > 3 )
      goto LABEL_95;
  }
  if ( (*(_BYTE *)(a3 + 64) & 4) == 0 )
    goto LABEL_20;
  v6 = (void **)sub_10153640();
  v7 = v6;
  Block = v6;
  if ( v6 == nullptr )
  {
LABEL_95:
    sub_10163DE0(a4);
    return v43;
  }
  sub_10153960(v6, *(_DWORD **)(a3 + 28), 4);
  if ( sub_101819E0(a3 + 72, *(LPCRITICAL_SECTION *)(a3 + 92), (int)v7, a4) == 0 )
    goto LABEL_19;
  sub_10153960(v7, *(_DWORD **)(a3 + 32), 4);
  if ( sub_101819E0(a3 + 76, *(LPCRITICAL_SECTION *)(a3 + 92), (int)v7, a4) == 0 )
    goto LABEL_19;
  v8 = 0;
  v38 = nullptr;
  if ( v29 > 0 )
  {
    while ( 1 )
    {
      v9 = (_DWORD **)sub_10147D40(*(int **)(a3 + 48), v8);
      sub_10153960(Block, *v9, 4);
      if ( sub_101819E0((int)(v9 + 4), *(LPCRITICAL_SECTION *)(a3 + 92), (int)Block, a4) == 0 )
        break;
      v8 = (int)v38 + 1;
      v38 = (void *)v8;
      if ( v8 >= v29 )
      {
        v7 = Block;
        goto LABEL_13;
      }
    }
    v28 = Block;
LABEL_18:
    sub_10153470(v28);
    goto LABEL_95;
  }
LABEL_13:
  sub_10153470(v7);
  if ( v29 == 0
    && *(_DWORD (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)(a3 + 8) + 24) == sub_10185CF0
    && (v10 = sub_10153680(*(_DWORD **)(a3 + 32))) == sub_10153680(*(_DWORD **)(a3 + 28)) )
  {
    v11 = 1;
  }
  else
  {
LABEL_20:
    v11 = 0;
  }
  if ( (*(_BYTE *)(a3 + 64) & 2) != 0
    && sub_101819E0(a3 + 68, *(LPCRITICAL_SECTION *)(a3 + 92), *(_DWORD *)(a3 + 16), a4) == 0 )
  {
    goto LABEL_95;
  }
  if ( v11 != 0 )
  {
    if ( sub_10181B00(v35, a2, *(_DWORD *)(a3 + 76), a4) == 0 )
      goto LABEL_95;
    if ( sub_10181E50(v35, v35, *(_DWORD *)(a3 + 76), a4) == 0 )
      goto LABEL_95;
    if ( sub_10186170(v35, v35, *(_DWORD *)(a3 + 40), *(_DWORD *)(a3 + 32), a4, *(_DWORD *)(a3 + 76)) == 0 )
      goto LABEL_95;
    if ( sub_10181B00(v4, a2, *(_DWORD *)(a3 + 72), a4) == 0 )
      goto LABEL_95;
    if ( sub_10181E50(v4, v4, *(_DWORD *)(a3 + 72), a4) == 0 )
      goto LABEL_95;
    if ( sub_10186170(v4, v4, *(_DWORD *)(a3 + 36), *(_DWORD *)(a3 + 28), a4, *(_DWORD *)(a3 + 72)) == 0 )
      goto LABEL_95;
    if ( sub_10185AB0(v4, v4, v35, *(_DWORD *)(a3 + 28)) == 0 )
      goto LABEL_95;
    if ( sub_10181E50(v4, v4, *(_DWORD *)(a3 + 72), a4) == 0 )
      goto LABEL_95;
    if ( sub_10181DC0(v4, v4, *(_DWORD *)(a3 + 44), *(_DWORD *)(a3 + 72), a4) == 0 )
      goto LABEL_95;
    v12 = (_DWORD *)a1;
    if ( sub_10187E00(a1, v4, *(_DWORD *)(a3 + 32), a4) == 0 || sub_101858F0(a1, a1, v35, *(_DWORD *)(a3 + 16)) == 0 )
      goto LABEL_95;
    goto LABEL_75;
  }
  v13 = (void **)sub_10153640();
  v7 = v13;
  if ( v13 == nullptr )
    goto LABEL_95;
  sub_10153960(v13, a2, 4);
  if ( sub_10188B50(0, v4, v7, *(_DWORD *)(a3 + 32), a4) == 0
    || (v14 = (void **)sub_10153640(), Blocka = v14, v14 == nullptr) )
  {
LABEL_19:
    sub_10153470(v7);
    goto LABEL_95;
  }
  sub_10153960(v14, *(_DWORD **)(a3 + 40), 4);
  if ( (*(int (__cdecl **)(int, _DWORD *, void **, _DWORD, int, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
         v35,
         v4,
         Blocka,
         *(_DWORD *)(a3 + 32),
         a4,
         *(_DWORD *)(a3 + 76)) == 0 )
  {
    sub_10153470(v7);
    sub_10153470(Blocka);
    sub_10163DE0(a4);
    return 0;
  }
  sub_10153470(Blocka);
  v28 = v7;
  if ( sub_10188B50(0, v4, v7, *(_DWORD *)(a3 + 28), a4) == 0 )
    goto LABEL_18;
  sub_10153470(v7);
  v16 = (void **)sub_10153640();
  v17 = v16;
  v39 = v16;
  if ( v16 == nullptr )
    goto LABEL_95;
  sub_10153960(v16, *(_DWORD **)(a3 + 36), 4);
  v27 = v17;
  v12 = (_DWORD *)a1;
  v28 = v39;
  if ( (*(int (__cdecl **)(int, _DWORD *, void **, _DWORD, int, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
         a1,
         v4,
         v27,
         *(_DWORD *)(a3 + 28),
         a4,
         *(_DWORD *)(a3 + 72)) == 0 )
    goto LABEL_18;
  sub_10153470(v39);
  if ( v29 <= 0 )
  {
LABEL_53:
    if ( sub_10187BC0(a1, a1, v35) == 0 || sub_10153540(a1) && sub_10187B30(a1, a1, *(_DWORD *)(a3 + 28)) == 0 )
      goto LABEL_95;
    if ( sub_10187DD0(v4, a1, *(_DWORD *)(a3 + 44), a4) == 0 )
      goto LABEL_95;
    v19 = (void **)sub_10153640();
    v41 = v19;
    if ( v19 == nullptr )
      goto LABEL_95;
    sub_10153960(v19, v4, 4);
    v28 = v41;
    if ( sub_10188B50(0, a1, v41, *(_DWORD *)(a3 + 28), a4) == 0 )
      goto LABEL_18;
    sub_10153470(v41);
    if ( sub_10153540(a1) && sub_10187B30(a1, a1, *(_DWORD *)(a3 + 28)) == 0
      || sub_10187DD0(v4, a1, *(_DWORD *)(a3 + 32), a4) == 0
      || sub_10187B30(a1, v4, v35) == 0 )
    {
      goto LABEL_95;
    }
    if ( v29 > 0 )
    {
      v31 = (void **)sub_10153640();
      if ( v31 != nullptr )
      {
        v20 = 0;
        v42 = 0;
        while ( 1 )
        {
          v36 = (_DWORD *)sub_10147D40(*(int **)(a3 + 48), v20);
          if ( sub_10187BC0(v4, v47[v42], a1) == 0 )
            break;
          if ( sub_10187DD0(v44, v4, v36[2], a4) == 0 )
            break;
          sub_10153960(v31, v44, 4);
          if ( sub_10188B50(0, v4, v31, *v36, a4) == 0 || sub_10153540((int)v4) && sub_10187B30(v4, v4, *v36) == 0 )
            break;
          if ( sub_10187DD0(v4, v4, v36[3], a4) == 0 || sub_10187B30(a1, a1, v4) == 0 )
            break;
          v20 = v42 + 1;
          v42 = v20;
          if ( v20 >= v29 )
          {
            sub_10153470(v31);
            goto LABEL_75;
          }
        }
        sub_10153470(v31);
      }
      goto LABEL_95;
    }
LABEL_75:
    v21 = *(_DWORD *)(a3 + 20);
    if ( v21 != 0 )
    {
      v22 = *(_DWORD *)(a3 + 16);
      if ( v22 != 0 )
      {
        if ( *(_DWORD (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)(a3 + 8) + 24) == sub_10185CF0 )
        {
          v23 = v45;
          v24 = sub_10185CF0(v45, v12, v21, v22, a4, *(_DWORD *)(a3 + 68));
        }
        else
        {
          sub_10153BE0(v12);
          v23 = v45;
          v24 = (*(int (__cdecl **)(int, _DWORD *, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
                  v45,
                  v12,
                  *(_DWORD *)(a3 + 20),
                  *(_DWORD *)(a3 + 16),
                  a4,
                  *(_DWORD *)(a3 + 68));
        }
        if ( v24 == 0 || sub_10187BC0(v23, v23, a2) == 0 )
          goto LABEL_95;
        if ( !sub_101535C0(v23) )
        {
          if ( sub_10188B50(0, v23, v23, *(_DWORD *)(a3 + 16), a4) == 0
            || sub_10153540(v23) && sub_10187B30(v23, v23, *(_DWORD *)(a3 + 16)) == 0 )
          {
            goto LABEL_95;
          }
          if ( !sub_101535C0(v23) )
          {
            v25 = (void **)sub_10153640();
            v26 = v25;
            if ( v25 == nullptr )
              goto LABEL_95;
            sub_10153960(v25, *(_DWORD **)(a3 + 24), 4);
            v28 = v26;
            if ( (*(int (__cdecl **)(_DWORD *, _DWORD *, void **, _DWORD, int, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
                   v12,
                   a2,
                   v26,
                   *(_DWORD *)(a3 + 16),
                   a4,
                   *(_DWORD *)(a3 + 68)) == 0 )
              goto LABEL_18;
            sub_10153470(v26);
          }
        }
      }
    }
    sub_10153BE0(v12);
    v43 = 1;
    goto LABEL_95;
  }
  v30 = (void **)sub_10153640();
  v18 = (void **)sub_10153640();
  Blockb = v18;
  if ( v18 != nullptr && v30 != nullptr )
  {
    v40 = 0;
    while ( 1 )
    {
      v46 = sub_10163E60(a4);
      v47[v40] = v46;
      if ( v46 == 0 )
        break;
      v37 = (_DWORD *)sub_10147D40(*(int **)(a3 + 48), v40);
      sub_10153960(Blockb, a2, 4);
      sub_10153960(v30, (_DWORD *)v37[1], 4);
      if ( sub_10188B50(0, v4, Blockb, *v37, a4) == 0
        || (*(int (__cdecl **)(int, _DWORD *, void **, _DWORD, int, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
             v46,
             v4,
             v30,
             *v37,
             a4,
             v37[4]) == 0 )
      {
        break;
      }
      if ( ++v40 >= v29 )
      {
        sub_10153470(Blockb);
        sub_10153470(v30);
        goto LABEL_53;
      }
    }
    sub_10153470(Blockb);
  }
  else
  {
    sub_10153470(v18);
  }
  sub_10153470(v30);
  sub_10163DE0(a4);
  return 0;
}
