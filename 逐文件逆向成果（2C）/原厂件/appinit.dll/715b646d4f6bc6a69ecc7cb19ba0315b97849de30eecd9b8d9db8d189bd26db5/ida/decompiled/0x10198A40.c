int __cdecl sub_10198A40(void **Block)
{
  int v2; // esi
  void **v3; // edi
  int v5; // ebx
  int *v6; // ebx
  void **v7; // eax
  void **v8; // eax
  int v9; // eax
  void *v10; // eax
  void *v11; // [esp-10h] [ebp-2Ch]
  int v12; // [esp+Ch] [ebp-10h]
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  void *v15; // [esp+18h] [ebp-4h] BYREF
  int *Blocka; // [esp+20h] [ebp+4h]

  LOBYTE(v2) = 0;
  v3 = nullptr;
  v12 = -1;
  v14 = 0;
  sub_100F4610(Block[3]);
  v11 = *Block;
  Block[3] = nullptr;
  if ( sub_10147B80((int)v11) != 0 )
  {
    Blocka = sub_10147B00();
    if ( Blocka != nullptr )
    {
      v5 = 0;
      v13 = 0;
      if ( sub_10147B80((int)*Block) <= 0 )
      {
LABEL_15:
        v9 = sub_101989B0((int)Blocka, 0);
        if ( v9 >= 0 )
        {
          Block[4] = (void *)v9;
          v10 = sub_100F45E0(v9);
          v15 = v10;
          if ( v10 != nullptr )
          {
            Block[3] = v10;
            sub_101989B0((int)Blocka, (int)&v15);
            v14 = 1;
          }
          else
          {
            sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 360);
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v6 = (int *)sub_10147D40((int *)*Block, v5);
          if ( v6[2] != v12 )
          {
            v7 = (void **)sub_10147B00();
            v3 = v7;
            if ( v7 == nullptr )
              goto LABEL_24;
            if ( sub_10147C10(Blocka, (int)v7) == 0 )
            {
              sub_10147A00(v3);
              sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 328);
              goto LABEL_24;
            }
            v12 = v6[2];
          }
          v2 = sub_10157D30((int)&unk_10395D8C);
          if ( v2 == 0 )
            break;
          v8 = sub_1015DBF0(*v6);
          *(_DWORD *)v2 = v8;
          if ( v8 == nullptr )
          {
            sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 340);
            goto LABEL_24;
          }
          if ( !sub_10198880(*(int **)(v2 + 4), v6[1]) )
            goto LABEL_24;
          if ( sub_10147C10((int *)v3, v2) == 0 )
          {
            sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 346);
            goto LABEL_24;
          }
          LOBYTE(v2) = 0;
          v5 = ++v13;
          if ( v13 >= sub_10147B80((int)*Block) )
            goto LABEL_15;
        }
        sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 335);
      }
    }
    else
    {
      sub_100F7360(11, 156, 65, (int)"crypto\\x509\\x_name.c", 317);
    }
LABEL_24:
    sub_101582E0(v2, (int)&unk_10395D8C);
    sub_10147BB0(Blocka, (void (__cdecl *)(_DWORD))sub_10198A20);
    return v14;
  }
  else
  {
    Block[4] = nullptr;
    return 1;
  }
}
