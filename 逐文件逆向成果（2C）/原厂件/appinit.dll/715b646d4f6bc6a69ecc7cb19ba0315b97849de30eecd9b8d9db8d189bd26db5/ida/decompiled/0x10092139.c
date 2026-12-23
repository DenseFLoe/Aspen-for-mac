int __cdecl sub_10092139(char **a1, char **a2, int a3)
{
  _DWORD *v3; // esi
  int v5; // eax
  int v6; // edi
  int v7; // edi
  void *v8; // eax
  signed int v9; // ecx
  unsigned __int8 v10; // al
  int v11; // eax
  size_t v12; // [esp+10h] [ebp-7Ch] BYREF
  size_t Size; // [esp+14h] [ebp-78h]
  int v14; // [esp+18h] [ebp-74h] BYREF
  void *Buf; // [esp+1Ch] [ebp-70h]
  unsigned int v16; // [esp+20h] [ebp-6Ch]
  void *Block; // [esp+24h] [ebp-68h]
  int v18; // [esp+28h] [ebp-64h] BYREF
  _DWORD Src[10]; // [esp+2Ch] [ebp-60h] BYREF
  int v20[14]; // [esp+54h] [ebp-38h] BYREF

  v18 = 0;
  v14 = 0;
  v12 = 0;
  v16 = 0;
  if ( a1 == nullptr )
    return 3501;
  if ( a2 == nullptr )
    return 3501;
  if ( a3 == 0 )
    return 3501;
  v3 = *(_DWORD **)(a3 + 20);
  if ( v3 == nullptr || *(_DWORD *)(a3 + 8) < 0x64u )
    return 3501;
  if ( sub_1000FABC() == 2 )
  {
    *v3 = 0;
    return 0;
  }
  else
  {
    sub_100B28B4(v3 + 4, 0, &v12);
    memset(Src, 0, sizeof(Src));
    v5 = v3[3];
    if ( v5 == 0 )
      v5 = sub_100A9EB7();
    Src[5] = v5;
    Src[6] = v3[5];
    Src[7] = v3[6];
    Src[9] = v3[22] - v12;
    if ( sub_100913FE(a1, v3[20], v3[6], 0) == 0
      || (v6 = sub_100B2780(*a1, (int)(a1 + 3), 16, Src, 1, 1)) == 0 && (v6 = sub_100913FE(a1, v3[20], v3[6], 0)) == 0 )
    {
      memmove(v20, a1 + 7, 0x38u);
      v6 = sub_100B2964((int)v20, Src, 1, (int)&v14);
      if ( v6 == 0 )
      {
        v7 = (int)a2;
        sub_100913FE(a2, v3[21], v3[6], 1);
        v12 = v3[22];
        Size = 12 * (v3[23] + 1);
        Block = sub_10014645(Size);
        v8 = sub_10014645(v12 + 2);
        Buf = v8;
        if ( Block != nullptr && v8 != nullptr )
        {
          memset(Block, 0, Size);
          v9 = 0;
          for ( Size = 0; v9 < v3[23]; Size = v9 )
          {
            v10 = *(_BYTE *)(v9 + v3[24]);
            if ( v10 != 0 )
            {
              v11 = sub_10091C97((int)a1, v7, v9, v10, (unsigned int *)Buf, v12);
              v9 = Size;
            }
            else
            {
              v11 = 3511;
            }
            if ( v11 == 0 )
            {
              if ( sub_100919DC(*((_DWORD *)Buf + 2), (unsigned int *)Block, v3[23] + 1) == 0 )
              {
                v6 = sub_100B2B01((int)v20, Buf, v12, (int)&v14);
                if ( v6 != 0 )
                  goto LABEL_37;
                ++v16;
                v7 = (int)a2;
              }
              v9 = Size;
            }
            ++v9;
          }
          sub_100B2964((int)v20, Src, 0, (int)&v14);
          sub_100B275B(v20);
          memset(a1 + 7, 0, 0x38u);
          v6 = sub_100B2A2D(*a1, v14);
          if ( v6 == 0 )
          {
            v6 = sub_100B2021(*a1, a1 + 3, 16, v3[6], 1, 0, a1 + 7);
            if ( v6 == 0 )
            {
              v6 = sub_1009200C((int *)a1, *(void **)a3, &v18);
              if ( v6 == 0 )
              {
                v6 = sub_100B21F2((unsigned int)*a1, (int)(a1 + 3), 16, *a2, (int)(a2 + 3), 16, v3[6]);
                if ( v6 == 0 )
                {
                  if ( v18 != 0 )
                  {
                    v3[1] = 3665;
                  }
                  else if ( (int)v3[23] > 0 && v16 != 0 )
                  {
                    v3[1] = 3664 - (v16 < v3[23]);
                  }
                  else
                  {
                    v3[1] = 3662;
                  }
                }
              }
            }
          }
        }
        else
        {
          v6 = 3509;
        }
LABEL_37:
        if ( Block != nullptr )
          free(Block);
        if ( Buf != nullptr )
          free(Buf);
      }
    }
    sub_100B275B(a1 + 7);
    sub_100B275B(a2 + 7);
    return v6;
  }
}
