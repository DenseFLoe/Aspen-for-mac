int __cdecl sub_1015EF20(int a1)
{
  char ***v1; // edi
  int result; // eax
  int v3; // esi
  int v4; // ebx
  void *v5; // ebx
  char **v6; // eax
  int v7; // ebx
  int v8; // ebx
  int *v9; // eax
  unsigned int v10; // ebp
  char **v11; // eax
  int v12; // eax
  void *v13; // eax
  void *v14; // eax
  int v15; // eax
  int v16; // ebx
  _DWORD *v17; // eax
  int v18; // esi
  char **v19; // eax
  size_t v20; // [esp-10h] [ebp-40h]
  void *Block; // [esp+Ch] [ebp-24h] BYREF
  _DWORD *v22; // [esp+10h] [ebp-20h] BYREF
  int v23; // [esp+14h] [ebp-1Ch] BYREF
  const char *v24; // [esp+18h] [ebp-18h] BYREF
  int v25; // [esp+1Ch] [ebp-14h] BYREF
  int v26; // [esp+20h] [ebp-10h]
  int v27; // [esp+24h] [ebp-Ch]
  char **v28; // [esp+28h] [ebp-8h] BYREF
  int v29; // [esp+2Ch] [ebp-4h]

  LOBYTE(v1) = 0;
  Block = nullptr;
  v26 = 0;
  v27 = 0;
  result = sub_1018E2A0(a1);
  v3 = result;
  if ( result != 0 )
  {
    v4 = sub_100F6140(result);
    if ( sub_1018E920(a1, &v22, &v23, 0, 0, 0) != 0 )
    {
      sub_10157470(&v28, nullptr, nullptr, v22);
      if ( v28 == sub_10142E50(0) )
      {
        v5 = (void *)sub_10189C00(*(_DWORD *)(*(_DWORD *)(v4 + 24) + 20), 0);
        if ( v5 == nullptr )
          goto LABEL_34;
        v29 = sub_101573A0((int)v5, (int)&Block);
        sub_10157180(v5);
        if ( v29 <= 0 )
          goto LABEL_34;
        sub_1015D790(v23, (int)Block, v29);
        *(_DWORD *)(v23 + 12) &= 0xFFFFFFF0;
        *(_DWORD *)(v23 + 12) |= 8u;
        Block = nullptr;
        v6 = sub_10142E50(0x398u);
        sub_101574C0((int)v22, (int)v6, -1, 0);
      }
      v7 = sub_100F5EF0(v3, 920, 1024, 4102, -2, 0);
      if ( v7 > 0 && sub_100F5EF0(v3, 920, 1024, 4104, 0, (int)&v24) != 0 )
      {
        if ( v7 == 1 )
        {
          if ( sub_100F5EF0(v3, 920, 1024, 4102, 2, 0) <= 0 )
            goto LABEL_34;
        }
        else if ( v7 != 2 )
        {
          goto LABEL_34;
        }
        if ( v24 != nullptr )
        {
          if ( sub_100F5B70((int)v24) != 64 )
            goto LABEL_34;
        }
        else
        {
          v24 = sub_100F57A0();
          if ( sub_100F5EF0(v3, 920, 1024, 4103, 0, (int)v24) <= 0 )
            goto LABEL_34;
        }
        if ( sub_1018E8B0(a1, &v22, &v25) == 0 )
          goto LABEL_34;
        v8 = sub_1018E900(a1);
        v9 = (int *)sub_100F5B70(v8);
        v10 = sub_10142220(v9);
        v11 = sub_10142E50(v10);
        if ( sub_100F5EF0(v3, 920, 1024, 4109, 0, (int)v11) <= 0 )
          goto LABEL_34;
        v29 = sub_10141FA0(v8);
        v1 = (char ***)sub_101574B0();
        if ( v1 == nullptr )
          goto LABEL_34;
        *v1 = sub_10142E50(v10);
        v12 = sub_101572F0();
        v1[1] = (char **)v12;
        if ( v12 == 0 || sub_10142110(v8, v12) <= 0 )
          goto LABEL_34;
        if ( sub_1015AA50(v1[1]) == 0 )
        {
          sub_101572D0((char)v1[1]);
          v1[1] = nullptr;
        }
        if ( sub_100F5EF0(v3, 920, 1024, 4105, v29, 0) <= 0 )
          goto LABEL_34;
        if ( v25 == 0 )
        {
          v14 = nullptr;
LABEL_29:
          if ( sub_100F5EF0(v3, 920, 1024, 4107, v26, (int)v14) > 0 )
          {
            Block = nullptr;
            v15 = sub_101575A0((int)v1, (int)&Block);
            v16 = v15;
            if ( Block != nullptr && v15 != 0 )
            {
              v17 = sub_1015D6A0();
              v18 = (int)v17;
              if ( v17 != nullptr )
              {
                sub_1015D790((int)v17, (int)Block, v16);
                Block = nullptr;
                v19 = sub_10142E50(0xF5u);
                sub_101574C0((int)v22, (int)v19, 16, v18);
                v27 = 1;
              }
            }
          }
          goto LABEL_34;
        }
        v26 = sub_100F5B70(v25);
        v20 = v26;
        v13 = (void *)sub_100F6140(v25);
        v14 = sub_10152A70(v13, v20);
        if ( v14 != nullptr )
          goto LABEL_29;
      }
    }
LABEL_34:
    sub_100F4610(Block);
    sub_10157450((char)v1);
    return v27;
  }
  return result;
}
