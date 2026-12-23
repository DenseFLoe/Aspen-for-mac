int __cdecl sub_1017EB30(_BYTE *a1, int a2, void *Src, int Size, int a5, int a6, const char *a7, int a8)
{
  const char *v8; // ebp
  int v9; // esi
  int v10; // ebx
  int v11; // eax
  int v12; // edi
  int v14; // esi
  char *v15; // eax
  char *v16; // ebp
  _BYTE *v17; // ecx
  char *v18; // ebp
  int v19; // edx
  _BYTE *v20; // ecx
  char *v21; // [esp-18h] [ebp-74h]
  char *Block; // [esp+10h] [ebp-4Ch]
  int v23; // [esp+14h] [ebp-48h]
  int v24; // [esp+18h] [ebp-44h]
  _BYTE v25[64]; // [esp+1Ch] [ebp-40h] BYREF
  int v26; // [esp+64h] [ebp+8h]
  int v27; // [esp+78h] [ebp+1Ch]
  _DWORD *v28; // [esp+7Ch] [ebp+20h]

  v8 = a7;
  v9 = a2 - 1;
  v10 = 0;
  v23 = 0;
  v24 = a2 - 1;
  Block = nullptr;
  if ( a7 == nullptr )
    v8 = sub_100F57A0();
  v11 = a8;
  if ( a8 == 0 )
    v11 = (int)v8;
  v28 = (_DWORD *)v11;
  v12 = sub_101425F0((int)v8);
  v27 = v9 - 2 * v12;
  if ( Size > v27 - 1 )
  {
    sub_100F7360(4, 154, 110, (int)"crypto\\rsa\\rsa_oaep.c", 62);
    return 0;
  }
  if ( v9 < 2 * v12 + 1 )
  {
    sub_100F7360(4, 154, 120, (int)"crypto\\rsa\\rsa_oaep.c", 68);
    return 0;
  }
  *a1 = 0;
  v14 = (int)(a1 + 1);
  v26 = (int)&a1[v12 + 1];
  if ( sub_100F48A0(a5, a6, v26, 0, (int)v8, 0) != nullptr )
  {
    memset((void *)(v12 + v26), 0, v27 - Size - 1);
    v21 = &a1[v24 + 1 - Size];
    *(v21 - 1) = 1;
    memmove(v21, Src, Size);
    if ( sub_1016D5C0() > 0 )
    {
      v10 = v24 - v12;
      v15 = (char *)sub_100F45E0(v24 - v12);
      v16 = v15;
      Block = v15;
      if ( v15 != nullptr )
      {
        if ( sub_1017E9C0((int)v15, v10, v14, v12, v28) >= 0 )
        {
          if ( v10 > 0 )
          {
            v17 = &a1[v12 + 1];
            v18 = &v16[-v26];
            v19 = v24 - v12;
            do
            {
              *v17 ^= v18[(_DWORD)v17];
              ++v17;
              --v19;
            }
            while ( v19 != 0 );
          }
          if ( sub_1017E9C0((int)v25, v12, v26, v10, v28) >= 0 )
          {
            if ( v12 > 0 )
            {
              v20 = &v25[-v14];
              do
              {
                *(_BYTE *)v14 ^= v20[v14];
                ++v14;
                --v12;
              }
              while ( v12 != 0 );
            }
            v23 = 1;
          }
        }
      }
      else
      {
        sub_100F7360(4, 154, 65, (int)"crypto\\rsa\\rsa_oaep.c", 87);
      }
    }
  }
  sub_10141B90(v25, 0x40u);
  sub_100F46D0(Block, v10);
  return v23;
}
