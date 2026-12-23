int __cdecl sub_101A6E00(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        int a6,
        signed int Size,
        char *a8,
        _DWORD *a9)
{
  void *v9; // ebp
  int v10; // esi
  void **v11; // ebx
  int v12; // esi
  int v13; // edi
  int v14; // ecx
  int v15; // eax
  _BYTE *v16; // eax
  int v17; // esi
  char *i; // ecx
  int v19; // edx
  int j; // esi
  int v21; // edx
  int v22; // esi
  size_t v23; // eax
  int v24; // esi
  int v25; // ecx
  int v26; // edx
  int v27; // ebp
  int v28; // edx
  int v29; // eax
  int v30; // ebx
  int v31; // ecx
  int v32; // edi
  __int16 v33; // si
  unsigned __int8 *v34; // eax
  __int16 v35; // dx
  unsigned __int8 v36; // cl
  _BYTE *v38; // [esp+10h] [ebp-2Ch]
  _BYTE *Block; // [esp+14h] [ebp-28h]
  int v40; // [esp+18h] [ebp-24h]
  void **v41; // [esp+1Ch] [ebp-20h]
  int v42; // [esp+20h] [ebp-1Ch]
  char *v43; // [esp+24h] [ebp-18h]
  int v44; // [esp+28h] [ebp-14h]
  int v45; // [esp+2Ch] [ebp-10h]
  int v46; // [esp+30h] [ebp-Ch]
  void *v47; // [esp+34h] [ebp-8h]

  Block = nullptr;
  v43 = nullptr;
  v38 = nullptr;
  v9 = nullptr;
  v10 = 0;
  v11 = (void **)sub_100F4DE0();
  v41 = v11;
  if ( v11 != nullptr )
  {
    v12 = sub_101424B0((int)a9);
    v45 = v12;
    v13 = sub_101425F0((int)a9);
    v42 = v13;
    if ( v13 >= 0 && v12 > 0 )
    {
      v43 = (char *)sub_100F45E0(v12);
      v9 = sub_100F45E0(v13);
      v47 = v9;
      Block = sub_100F45E0(v12 + 1);
      v14 = v12 * ((v12 + a4 - 1) / v12);
      v46 = v14;
      v15 = a2 != 0 ? v12 * ((v12 + a2 - 1) / v12) : 0;
      v44 = v15;
      v40 = v14 + v15;
      v16 = sub_100F45E0(v14 + v15);
      v38 = v16;
      if ( v43 != nullptr && v9 != nullptr && Block != nullptr && v16 != nullptr )
      {
        memset32(v43, 16843009 * a5, (unsigned int)v12 >> 2);
        memset(&v43[4 * ((unsigned int)v12 >> 2)], a5, v12 & 3);
        v17 = 0;
        for ( i = v16; v17 < v46; *(i - 1) = *(_BYTE *)(v19 + a3) )
        {
          v19 = v17 % a4;
          ++v17;
          ++i;
        }
        for ( j = 0; j < v44; *(i - 1) = *(_BYTE *)(v21 + a1) )
        {
          v21 = j % a2;
          ++j;
          ++i;
        }
        if ( sub_100F4A90((int)v11, a9, nullptr) != 0 )
        {
          while ( sub_100F4C40((int)v11) != 0 && sub_100F4C40((int)v11) != 0 && sub_100F49F0(v11, (int)v9, nullptr) != 0 )
          {
            v22 = 1;
            if ( a6 > 1 )
            {
              while ( sub_100F4A90((int)v11, a9, nullptr) != 0
                   && sub_100F4C40((int)v11) != 0
                   && sub_100F49F0(v11, (int)v9, nullptr) != 0 )
              {
                if ( ++v22 >= a6 )
                  goto LABEL_24;
              }
              break;
            }
LABEL_24:
            v23 = v13;
            if ( Size < v13 )
              v23 = Size;
            memmove(a8, v9, v23);
            if ( v13 >= Size )
            {
              v10 = 1;
              goto LABEL_41;
            }
            a8 += v13;
            Size -= v13;
            v24 = v45;
            v25 = 0;
            if ( v45 > 0 )
            {
              do
              {
                v26 = v25 % v13;
                Block[v25++] = *((_BYTE *)v9 + v26);
              }
              while ( v25 < v45 );
              v11 = v41;
            }
            v27 = 0;
            if ( v40 > 0 )
            {
              v28 = v40;
              v29 = -v45;
              v30 = Block - v38;
              v31 = v45 - 1;
              do
              {
                v32 = v31;
                if ( v31 >= 0 )
                {
                  v33 = 1;
                  v34 = &v38[v31 + v27];
                  do
                  {
                    v35 = *v34 + v34[v30];
                    v36 = v35 + v33;
                    v33 = (unsigned __int16)(v35 + v33) >> 8;
                    --v32;
                    *v34-- = v36;
                  }
                  while ( v32 >= 0 );
                  v24 = v45;
                  v29 = -v45;
                  v31 = v45 - 1;
                  v28 = v40;
                }
                v27 += v24;
                v30 += v29;
              }
              while ( v27 < v28 );
              v11 = v41;
              v13 = v42;
            }
            v9 = v47;
            if ( sub_100F4A90((int)v11, a9, nullptr) == 0 )
              break;
          }
        }
      }
    }
    v10 = 0;
  }
  sub_100F7360(35, 111, 65, (int)"crypto\\pkcs12\\p12_key.c", 165);
LABEL_41:
  sub_100F4610(v9);
  sub_100F4610(Block);
  sub_100F4610(v43);
  sub_100F4610(v38);
  sub_100F4DC0(v11);
  return v10;
}
