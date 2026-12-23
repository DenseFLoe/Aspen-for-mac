void ***__cdecl sub_101932B0(char *a1, int Size, int a3, int a4, int a5)
{
  void **v5; // ebx
  int v6; // ebp
  int v7; // eax
  void ***v9; // edi
  unsigned int *v10; // eax
  unsigned int *v11; // esi
  int v12; // ebp
  int v13; // eax
  size_t v14; // edx
  int v15; // eax
  int v16; // ecx
  void *v17; // ebp
  int v18; // [esp-8h] [ebp-28h]
  void **Block; // [esp+Ch] [ebp-14h]
  int v20; // [esp+10h] [ebp-10h]
  void *v21; // [esp+14h] [ebp-Ch] BYREF
  int v22; // [esp+18h] [ebp-8h]
  _DWORD *v23; // [esp+1Ch] [ebp-4h]

  v21 = nullptr;
  Block = nullptr;
  v5 = nullptr;
  v6 = sub_1001A940(a5);
  v20 = v6;
  v7 = sub_100F6150(a5);
  v22 = v7;
  if ( v6 == 0 || v7 == 0 )
  {
    sub_100F7360(16, 249, 67, (int)"crypto\\ec\\ecdsa_ossl.c", 166);
    return nullptr;
  }
  if ( !sub_1014A3C0(a5) )
  {
    sub_100F7360(16, 249, 159, (int)"crypto\\ec\\ecdsa_ossl.c", 171);
    return nullptr;
  }
  v9 = (void ***)sub_10169D80();
  if ( v9 == nullptr )
  {
    sub_100F7360(16, 249, 65, (int)"crypto\\ec\\ecdsa_ossl.c", 177);
    return nullptr;
  }
  *v9 = (void **)sub_10153640();
  v10 = sub_10153640();
  v11 = v10;
  v9[1] = (void **)v10;
  if ( *v9 != nullptr && v10 != nullptr )
  {
    v5 = (void **)sub_10163ED0();
    if ( v5 != nullptr && (Block = (void **)sub_10153640()) != nullptr )
    {
      v23 = (_DWORD *)sub_100F6140(v6);
      v12 = sub_10153680(v23);
      v13 = Size;
      if ( 8 * Size > v12 )
      {
        v13 = (v12 + 7) / 8;
        Size = v13;
      }
      if ( sub_10152FD0(a1, v13, Block) == nullptr )
      {
        sub_100F7360(16, 249, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 202);
        goto LABEL_43;
      }
      v14 = Size;
      if ( 8 * Size > v12 )
      {
        if ( sub_1015C8A0((int)Block, Block, 8 - (v12 & 7)) == 0 )
        {
          sub_100F7360(16, 249, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 207);
          goto LABEL_43;
        }
        v14 = Size;
      }
      v15 = a4;
      v16 = a3;
      while ( 2 )
      {
        if ( v16 == 0 || v15 == 0 )
        {
          do
          {
            if ( sub_10192F50(a5, v5, (void ***)&v21, v9, a1, v14) == 0 )
            {
              sub_100F7360(16, 249, 42, (int)"crypto\\ec\\ecdsa_ossl.c", 213);
              goto LABEL_43;
            }
            v17 = v21;
LABEL_27:
            if ( sub_10181E50(v11, (int)*v9, *(_DWORD **)(v20 + 88), v5) == 0
              || sub_10181DC0(v11, (int)v11, v22, *(_DWORD **)(v20 + 88), v5) == 0 )
            {
              sub_100F7360(16, 249, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 234);
              goto LABEL_43;
            }
            if ( sub_101858F0(v11, v11, Block, v23) == 0 )
            {
              sub_100F7360(16, 249, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 238);
              goto LABEL_43;
            }
            if ( sub_10181E50(v11, (int)v11, *(_DWORD **)(v20 + 88), v5) == 0
              || sub_10181AD0(v11, (int)v11, (int)v17, *(_DWORD *)(v20 + 88), (int)v5) == 0 )
            {
              sub_100F7360(16, 249, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 247);
              goto LABEL_43;
            }
            if ( !sub_101535C0((int)v11) )
              goto LABEL_44;
            v16 = a3;
            v15 = a4;
            v14 = Size;
          }
          while ( a3 == 0 );
          if ( a4 == 0 )
            continue;
          sub_100F7360(16, 249, 157, (int)"crypto\\ec\\ecdsa_ossl.c", 257);
          goto LABEL_43;
        }
        break;
      }
      v17 = (void *)v16;
      if ( sub_10153360((int)*v9, v15) != 0 )
        goto LABEL_27;
      v18 = 220;
    }
    else
    {
      v18 = 190;
    }
  }
  else
  {
    v18 = 183;
  }
  sub_100F7360(16, 249, 65, (int)"crypto\\ec\\ecdsa_ossl.c", v18);
LABEL_43:
  sub_10169D50(v9);
  v9 = nullptr;
LABEL_44:
  sub_10163E20(v5);
  sub_101531D0(Block);
  sub_101531D0((void **)v21);
  return v9;
}
