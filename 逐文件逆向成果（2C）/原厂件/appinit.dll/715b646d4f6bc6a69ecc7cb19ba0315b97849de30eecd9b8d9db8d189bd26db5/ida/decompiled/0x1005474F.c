int __cdecl sub_1005474F(char *Str1, void *Src, void *a3, _DWORD *a4)
{
  void *v4; // esi
  void *v5; // edi
  int v6; // esi
  void *v7; // ebx
  _BYTE *v8; // eax
  void *v9; // eax
  void *v10; // eax
  int v12; // [esp+10h] [ebp-4168h] BYREF
  void *Block; // [esp+14h] [ebp-4164h]
  void *v14; // [esp+18h] [ebp-4160h]
  void *v15; // [esp+1Ch] [ebp-415Ch]
  int v16; // [esp+20h] [ebp-4158h] BYREF
  int v17; // [esp+24h] [ebp-4154h] BYREF
  int v18; // [esp+28h] [ebp-4150h] BYREF
  int v19; // [esp+2Ch] [ebp-414Ch] BYREF
  int v20; // [esp+30h] [ebp-4148h] BYREF
  void *v21; // [esp+34h] [ebp-4144h]
  int v22; // [esp+38h] [ebp-4140h] BYREF
  int v23; // [esp+3Ch] [ebp-413Ch] BYREF
  char Destination[1040]; // [esp+40h] [ebp-4138h] BYREF
  _BYTE v25[15656]; // [esp+450h] [ebp-3D28h] BYREF

  v4 = nullptr;
  v5 = nullptr;
  v15 = nullptr;
  v14 = nullptr;
  v21 = nullptr;
  Block = sub_10014645(0x3D28u);
  if ( Block == nullptr )
    return 818;
  v7 = sub_10014645(0x3D28u);
  if ( v7 != nullptr && (v5 = sub_10014645(0x3D28u)) != nullptr )
  {
    v12 = sub_10055359(*(_DWORD *)Str1);
    if ( v12 == 0 )
    {
      v6 = 821;
LABEL_10:
      free(Block);
      free(v7);
      free(v5);
      return v6;
    }
    *a4 = 802;
    if ( sub_100564BB((int)Str1, Src, Destination, 0x410u) != 0 )
    {
      v6 = 805;
      sub_1003063B(v12, (int)off_10408C28, 805, 2, 0);
      goto LABEL_10;
    }
    sub_10054961(Str1, &v12, &v18, &v20, &v17);
    if ( v12 == 1 )
    {
      v4 = Block;
      sub_10055C6A(Str1, Block, Destination, (int)&v22);
      if ( v22 == 802 )
        v4 = nullptr;
    }
    if ( v18 == 1 )
    {
      sub_1008B15E(Str1, v25, Destination, (int)&v16);
      v8 = v25;
      if ( v16 == 802 )
        v8 = nullptr;
      v15 = v8;
    }
    if ( v20 == 1 )
    {
      sub_1008A1C6(Str1, v7, Destination, (int)&v23);
      v9 = v7;
      if ( v23 == 802 )
        v9 = nullptr;
      v14 = v9;
    }
    if ( v17 == 1 )
    {
      sub_1008AB2E(Str1, (int)v5, (int)Destination, (int)&v19);
      v10 = v5;
      if ( v19 != 897 )
        v10 = nullptr;
    }
    else
    {
      v10 = v21;
    }
    v6 = sub_10054B10((int)Str1, v4, v15, v14, v10, a3, (int)a4);
  }
  else
  {
    v6 = 818;
  }
  free(Block);
  if ( v7 != nullptr )
    free(v7);
  if ( v5 != nullptr )
    free(v5);
  return v6;
}
