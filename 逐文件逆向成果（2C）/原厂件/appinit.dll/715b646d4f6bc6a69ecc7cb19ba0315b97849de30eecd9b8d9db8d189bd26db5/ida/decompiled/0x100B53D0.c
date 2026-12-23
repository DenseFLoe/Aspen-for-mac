int __cdecl sub_100B53D0(int a1, const char **a2, int a3, void *Src, void **a5, size_t *a6)
{
  int v6; // esi
  _BYTE *v7; // esi
  void *v8; // eax
  size_t v10; // esi
  void *v11; // edi
  int v12; // [esp+10h] [ebp-40h] BYREF
  int v13; // [esp+14h] [ebp-3Ch] BYREF
  void *Block; // [esp+18h] [ebp-38h] BYREF
  void *v15; // [esp+1Ch] [ebp-34h]
  void *v16; // [esp+20h] [ebp-30h]
  size_t v17; // [esp+24h] [ebp-2Ch]
  _BYTE v18[40]; // [esp+28h] [ebp-28h] BYREF

  Block = nullptr;
  if ( a2 != nullptr && Src != nullptr && a5 != nullptr && a6 != nullptr )
  {
    memset(Src, 0, 8u);
    memset(&byte_1053A070, 0, 0x200u);
    if ( sub_100B45E5() != 0 )
    {
      v6 = 3530;
      goto LABEL_47;
    }
    if ( a1 == 0 )
    {
      v7 = (char *)&unk_10539D98 + 48 * a3;
      if ( *v7 != 0 )
      {
        memmove(Src, (char *)&unk_10539D90 + 48 * a3, 8u);
        *a6 = 40;
        v8 = malloc(0x28u);
        *a5 = v8;
        if ( v8 != nullptr )
        {
          memmove(v8, v7, *a6);
          return 0;
        }
        goto LABEL_10;
      }
    }
    v15 = (char *)&unk_10539D90 + 48 * a3;
    memset(v15, 0, 8u);
    v16 = (char *)&unk_10539D98 + 48 * a3;
    memset(v16, 0, 0x28u);
    if ( sub_100B4AF2(a2, a5, a6) != 0 )
    {
      v6 = 3503;
LABEL_47:
      if ( byte_1053A070 != 0 )
        sub_100149D8(2, off_1040A900[0], 875, &byte_1053A070);
      return sub_100B4FBD(v6);
    }
    v10 = dword_1053A004;
    v17 = dword_1053A004;
    v13 = dword_1053A004;
    v11 = malloc(dword_1053A004);
    v12 = (int)v11;
    if ( v11 == nullptr )
    {
LABEL_10:
      v6 = 3509;
      goto LABEL_47;
    }
    sub_100149D8(2, off_1040A900[0], 805, "CPD RW for persistence type %d, value size %d", a3, v10);
    if ( dword_104F4410 != nullptr )
      v6 = dword_104F4410(a3, *a5, *a6, v11, v10, &byte_1053A070);
    else
      v6 = 3525;
    if ( v6 != 0 )
    {
      if ( v6 != 11 )
        goto LABEL_42;
      if ( a1 == 0 )
      {
        v6 = 3530;
        goto LABEL_42;
      }
      memmove(v18, Src, 0x28u);
      v6 = sub_100B4414((int)a2, v18, 0x28u, nullptr, 0, (void **)&v12, (size_t *)&v13);
      if ( v6 != 0 )
        goto LABEL_41;
      v11 = (void *)v12;
      if ( dword_104F440C != nullptr )
        v6 = dword_104F440C(0, a3, *a5, *a6, v12, v13, &byte_1053A070);
      else
        v6 = 3525;
      memset(v15, 0, 8u);
      memset(v16, 0, 0x28u);
    }
    else
    {
      v6 = sub_100B4271((int)a2, (size_t)v11, v17, nullptr, 0, &Block, dword_1053A000);
      if ( v6 != 0 )
      {
        if ( a1 != 0 )
        {
          v6 = dword_104F4418 != nullptr ? dword_104F4418(a3, *a5, 40, &byte_1053A070) : 3525;
          if ( v6 == 0 )
          {
            memmove(v18, Src, 0x28u);
            v6 = sub_100B4414((int)a2, v18, 0x28u, nullptr, 0, (void **)&v12, (size_t *)&v13);
            if ( v6 == 0 )
            {
              v11 = (void *)v12;
              if ( dword_104F440C != nullptr )
                v6 = dword_104F440C(0, a3, *a5, *a6, v12, v13, &byte_1053A070);
              else
                v6 = 3525;
              goto LABEL_42;
            }
LABEL_41:
            v11 = (void *)v12;
          }
        }
      }
      else
      {
        memmove(Src, Block, 0x28u);
        if ( a1 == 1 )
        {
          v6 = 22;
        }
        else
        {
          memmove(v15, Src, 8u);
          memmove(v16, *a5, *a6);
        }
      }
    }
LABEL_42:
    if ( v11 != nullptr )
      free(v11);
    if ( Block != nullptr )
      free(Block);
    if ( v6 == 0 )
      return sub_100B4FBD(v6);
    goto LABEL_47;
  }
  return 3501;
}
