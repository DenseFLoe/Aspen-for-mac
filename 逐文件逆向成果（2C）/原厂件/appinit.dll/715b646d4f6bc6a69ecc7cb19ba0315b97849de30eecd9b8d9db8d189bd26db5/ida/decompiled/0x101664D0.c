int __cdecl sub_101664D0(void *Block)
{
  int v2; // ebx
  void **v3; // ebp
  void **v4; // esi
  int v6; // eax
  void **v7; // eax
  void **v8; // ebx
  int v9; // ebx
  int v10; // [esp+10h] [ebp-4h]
  void **Blocka; // [esp+18h] [ebp+4h]

  v2 = 0;
  v10 = 0;
  v3 = nullptr;
  v4 = nullptr;
  if ( sub_10153680(*((_DWORD **)Block + 2)) > 10000 )
  {
    sub_100F7360(5, 103, 103, (int)"crypto\\dh\\dh_key.c", 86);
    return 0;
  }
  Blocka = (void **)sub_10163ED0();
  if ( Blocka == nullptr )
    goto LABEL_23;
  v4 = *((void ***)Block + 6);
  if ( v4 == nullptr )
  {
    v4 = (void **)sub_10153740();
    if ( v4 == nullptr )
      goto LABEL_23;
    v2 = 1;
  }
  v3 = *((void ***)Block + 5);
  if ( (v3 != nullptr || (v3 = (void **)sub_10153640()) != nullptr)
    && ((*((_BYTE *)Block + 28) & 1) == 0
     || (v10 = sub_101819E0((int)Block + 32, *((LPCRITICAL_SECTION *)Block + 18), *((_DWORD *)Block + 2), (int)Blocka)) != 0) )
  {
    if ( v2 == 0 )
      goto LABEL_20;
    if ( *((_DWORD *)Block + 9) != 0 )
    {
      while ( sub_10164410((int)v4, *((_DWORD *)Block + 9)) != 0 )
      {
        if ( !sub_101535C0((int)v4) && !sub_10153570((int)v4) )
          goto LABEL_20;
      }
      goto LABEL_23;
    }
    v6 = *((_DWORD *)Block + 4);
    if ( v6 == 0 )
      v6 = sub_10153680(*((_DWORD **)Block + 2)) - 1;
    if ( sub_101643F0((int)v4, v6, 0, 0) != 0 )
    {
LABEL_20:
      v7 = (void **)sub_10153640();
      v8 = v7;
      if ( v7 != nullptr )
      {
        sub_10153960(v7, v4, 4);
        if ( (*(int (__cdecl **)(void *, void **, _DWORD, void **, _DWORD, void **, int))(*((_DWORD *)Block + 16) + 12))(
               Block,
               v3,
               *((_DWORD *)Block + 3),
               v8,
               *((_DWORD *)Block + 2),
               Blocka,
               v10) != 0 )
        {
          sub_10153470(v8);
          *((_DWORD *)Block + 5) = v3;
          *((_DWORD *)Block + 6) = v4;
          v9 = 1;
          goto LABEL_24;
        }
        sub_10153470(v8);
      }
    }
  }
LABEL_23:
  sub_100F7360(5, 103, 3, (int)"crypto\\dh\\dh_key.c", 151);
  v9 = 0;
LABEL_24:
  if ( v3 != *((void ***)Block + 5) )
    sub_10153470(v3);
  if ( v4 != *((void ***)Block + 6) )
    sub_10153470(v4);
  sub_10163E20(Blocka);
  return v9;
}
