__int64 __fastcall sub_1800342F0(_DWORD *Block)
{
  _QWORD *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // r8d
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax

  if ( Block == nullptr )
  {
    sub_180025630(4u, off_180491E50[0], 589, (const char *)0x5E);
    return 11;
  }
  v3 = qword_1804F68C0;
  if ( qword_1804F68C0 == nullptr )
  {
    sub_180025630(4u, off_180491E50[0], 596, (const char *)0x5E);
    return 12;
  }
  if ( Block != qword_1804F68C0 )
  {
    if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
    {
      do
      {
        v10 = (_QWORD *)v3[319];
        if ( v10 == (_QWORD *)Block )
          break;
        v3 = (_QWORD *)v3[319];
      }
      while ( v10[319] != 0 );
    }
    v11 = v3[319];
    if ( v11 == 0 )
    {
      v9 = 647;
      goto LABEL_31;
    }
    if ( (_DWORD *)v11 != Block || *(_DWORD *)(v11 + 84) != Block[21] )
    {
      v9 = 692;
      goto LABEL_31;
    }
    v3[319] = *(_QWORD *)(v11 + 2552);
    v12 = *((void **)Block + 11);
    if ( v12 != nullptr )
    {
      sub_180050D30(v12);
      *((_QWORD *)Block + 11) = 0;
    }
    v13 = *((void **)Block + 216);
    if ( v13 != nullptr )
    {
      sub_180058A70(v13);
      *((_QWORD *)Block + 216) = 0;
    }
    v14 = *((void **)Block + 309);
    if ( v14 != nullptr )
    {
      free(v14);
      *((_QWORD *)Block + 309) = 0;
    }
    v15 = sub_180045BC0((unsigned int)Block[21]);
    v8 = Block;
    if ( v15 == 0 )
    {
      free(Block);
      v9 = 682;
      goto LABEL_31;
    }
LABEL_29:
    free(v8);
    return 0;
  }
  v4 = *((void **)Block + 11);
  qword_1804F68C0 = *((void **)Block + 319);
  if ( v4 != nullptr )
  {
    sub_180050D30(v4);
    *((_QWORD *)Block + 11) = 0;
  }
  v5 = *((void **)Block + 216);
  if ( v5 != nullptr )
  {
    sub_180058A70(v5);
    *((_QWORD *)Block + 216) = 0;
  }
  v6 = *((void **)Block + 309);
  if ( v6 != nullptr )
  {
    free(v6);
    *((_QWORD *)Block + 309) = 0;
  }
  v7 = sub_180045BC0((unsigned int)Block[21]);
  v8 = Block;
  if ( v7 != 0 )
    goto LABEL_29;
  free(Block);
  v9 = 630;
LABEL_31:
  sub_180025630(4u, off_180491E50[0], v9, (const char *)0x5E);
  return 12;
}
