int __cdecl sub_100B4D05(int a1, int *a2)
{
  void *v2; // ebx
  char *v3; // ebp
  int v4; // esi
  int v5; // ebx
  void *v6; // esi
  bool v8; // zf
  int v9; // eax
  size_t Size; // [esp+10h] [ebp-54h]
  int v11; // [esp+14h] [ebp-50h] BYREF
  void *Src; // [esp+18h] [ebp-4Ch] BYREF
  void *Block; // [esp+1Ch] [ebp-48h] BYREF
  size_t v14; // [esp+20h] [ebp-44h]
  int v15; // [esp+24h] [ebp-40h] BYREF
  int v16; // [esp+28h] [ebp-3Ch] BYREF
  _BYTE v17[16]; // [esp+2Ch] [ebp-38h] BYREF
  _BYTE v18[40]; // [esp+3Ch] [ebp-28h] BYREF

  v2 = nullptr;
  v3 = nullptr;
  Block = nullptr;
  v11 = 0;
  v14 = 0;
  Src = nullptr;
  v16 = 0;
  v15 = 0;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  memset(&byte_1053A070, 0, 0x200u);
  v4 = sub_100B53D0(0, a1, *(_DWORD *)(*a2 + 4), v18, (int)&Block, (int)&v15);
  if ( v4 == 0 )
  {
    memmove(v17, (const void *)(*a2 + 36), 0x10u);
    v4 = sub_100B4414(a1, v17, 0x10u, v18, 8u, (void **)&v11, (size_t *)&v16);
    if ( v4 != 0 )
    {
LABEL_7:
      v2 = (void *)v11;
      goto LABEL_8;
    }
    v5 = *a2;
    v15 = *(_DWORD *)(*a2 + 4);
    Size = *(&dword_1053A004 + 2 * v15);
    v6 = malloc(Size);
    v14 = (size_t)v6;
    if ( v6 == nullptr )
    {
      v4 = 3509;
      goto LABEL_7;
    }
    v8 = *(_DWORD *)(v5 + 32) == 1;
    v2 = (void *)v11;
    if ( v8 )
    {
      sub_100149D8(
        2,
        off_1040A8F4[0],
        1049,
        "Get record from cache for persistence type %d, index %d, value size %d",
        v15,
        *(_DWORD *)(*a2 + 52),
        Size);
      v9 = sub_100B4C0A(*(_DWORD *)(*a2 + 52), *(_DWORD *)(*a2 + 4), v6, Size, nullptr, 0);
    }
    else
    {
      sub_100149D8(
        2,
        off_1040A8F4[0],
        1054,
        "Get record from cpd for persistence type %d, key %s, value size %d",
        v15,
        (const char *)v11,
        Size);
      if ( dword_104F4410 == nullptr )
      {
        v4 = 3525;
LABEL_26:
        sub_100149D8(2, off_1040A8F4[0], 1057, "CPD Get record returned with code %d", v4);
        if ( v4 == 0 )
        {
          v4 = sub_100B4271(a1, v14, Size, v18, 8u, &Src, a2[2] + a2[3]);
          if ( v4 != 0 )
          {
            v3 = (char *)Src;
          }
          else
          {
            v3 = (char *)Src;
            if ( a2[5] != 0 && a2[2] != 0 )
              memmove((void *)a2[5], Src, a2[2]);
            if ( a2[6] != 0 && a2[3] != 0 )
              memmove((void *)a2[6], &v3[a2[2]], a2[3]);
            v4 = 0;
          }
        }
        goto LABEL_8;
      }
      v9 = dword_104F4410(*(_DWORD *)(*a2 + 4), v2, v16, v6, Size, &byte_1053A070);
    }
    v4 = v9;
    goto LABEL_26;
  }
LABEL_8:
  if ( Block != nullptr )
    free(Block);
  if ( v2 != nullptr )
    free(v2);
  if ( v14 != 0 )
    free((void *)v14);
  if ( v3 != nullptr )
    free(v3);
  if ( v4 != 0 && byte_1053A070 != 0 )
    sub_100149D8(2, off_1040A8F4[0], 1084, &byte_1053A070);
  return sub_100B4FBD(v4);
}
