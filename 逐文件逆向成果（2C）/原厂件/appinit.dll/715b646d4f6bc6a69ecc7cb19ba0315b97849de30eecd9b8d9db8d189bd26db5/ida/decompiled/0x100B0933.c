int __cdecl sub_100B0933(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        size_t Size,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int *a11,
        int *a12)
{
  int v12; // esi
  int v13; // edx
  int v14; // esi
  int v15; // eax
  int v16; // ecx
  int v17; // ebp
  int v18; // edi
  int v20; // [esp+4h] [ebp-114h]
  int v21; // [esp+8h] [ebp-110h]
  _DWORD v22[7]; // [esp+Ch] [ebp-10Ch] BYREF
  int Block[14]; // [esp+28h] [ebp-F0h] BYREF
  int v24; // [esp+60h] [ebp-B8h] BYREF
  int v25; // [esp+64h] [ebp-B4h]
  int v26; // [esp+68h] [ebp-B0h]
  int v27; // [esp+6Ch] [ebp-ACh]

  if ( Src != nullptr && Size <= 0x10 && (a6 == 1 || a6 == 2 || a6 == 3) )
  {
    memset(v22, 0, sizeof(v22));
    v22[0] = 0;
    v12 = sub_1004DA5F(a1, a2, 1, a3, Src, Size, (char *)Block);
    if ( v12 == 0 )
    {
      Block[13] = -1;
      v12 = sub_10022351((int)Block, v22);
      if ( v12 == 0 )
      {
        v12 = sub_100B0C86(Block, v22, &v24);
        if ( v12 == 0 )
        {
          v13 = v24;
          v14 = v25;
          v15 = v26;
          v16 = v27;
          v21 = v24;
          v20 = v25;
          v17 = v26;
          v18 = v27;
          if ( (a6 & 1) != 0 )
          {
            v13 = a7;
            v14 = a8;
            v24 = a7;
            v25 = a8;
          }
          if ( (a6 & 2) != 0 )
          {
            v15 = a9;
            v16 = a10;
            v26 = a9;
            v27 = a10;
          }
          if ( v13 == v21 && v14 == v20 && v15 == v17 && v16 == v18 )
          {
            v12 = 0;
LABEL_19:
            if ( a11 != nullptr )
            {
              *a11 = v21;
              a11[1] = v20;
            }
            if ( a12 != nullptr )
            {
              *a12 = v17;
              a12[1] = v18;
            }
            goto LABEL_23;
          }
          v12 = sub_100B0780((int)Block, v22, 0, (int)&v24);
          if ( v12 == 0 )
            goto LABEL_19;
        }
      }
    }
LABEL_23:
    sub_10022285((int)Block, v22);
    return v12;
  }
  return 3501;
}
