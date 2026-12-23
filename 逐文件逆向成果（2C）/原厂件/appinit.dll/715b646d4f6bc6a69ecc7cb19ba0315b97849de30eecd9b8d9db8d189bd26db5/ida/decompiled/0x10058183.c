int __cdecl sub_10058183(_DWORD *Block, void *Src, char *Destination)
{
  int v4; // esi
  void *v5; // edi
  int v6; // ebx
  char *v7; // ebx
  int v8; // eax
  char *v9; // esi
  int v11; // [esp-Ch] [ebp-24h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF
  char *Blocka; // [esp+1Ch] [ebp+4h]

  v4 = 0;
  v13 = 0;
  v5 = nullptr;
  v12 = 0;
  v14 = 0;
  if ( Block != nullptr && Destination != nullptr )
  {
    v6 = sub_1004DB05(Block[2], 3, &v13, &v12);
    if ( v6 != 0 )
      return v6;
    v7 = (char *)sub_10014645(v13 + 2);
    Blocka = v7;
    if ( v7 == nullptr )
      return 3509;
    v8 = v12;
    if ( v12 > 0 )
    {
      v5 = sub_10014645(v12 + 2);
      if ( v5 == nullptr )
      {
        v6 = 3509;
        goto LABEL_9;
      }
      v8 = v12;
    }
    v6 = sub_100222B2((int)Block, (int)v7, v13, (int)v5, v8, Src, 1, &v14, 1);
    if ( v6 == 0 )
    {
      if ( v14 == 1 )
      {
        v4 = v12;
      }
      else
      {
        if ( v5 != nullptr )
          free(v5);
        v5 = nullptr;
        v12 = 0;
      }
      v11 = v4;
      v9 = Blocka;
      v6 = sub_10058138(Block[2], Blocka, v13, (char *)v5, v11, Destination);
      goto LABEL_10;
    }
LABEL_9:
    v9 = Blocka;
LABEL_10:
    free(v9);
    if ( v5 != nullptr )
      free(v5);
    return v6;
  }
  return 3501;
}
