int __cdecl sub_101E7A60(int a1, _DWORD *a2, int a3, int a4, int a5, unsigned int a6, _BYTE *a7, _BYTE *a8)
{
  int v8; // esi
  int v9; // ebx
  int v10; // eax
  int v11; // ebp
  void **v13; // eax
  void **v14; // edi
  int v15; // esi
  int v16; // edx
  int v17; // eax
  _BYTE *v18; // esi
  _BYTE *v19; // esi
  int v20; // [esp+Ch] [ebp-4Ch] BYREF
  int v21; // [esp+10h] [ebp-48h]
  int v22; // [esp+14h] [ebp-44h]
  _BYTE v23[64]; // [esp+18h] [ebp-40h] BYREF

  v8 = 0;
  v20 = 0;
  v21 = 0;
  v9 = sub_100F6140(a1);
  v10 = sub_1001A940(a1);
  v11 = v10;
  if ( v9 > 64 )
    sub_10141BF0((int)"assertion failed: nkey <= EVP_MAX_KEY_LENGTH", (char)"crypto\\evp\\evp_key.c");
  if ( v10 > 16 )
    sub_10141BF0((int)"assertion failed: niv <= EVP_MAX_IV_LENGTH", (char)"crypto\\evp\\evp_key.c");
  if ( a4 == 0 )
    return v9;
  v13 = (void **)sub_100F4DE0();
  v14 = v13;
  if ( v13 != nullptr && sub_100F4A90((int)v13, a2, nullptr) != 0 )
  {
    while ( 1 )
    {
      v22 = v8 + 1;
      if ( v8 != 0 && sub_100F4C40((int)v14) == 0 )
        break;
      if ( sub_100F4C40((int)v14) == 0
        || a3 != 0 && sub_100F4C40((int)v14) == 0
        || sub_100F49F0(v14, (int)v23, &v20) == 0 )
      {
        break;
      }
      v15 = 1;
      if ( a6 > 1 )
      {
        while ( sub_100F4A90((int)v14, a2, nullptr) != 0
             && sub_100F4C40((int)v14) != 0
             && sub_100F49F0(v14, (int)v23, &v20) != 0 )
        {
          if ( ++v15 >= a6 )
            goto LABEL_20;
        }
        break;
      }
LABEL_20:
      v16 = v20;
      v17 = 0;
      if ( v9 != 0 )
      {
        v18 = a7;
        do
        {
          if ( v17 == v16 )
            break;
          if ( v18 != nullptr )
            *v18++ = v23[v17];
          ++v17;
          --v9;
        }
        while ( v9 != 0 );
        a7 = v18;
      }
      if ( v11 != 0 && v17 != v16 )
      {
        v19 = a8;
        do
        {
          if ( v17 == v16 )
            break;
          if ( v19 != nullptr )
            *v19++ = v23[v17];
          ++v17;
          --v11;
        }
        while ( v11 != 0 );
        a8 = v19;
      }
      if ( v9 == 0 && v11 == 0 )
      {
        v21 = sub_100F6140(a1);
        break;
      }
      if ( sub_100F4A90((int)v14, a2, nullptr) == 0 )
        break;
      v8 = v22;
    }
  }
  sub_100F4DC0(v14);
  sub_10141B90(v23, 0x40u);
  return v21;
}
