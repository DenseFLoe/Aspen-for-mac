int __cdecl sub_10190C00(int a1, _DWORD *a2, int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // esi
  _DWORD *v7; // ebx
  _DWORD *v8; // ebp
  int v9; // eax
  int v10; // ebp
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  bool v15; // sf
  int v16; // ecx
  int v17; // eax
  int (__cdecl *v18)(int, _DWORD *, _DWORD *, _DWORD *, _DWORD *); // eax
  int v19; // [esp-8h] [ebp-28h]
  int *v20; // [esp+Ch] [ebp-14h]
  int v21; // [esp+Ch] [ebp-14h]
  _DWORD *v22; // [esp+10h] [ebp-10h]
  int v23; // [esp+10h] [ebp-10h]
  int v24; // [esp+14h] [ebp-Ch]
  int v25; // [esp+18h] [ebp-8h]
  int v26; // [esp+18h] [ebp-8h]
  int v27; // [esp+1Ch] [ebp-4h]
  _DWORD *v28; // [esp+30h] [ebp+10h]

  v5 = nullptr;
  v27 = 0;
  if ( a4 != nullptr && sub_10165450((_DWORD *)a1, a4) != 0 )
    return sub_101657F0(a1, a2);
  if ( sub_101535C0(*(_DWORD *)(a1 + 8)) )
  {
    sub_100F7360(16, 284, 114, (int)"crypto\\ec\\ec_mult.c", 156);
    return 0;
  }
  if ( sub_101535C0(*(_DWORD *)(a1 + 12)) )
  {
    sub_100F7360(16, 284, 164, (int)"crypto\\ec\\ec_mult.c", 160);
    return 0;
  }
  sub_10163F60(a5);
  v7 = sub_101655F0((_DWORD *)a1);
  if ( v7 == nullptr || (v5 = sub_101655F0((_DWORD *)a1)) == nullptr )
  {
    v19 = 168;
    goto LABEL_57;
  }
  if ( a4 != nullptr )
  {
    if ( sub_101651E0(v7, a4) == 0 )
    {
      sub_100F7360(16, 284, 16, (int)"crypto\\ec\\ec_mult.c", 179);
      goto LABEL_58;
    }
  }
  else if ( sub_101651E0(v7, *(_DWORD **)(a1 + 4)) == 0 )
  {
    sub_100F7360(16, 284, 16, (int)"crypto\\ec\\ec_mult.c", 174);
    goto LABEL_58;
  }
  sub_10153870(v7[2], 4);
  sub_10153870(v7[3], 4);
  sub_10153870(v7[4], 4);
  sub_10153870(a2[2], 4);
  sub_10153870(a2[3], 4);
  sub_10153870(a2[4], 4);
  sub_10153870(v5[2], 4);
  sub_10153870(v5[3], 4);
  sub_10153870(v5[4], 4);
  v20 = (int *)sub_10163E60(a5);
  v22 = (_DWORD *)sub_10163E60(a5);
  v28 = (_DWORD *)sub_10163E60(a5);
  if ( v28 == nullptr )
  {
    v19 = 192;
LABEL_57:
    sub_100F7360(16, 284, 65, (int)"crypto\\ec\\ec_mult.c", v19);
    goto LABEL_58;
  }
  if ( sub_10187DD0(v20, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12), (int)a5) != 0 )
  {
    v24 = sub_10153680(v20);
    v25 = sub_1001A870((int)v20) + 2;
    if ( sub_10153D90((int)v28, v25) == nullptr || sub_10153D90((int)v22, v25) == nullptr )
    {
      sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 211);
      goto LABEL_58;
    }
    if ( sub_10153360((int)v28, a3) != 0 )
    {
      sub_10153870((int)v28, 4);
      if ( sub_10153680(v28) > v24 || sub_10153540((int)v28) )
      {
        v8 = v28;
        if ( sub_101858A0((int)v28, (int)v28, (int)v20, (int)a5) == 0 )
        {
          sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 228);
          goto LABEL_58;
        }
      }
      else
      {
        v8 = v28;
      }
      if ( sub_10187B30((int)v22, v8, v20) != 0 )
      {
        sub_10153870((int)v22, 4);
        if ( sub_10187B30((int)v8, v22, v20) != 0 )
        {
          v9 = sub_10153500(v22, v24);
          sub_101532C0(v9, v8, v22, v25);
          v10 = sub_1001A870(*(_DWORD *)(a1 + 36));
          if ( sub_10153D90(v5[2], v10) != nullptr
            && sub_10153D90(v5[3], v10) != nullptr
            && sub_10153D90(v5[4], v10) != nullptr
            && sub_10153D90(a2[2], v10) != nullptr
            && sub_10153D90(a2[3], v10) != nullptr
            && sub_10153D90(a2[4], v10) != nullptr
            && sub_10153D90(v7[2], v10) != nullptr
            && sub_10153D90(v7[3], v10) != nullptr
            && sub_10153D90(v7[4], v10) != nullptr )
          {
            if ( sub_10165B00(a1) != 0 )
            {
              if ( sub_10190B20((_DWORD *)a1, a2, v5, v7, (int)a5) != 0 )
              {
                v11 = 1;
                v12 = v24 - 1;
                v23 = 1;
                v26 = v24 - 1;
                if ( v24 - 1 < 0 )
                {
LABEL_49:
                  sub_101532C0(v11, (_DWORD *)a2[2], (_DWORD *)v5[2], v10);
                  sub_101532C0(v23, (_DWORD *)a2[3], (_DWORD *)v5[3], v10);
                  sub_101532C0(v23, (_DWORD *)a2[4], (_DWORD *)v5[4], v10);
                  v16 = a2[5];
                  v17 = v23 & (v16 ^ v5[5]);
                  a2[5] = v17 ^ v16;
                  v5[5] ^= v17;
                  v18 = *(int (__cdecl **)(int, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_DWORD *)a1 + 216);
                  if ( v18 == nullptr || v18(a1, a2, v5, v7, a5) != 0 )
                    v27 = 1;
                  else
                    sub_100F7360(16, 284, 136, (int)"crypto\\ec\\ec_mult.c", 373);
                }
                else
                {
                  while ( 1 )
                  {
                    v21 = v23 ^ sub_10153500(v28, v12);
                    sub_101532C0(v21, (_DWORD *)a2[2], (_DWORD *)v5[2], v10);
                    sub_101532C0(v21, (_DWORD *)a2[3], (_DWORD *)v5[3], v10);
                    sub_101532C0(v21, (_DWORD *)a2[4], (_DWORD *)v5[4], v10);
                    v13 = a2[5];
                    v14 = v21 & (v13 ^ v5[5]);
                    a2[5] = v14 ^ v13;
                    v5[5] ^= v14;
                    if ( sub_10190B90((_DWORD *)a1, a2, v5, (int)v7, (int)a5) == 0 )
                      break;
                    v11 = v21 ^ v23;
                    v12 = v26 - 1;
                    v15 = v26 - 1 < 0;
                    v23 ^= v21;
                    --v26;
                    if ( v15 )
                      goto LABEL_49;
                  }
                  sub_100F7360(16, 284, 162, (int)"crypto\\ec\\ec_mult.c", 358);
                }
              }
              else
              {
                sub_100F7360(16, 284, 153, (int)"crypto\\ec\\ec_mult.c", 278);
              }
            }
            else
            {
              sub_100F7360(16, 284, 163, (int)"crypto\\ec\\ec_mult.c", 272);
            }
          }
          else
          {
            sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 259);
          }
        }
        else
        {
          sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 239);
        }
      }
      else
      {
        sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 234);
      }
      goto LABEL_58;
    }
    sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 216);
  }
  else
  {
    sub_100F7360(16, 284, 3, (int)"crypto\\ec\\ec_mult.c", 197);
  }
LABEL_58:
  sub_101652F0(v7);
  sub_101652F0(v5);
  sub_10163DE0(a5);
  return v27;
}
