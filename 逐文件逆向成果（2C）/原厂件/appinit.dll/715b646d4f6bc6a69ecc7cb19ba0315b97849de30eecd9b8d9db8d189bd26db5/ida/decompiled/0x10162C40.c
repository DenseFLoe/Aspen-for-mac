int __cdecl sub_10162C40(int a1)
{
  int v1; // edi
  int **v2; // ebx
  int v3; // ebp
  char **v5; // eax
  signed int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // esi
  char **v11; // eax
  void *v12; // eax
  char **v13; // eax
  void *v14; // [esp-4h] [ebp-2Ch]
  void *Block; // [esp+10h] [ebp-18h] BYREF
  int v16; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+1Ch] [ebp-Ch] BYREF
  int v19; // [esp+20h] [ebp-8h] BYREF
  void *Src; // [esp+24h] [ebp-4h] BYREF

  LOBYTE(v1) = 0;
  Block = nullptr;
  v2 = (int **)sub_1018E2A0(a1);
  v3 = 0;
  v16 = 1;
  if ( (int)sub_1018E2C0(a1, 0, 0, &v17) > 0 && (v2 == nullptr || sub_100F7B10(v2, -1, 4102, 0, (int)&v16) > 0) )
  {
    if ( v16 == 1 )
    {
      v5 = sub_10142E50(6u);
      sub_101574C0(v17, (int)v5, 5, 0);
      return 1;
    }
    if ( v16 == 4 )
    {
      if ( sub_100F5EF0((int)v2, 6, 768, 4107, 0, (int)&v18) > 0 && sub_100F7B10(v2, 1016, 4104, 0, (int)&v19) > 0 )
      {
        v6 = sub_100F5EF0((int)v2, 6, 768, 4108, 0, (int)&Src);
        if ( v6 >= 0 )
        {
          v7 = sub_100F7C90();
          v1 = v7;
          if ( v7 != 0 && sub_10163110(v7, v18) != 0 && sub_10163150(v1 + 4, v19) != 0 )
          {
            if ( v6 > 0 )
            {
              v8 = sub_101574B0();
              *(_DWORD *)(v1 + 8) = v8;
              if ( v8 == 0 )
                goto LABEL_22;
              v9 = sub_10157290();
              v10 = (void *)v9;
              if ( v9 == 0 )
                goto LABEL_22;
              if ( sub_1017D290(v9, Src, v6) == 0 )
              {
                sub_10157180(v10);
                goto LABEL_22;
              }
              v11 = sub_10142E50(0x3A7u);
              sub_101574C0(*(_DWORD *)(v1 + 8), (int)v11, 4, (int)v10);
            }
            v12 = sub_100F7C80();
            if ( sub_1018AEA0(v1, v12, &Block) != 0 )
            {
              v14 = Block;
              v13 = sub_10142E50(0x397u);
              sub_101574C0(v17, (int)v13, 16, (int)v14);
              Block = nullptr;
              v3 = 1;
            }
          }
        }
      }
LABEL_22:
      sub_100F7C60(v1);
      sub_1015D650(Block);
      return v3;
    }
  }
  return 0;
}
