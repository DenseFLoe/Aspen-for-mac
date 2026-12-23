int __cdecl sub_10168790(
        void ***a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        void *Src,
        unsigned int a6,
        void *a7,
        int *a8,
        int *a9,
        int a10)
{
  int v10; // ebx
  unsigned int v11; // edi
  void **v12; // ebp
  void *v14; // esi
  unsigned int v15; // eax
  size_t v16; // eax
  void **v17; // eax
  void **v18; // ebp
  _DWORD *v19; // ebx
  _UNKNOWN **v20; // eax
  BOOL v21; // ebx
  int v22; // eax
  int i; // eax
  bool v24; // zf
  signed int j; // ecx
  int v26; // eax
  int v27; // esi
  signed int v28; // ebx
  int v29; // esi
  int k; // eax
  int v31; // esi
  _UNKNOWN **v32; // eax
  int v33; // eax
  _UNKNOWN **v34; // eax
  _UNKNOWN **v35; // eax
  void **v36; // eax
  _DWORD *v37; // [esp+Ch] [ebp-B4h]
  _DWORD *v38; // [esp+10h] [ebp-B0h]
  void **v39; // [esp+14h] [ebp-ACh]
  void **v40; // [esp+18h] [ebp-A8h]
  int v41; // [esp+1Ch] [ebp-A4h]
  void *Block; // [esp+20h] [ebp-A0h]
  _DWORD *v43; // [esp+24h] [ebp-9Ch]
  int v44; // [esp+28h] [ebp-98h]
  int v45; // [esp+2Ch] [ebp-94h]
  unsigned int v46; // [esp+30h] [ebp-90h]
  int v47; // [esp+34h] [ebp-8Ch]
  int v48; // [esp+38h] [ebp-88h]
  int v49; // [esp+3Ch] [ebp-84h]
  _BYTE v50[32]; // [esp+40h] [ebp-80h] BYREF
  _BYTE v51[32]; // [esp+60h] [ebp-60h] BYREF
  _BYTE v52[32]; // [esp+80h] [ebp-40h] BYREF
  _BYTE v53[32]; // [esp+A0h] [ebp-20h] BYREF

  v10 = 0;
  v11 = a3 >> 3;
  v12 = nullptr;
  v44 = 0;
  v47 = 2;
  if ( a3 >> 3 != 20 && v11 != 28 && v11 != 32 )
    return 0;
  v14 = a4;
  if ( a4 != nullptr )
  {
    v11 = sub_101425F0((int)a4);
  }
  else if ( v11 == 20 )
  {
    v14 = (void *)sub_100F57A0();
    a4 = v14;
  }
  else
  {
    if ( v11 == 28 )
      v14 = sub_100F57B0();
    else
      v14 = sub_100F57C0();
    a4 = v14;
  }
  v15 = a2;
  if ( a2 < 0x200 )
    v15 = 512;
  v46 = (v15 + 63) & 0xFFFFFFC0;
  if ( Src != nullptr )
  {
    v16 = a6;
    if ( a6 < v11 )
    {
      sub_100F7360(10, 125, 110, (int)"crypto\\dsa\\dsa_gen.c", 85);
      return 0;
    }
    if ( a6 > v11 )
      v16 = v11;
    memmove(v52, Src, v16);
  }
  Block = (void *)sub_10181730();
  if ( Block != nullptr )
  {
    v17 = (void **)sub_10163ED0();
    v12 = v17;
    v39 = v17;
    if ( v17 != nullptr )
    {
      sub_10163F60(v17);
      v18 = (void **)sub_10163E60(v12);
      v41 = sub_10163E60(v39);
      v43 = (_DWORD *)sub_10163E60(v39);
      v40 = (void **)sub_10163E60(v39);
      v49 = sub_10163E60(v39);
      v48 = sub_10163E60(v39);
      v38 = (_DWORD *)sub_10163E60(v39);
      v19 = (_DWORD *)sub_10163E60(v39);
      v37 = v19;
      if ( v19 != nullptr )
      {
        v20 = sub_10153950();
        if ( sub_1015C7C0(v19, (int)v20, v46 - 1) != 0 )
        {
LABEL_25:
          do
          {
            v21 = Src == nullptr;
            v22 = sub_101942D0(a10, 0, v44++);
            if ( v22 == 0 )
              break;
            if ( Src != nullptr )
            {
              Src = nullptr;
            }
            else if ( sub_1016D5C0(v52, v11) <= 0 )
            {
              break;
            }
            memmove(v51, v52, v11);
            memmove(v53, v52, v11);
            for ( i = v11 - 1; i >= 0; --i )
            {
              v24 = v51[i]++ == 0xFF;
              if ( !v24 )
                break;
            }
            if ( sub_100F48A0((int)v52, v11, (int)v50, 0, (int)v14, 0) == nullptr
              || sub_100F48A0((int)v51, v11, (int)v53, 0, (int)v14, 0) == nullptr )
            {
              break;
            }
            for ( j = 0; j < (int)v11; ++j )
              v50[j] ^= v53[j];
            v50[0] |= 0x80u;
            v50[v11 - 1] |= 1u;
            if ( sub_10152FD0(v50, v11, v40) == nullptr )
              break;
            v26 = sub_101945D0((int)v40, 64, v39, v21, a10);
            if ( v26 > 0 )
            {
              if ( sub_101942D0(a10, 2, 0) != 0 && sub_101942D0(a10, 3, 0) != 0 )
              {
                v27 = 0;
                v45 = 0;
                v28 = (v46 - 1) / 0xA0;
                while ( v27 == 0 || sub_101942D0(a10, 0, v27) != 0 )
                {
                  sub_101538B0((int)v43, 0);
                  v29 = 0;
                  if ( v28 >= 0 )
                  {
                    do
                    {
                      for ( k = v11 - 1; k >= 0; --k )
                      {
                        v24 = v51[k]++ == 0xFF;
                        if ( !v24 )
                          break;
                      }
                      if ( sub_100F48A0((int)v51, v11, (int)v50, 0, (int)a4, 0) == nullptr
                        || sub_10152FD0(v50, v11, v18) == nullptr
                        || sub_1015C7C0(v18, (int)v18, v29 * 8 * v11) == 0
                        || sub_10187B30(v43, v43, v18) == 0 )
                      {
                        goto LABEL_28;
                      }
                    }
                    while ( ++v29 <= v28 );
                  }
                  if ( sub_101535D0(v43, v46 - 1) == 0 )
                    goto LABEL_28;
                  v31 = v49;
                  if ( sub_10153360(v49, (int)v43) == 0 )
                    goto LABEL_28;
                  if ( sub_10187B30(v31, v31, v37) == 0 )
                    goto LABEL_28;
                  if ( sub_1015C810((int **)v18, (int **)v40) == 0 )
                    goto LABEL_28;
                  if ( sub_10188B50(0, v48, v31, v18, v39) == 0 )
                    goto LABEL_28;
                  v32 = sub_10153950();
                  if ( sub_10187BC0(v18, v48, v32) == 0 || sub_10187BC0(v38, v31, v18) == 0 )
                    goto LABEL_28;
                  if ( sub_10153220(v38, v37) >= 0 )
                  {
                    v33 = sub_101945D0((int)v38, 64, v39, 1, a10);
                    if ( v33 > 0 )
                    {
                      if ( sub_101942D0(a10, 2, 1) != 0 )
                      {
                        v34 = sub_10153950();
                        if ( sub_10187BC0(v37, v38, v34) != 0
                          && sub_10188B50(v18, 0, v37, v40, v39) != 0
                          && sub_101538B0((int)v37, 2) != 0
                          && sub_101817B0(Block, v38, v39) != 0
                          && sub_10185CF0(v41, v37, v18, v38, v39, Block) != 0 )
                        {
                          while ( sub_10153570(v41) )
                          {
                            v35 = sub_10153950();
                            if ( sub_10187B30(v37, v37, v35) != 0 )
                            {
                              ++v47;
                              if ( sub_10185CF0(v41, v37, v18, v38, v39, Block) != 0 )
                                continue;
                            }
                            goto LABEL_28;
                          }
                          if ( sub_101942D0(a10, 3, 1) != 0 )
                          {
                            v10 = 1;
                            sub_10153470(a1[2]);
                            sub_10153470(a1[3]);
                            sub_10153470(a1[4]);
                            a1[2] = (void **)sub_101533E0((int)v38);
                            a1[3] = (void **)sub_101533E0((int)v40);
                            v36 = (void **)sub_101533E0(v41);
                            v24 = a1[2] == nullptr;
                            a1[4] = v36;
                            if ( !v24 && a1[3] != nullptr && v36 != nullptr )
                            {
                              if ( a8 != nullptr )
                                *a8 = v45;
                              if ( a9 != nullptr )
                                *a9 = v47;
                              if ( a7 != nullptr )
                                memmove(a7, v52, v11);
                              goto LABEL_29;
                            }
                          }
                        }
                      }
                      goto LABEL_28;
                    }
                    if ( v33 != 0 )
                      goto LABEL_28;
                  }
                  v27 = v45 + 1;
                  v45 = v27;
                  if ( v27 >= 4096 )
                  {
                    v14 = a4;
                    goto LABEL_25;
                  }
                }
              }
              break;
            }
          }
          while ( v26 == 0 );
        }
      }
LABEL_28:
      v10 = 0;
LABEL_29:
      v12 = v39;
      sub_10163DE0(v39);
    }
  }
  sub_10163E20(v12);
  sub_101816E0(Block);
  return v10;
}
