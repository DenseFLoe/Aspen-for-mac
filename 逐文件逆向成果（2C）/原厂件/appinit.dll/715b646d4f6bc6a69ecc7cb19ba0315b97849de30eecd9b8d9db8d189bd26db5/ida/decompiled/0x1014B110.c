char *__cdecl sub_1014B110(_DWORD *a1)
{
  char *v2; // edi
  void *v3; // ebx
  void *v4; // ebp
  int v5; // eax
  void *v6; // esi
  void *Block; // [esp+10h] [ebp-8h]
  void *v9; // [esp+14h] [ebp-4h]
  void *v10; // [esp+1Ch] [ebp+4h]

  v2 = nullptr;
  v3 = nullptr;
  v4 = nullptr;
  Block = nullptr;
  v9 = nullptr;
  if ( a1 == nullptr )
    goto LABEL_24;
  v2 = (char *)sub_1014AEB0();
  if ( v2 == nullptr )
    goto LABEL_24;
  if ( a1[2] != 0 )
  {
    if ( a1[4] == 0 )
      goto LABEL_24;
    if ( a1[3] == 0 )
      goto LABEL_24;
    Block = (void *)sub_101533E0(a1[2]);
    v4 = (void *)sub_101533E0(a1[4]);
    v3 = (void *)sub_101533E0(a1[3]);
    if ( Block == nullptr || v4 == nullptr || v3 == nullptr || sub_1014B060((int)v2, (int)Block, (int)v3, (int)v4) == 0 )
      goto LABEL_24;
    v3 = nullptr;
    v4 = nullptr;
    Block = nullptr;
  }
  else if ( a1[4] != 0 || a1[3] != 0 )
  {
LABEL_24:
    v6 = nullptr;
    goto LABEL_25;
  }
  if ( a1[5] == 0 )
  {
    if ( a1[6] == 0 )
      return v2;
    goto LABEL_24;
  }
  v10 = (void *)sub_101533E0(a1[5]);
  if ( v10 != nullptr )
  {
    if ( a1[6] != 0 )
    {
      v5 = sub_101533E0(a1[6]);
      v9 = (void *)v5;
      if ( v5 == 0 )
        goto LABEL_18;
    }
    else
    {
      v5 = 0;
    }
    v6 = v10;
    if ( sub_1014B020((int)v2, (int)v10, v5) != 0 )
      return v2;
    goto LABEL_25;
  }
LABEL_18:
  v6 = v10;
LABEL_25:
  sub_10153470(Block);
  sub_10153470(v4);
  sub_10153470(v3);
  sub_10153470(v6);
  sub_10153470(v9);
  sub_1014AE00(v2);
  return nullptr;
}
