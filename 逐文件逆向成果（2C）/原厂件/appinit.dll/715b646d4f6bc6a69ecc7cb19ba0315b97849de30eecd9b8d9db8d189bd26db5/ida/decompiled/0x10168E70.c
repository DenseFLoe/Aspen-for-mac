int __cdecl sub_10168E70(
        void ***a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        void *Src,
        int a6,
        int a7,
        void *a8,
        int *a9,
        int *a10,
        int a11)
{
  void *v11; // ebx
  int v12; // edi
  _DWORD *v13; // ebp
  _DWORD *v14; // eax
  int v15; // eax
  int v16; // esi
  int v17; // ebp
  void *v18; // eax
  void **v19; // ebp
  _UNKNOWN **v20; // eax
  int v21; // esi
  int v22; // eax
  unsigned int v23; // edx
  _BYTE *v24; // esi
  bool v25; // cc
  int v26; // eax
  int v27; // esi
  int v28; // edi
  signed int v29; // esi
  signed int v30; // edi
  int v31; // ecx
  int v32; // esi
  int v33; // eax
  bool v34; // zf
  _UNKNOWN **v35; // eax
  int v36; // eax
  _UNKNOWN **v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  _UNKNOWN **v40; // eax
  void **v41; // eax
  void **v42; // eax
  _DWORD *v44; // [esp+10h] [ebp-90h]
  void **v45; // [esp+14h] [ebp-8Ch]
  void **v46; // [esp+18h] [ebp-88h]
  void **v47; // [esp+1Ch] [ebp-84h]
  int Size; // [esp+20h] [ebp-80h]
  void **v49; // [esp+24h] [ebp-7Ch]
  int v50; // [esp+28h] [ebp-78h]
  void *Block; // [esp+2Ch] [ebp-74h]
  int v52; // [esp+30h] [ebp-70h]
  int v53; // [esp+34h] [ebp-6Ch]
  void *v54; // [esp+38h] [ebp-68h]
  int v55; // [esp+3Ch] [ebp-64h]
  _DWORD *v56; // [esp+40h] [ebp-60h]
  int v57; // [esp+44h] [ebp-5Ch]
  int v58; // [esp+48h] [ebp-58h]
  signed int v59; // [esp+50h] [ebp-50h]
  int v60; // [esp+58h] [ebp-48h]
  int v61; // [esp+5Ch] [ebp-44h]
  _BYTE v62[64]; // [esp+60h] [ebp-40h] BYREF

  v11 = nullptr;
  Block = nullptr;
  v54 = nullptr;
  v55 = 0;
  v59 = a3 >> 3;
  v12 = 0;
  v13 = nullptr;
  v47 = (void **)sub_100F4DE0();
  v50 = 2;
  if ( v47 == nullptr )
    goto LABEL_115;
  if ( a2 > a3 )
  {
    v14 = a4;
    if ( a4 == nullptr )
    {
      if ( a3 == 160 )
      {
        v14 = sub_100F57A0();
      }
      else if ( a3 == 224 )
      {
        v14 = sub_100F57B0();
      }
      else
      {
        v14 = sub_100F57C0();
      }
      a4 = v14;
    }
    v15 = sub_101425F0((int)v14);
    v16 = v15;
    v52 = v15;
    if ( a1[2] != nullptr && a1[3] != nullptr && a7 < 0 )
    {
      Size = a6;
    }
    else
    {
      v17 = a6;
      if ( a6 == 0 )
        v17 = v15;
      Size = v17;
      v11 = sub_100F45E0(v17);
      v18 = a8;
      if ( a8 == nullptr )
        v18 = sub_100F45E0(v17);
      Block = v18;
      if ( v11 == nullptr || v18 == nullptr )
      {
        v13 = nullptr;
        goto LABEL_115;
      }
      if ( Src != nullptr )
        memmove(v11, Src, v17);
    }
    v13 = sub_10163ED0();
    v44 = v13;
    if ( v13 == nullptr )
      goto LABEL_115;
    v54 = (void *)sub_10181730();
    if ( v54 == nullptr )
      goto LABEL_115;
    sub_10163F60(v13);
    v19 = (void **)sub_10163E60(v13);
    v58 = sub_10163E60(v44);
    v56 = (_DWORD *)sub_10163E60(v44);
    v60 = sub_10163E60(v44);
    v53 = sub_10163E60(v44);
    v45 = (void **)sub_10163E60(v44);
    if ( v45 == nullptr )
      goto LABEL_83;
    v46 = a1[2];
    if ( v46 == nullptr || (v49 = a1[3]) == nullptr )
    {
      v46 = (void **)sub_10163E60(v44);
      v49 = (void **)sub_10163E60(v44);
      if ( v49 != nullptr )
      {
        v61 = a2 - 1;
        v20 = sub_10153950();
        if ( sub_1015C7C0(v45, (int)v20, a2 - 1) != 0 )
        {
LABEL_32:
          v21 = a11;
          while ( 1 )
          {
            v22 = sub_101942D0(v21, 0, v55++);
            if ( v22 == 0 || Src == nullptr && sub_1016D5C0(v11, Size) <= 0 )
              break;
            if ( sub_100F48A0((int)v11, Size, (int)v62, 0, (int)a4, 0) == nullptr )
              break;
            v23 = a3 >> 3;
            v24 = v62;
            v25 = v52 < v59;
            if ( v52 > v59 )
            {
              v24 = &v62[v52 - v59];
              v25 = v52 < v59;
            }
            if ( v25 )
            {
              memset(&v62[v52], 0, v59 - v52);
              v23 = a3 >> 3;
            }
            *v24 |= 0x80u;
            v24[v23 - 1] |= 1u;
            if ( sub_10152FD0(v24, v23, v49) == nullptr )
              break;
            v21 = a11;
            v26 = sub_101945D0((int)v49, 64, v44, Src != nullptr, a11);
            if ( v26 > 0 )
            {
              if ( a8 != nullptr )
                memmove(a8, v11, Size);
              if ( sub_101942D0(a11, 2, 0) != 0 && sub_101942D0(a11, 3, 0) != 0 )
              {
                v28 = 0;
                v57 = 0;
                v29 = (a2 - 1) / (8 * v52);
                while ( v28 == 0 || sub_101942D0(a11, 0, v28) != 0 )
                {
                  sub_101538B0((int)v56, 0);
                  v30 = 0;
                  if ( v29 >= 0 )
                  {
                    v31 = Size;
                    v32 = 0;
                    v33 = Size - 1;
                    while ( 1 )
                    {
                      for ( ; v33 >= 0; --v33 )
                      {
                        v34 = (*((_BYTE *)v11 + v33))++ == 0xFF;
                        if ( !v34 )
                          break;
                      }
                      if ( sub_100F48A0((int)v11, v31, (int)v62, 0, (int)a4, 0) == nullptr
                        || sub_10152FD0(v62, v52, v19) == nullptr
                        || sub_1015C7C0(v19, (int)v19, v32) == 0
                        || sub_10187B30(v56, v56, v19) == 0 )
                      {
                        goto LABEL_83;
                      }
                      ++v30;
                      v31 = Size;
                      v32 += 8 * v52;
                      v33 = Size - 1;
                      if ( v30 > (int)((a2 - 1) / (8 * v52)) )
                      {
                        v29 = (a2 - 1) / (8 * v52);
                        break;
                      }
                    }
                  }
                  if ( sub_101535D0(v56, v61) == 0 )
                    goto LABEL_83;
                  if ( sub_10153360(v60, (int)v56) == 0 )
                    goto LABEL_83;
                  if ( sub_10187B30(v60, v60, v45) == 0 )
                    goto LABEL_83;
                  if ( sub_1015C810((int **)v19, (int **)v49) == 0 )
                    goto LABEL_83;
                  if ( sub_10188B50(0, v53, v60, v19, v44) == 0 )
                    goto LABEL_83;
                  v35 = sub_10153950();
                  if ( sub_10187BC0(v19, v53, v35) == 0 || sub_10187BC0(v46, v60, v19) == 0 )
                    goto LABEL_83;
                  if ( sub_10153220(v46, v45) >= 0 )
                  {
                    v36 = sub_101945D0((int)v46, 64, v44, 1, a11);
                    if ( v36 > 0 )
                    {
                      if ( sub_101942D0(a11, 2, 1) == 0 )
                        goto LABEL_83;
                      v12 = v57;
                      v16 = v52;
                      goto LABEL_79;
                    }
                    if ( v36 != 0 )
                      goto LABEL_83;
                  }
                  v28 = v57 + 1;
                  v57 = v28;
                  if ( v28 >= (int)(4 * a2) )
                  {
                    if ( Src == nullptr )
                      goto LABEL_32;
                    v27 = 0;
                    sub_100F7360(10, 126, 112, (int)"crypto\\dsa\\dsa_gen.c", 526);
                    v13 = v44;
                    goto LABEL_116;
                  }
                }
              }
              goto LABEL_83;
            }
            if ( v26 != 0 )
              goto LABEL_83;
            if ( Src != nullptr )
            {
              v27 = 0;
              sub_100F7360(10, 126, 113, (int)"crypto\\dsa\\dsa_gen.c", 437);
              v13 = v44;
              goto LABEL_116;
            }
          }
        }
      }
      goto LABEL_83;
    }
    if ( a7 >= 0 )
      memmove(Block, v11, Size);
LABEL_79:
    v37 = sub_10153950();
    if ( sub_10187BC0(v45, v46, v37) != 0 && sub_10188B50(v19, 0, v45, v49, v44) != 0 )
    {
      if ( a7 >= 0 )
      {
        v50 = 1;
      }
      else if ( sub_101538B0((int)v45, 2) == 0 )
      {
        goto LABEL_83;
      }
      if ( sub_101817B0(v54, v46, v44) != 0 )
      {
        LOWORD(v38) = v50;
        v39 = a7;
LABEL_87:
        if ( v39 < 0
          || (v62[0] = v39, v62[1] = BYTE1(v38), v62[2] = v38, sub_100F4A90((int)v47, a4, nullptr) != 0)
          && sub_100F4C40((int)v47) != 0
          && sub_100F4C40((int)v47) != 0
          && sub_100F4C40((int)v47) != 0
          && sub_100F49F0(v47, (int)v62, nullptr) != 0
          && sub_10152FD0(v62, v16, v45) != nullptr )
        {
          while ( sub_10185CF0(v58, v45, v19, v46, v44, v54) != 0 )
          {
            if ( !sub_10153570(v58) )
            {
              if ( sub_101942D0(a11, 3, 1) != 0 )
              {
                v41 = a1[2];
                if ( v46 != v41 )
                {
                  sub_10153470(v41);
                  a1[2] = (void **)sub_101533E0((int)v46);
                }
                if ( v49 != a1[3] )
                {
                  sub_10153470(a1[3]);
                  a1[3] = (void **)sub_101533E0((int)v49);
                }
                sub_10153470(a1[4]);
                v42 = (void **)sub_101533E0(v58);
                v34 = a1[2] == nullptr;
                a1[4] = v42;
                if ( !v34 && a1[3] != nullptr && v42 != nullptr )
                {
                  if ( a9 != nullptr )
                    *a9 = v12;
                  v13 = v44;
                  v27 = 1;
                  if ( a10 != nullptr )
                    *a10 = v50;
                  goto LABEL_116;
                }
              }
              break;
            }
            v39 = a7;
            if ( a7 < 0 )
            {
              v40 = sub_10153950();
              if ( sub_10187B30(v45, v45, v40) == 0 )
                break;
              v39 = a7;
            }
            v38 = ++v50;
            if ( v39 >= 0 )
            {
              if ( v38 <= 0xFFFF )
                goto LABEL_87;
              v13 = v44;
              goto LABEL_115;
            }
          }
        }
      }
    }
LABEL_83:
    v13 = v44;
    goto LABEL_115;
  }
  sub_100F7360(10, 126, 112, (int)"crypto\\dsa\\dsa_gen.c", 332);
LABEL_115:
  v27 = -1;
LABEL_116:
  sub_100F4610(v11);
  if ( a8 != Block )
    sub_100F4610(Block);
  if ( v13 != nullptr )
    sub_10163DE0(v13);
  sub_10163E20((void **)v13);
  sub_101816E0(v54);
  sub_100F4DC0(v47);
  return v27;
}
