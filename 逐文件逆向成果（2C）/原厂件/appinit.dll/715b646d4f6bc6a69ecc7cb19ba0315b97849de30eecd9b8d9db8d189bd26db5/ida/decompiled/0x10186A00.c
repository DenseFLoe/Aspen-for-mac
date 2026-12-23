int __cdecl sub_10186A00(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
  int v5; // ebx
  _DWORD *v7; // ebp
  int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // esi
  int v13; // eax
  int v14; // edi
  int v15; // esi
  int v16; // ebp
  int v17; // eax
  int v18; // edi
  int v19; // esi
  int v20; // ebp
  int v21; // edi
  int v22; // esi
  bool v23; // sf
  int v24; // [esp+8h] [ebp-C8h]
  int v25; // [esp+8h] [ebp-C8h]
  int v26; // [esp+Ch] [ebp-C4h]
  int v27; // [esp+Ch] [ebp-C4h]
  int v28; // [esp+10h] [ebp-C0h]
  int v29; // [esp+14h] [ebp-BCh]
  int v30; // [esp+18h] [ebp-B8h]
  _BYTE Block[52]; // [esp+1Ch] [ebp-B4h] BYREF
  _DWORD v32[32]; // [esp+50h] [ebp-80h]

  v29 = 0;
  if ( sub_101534D0((int)a3, 4) != 0 || sub_101534D0(a2, 4) != 0 || sub_101534D0(a4, 4) != 0 )
  {
    sub_100F7360(3, 125, 66, (int)"crypto\\bn\\bn_exp.c", 175);
    return 0;
  }
  v5 = sub_10153680(a3);
  v26 = v5;
  if ( v5 != 0 )
  {
    v7 = a5;
    sub_10163F60(a5);
    v24 = sub_10163E60(a5);
    v8 = sub_10163E60(a5);
    v32[0] = v8;
    if ( v8 != 0 )
    {
      sub_101A6A30(Block);
      if ( *(_DWORD *)(a4 + 12) != 0 )
      {
        if ( sub_10153360(v24, a4) == 0 )
          goto LABEL_51;
        *(_DWORD *)(v24 + 12) = 0;
        v9 = sub_101A6A60(Block, v24);
      }
      else
      {
        v9 = sub_101A6A60(Block, a4);
      }
      if ( v9 > 0 && sub_101858A0(v8, a2, a4, (int)a5) != 0 )
      {
        if ( sub_101535C0(v8) )
        {
          sub_101538B0(a1, 0);
LABEL_50:
          v29 = 1;
          goto LABEL_51;
        }
        if ( v5 <= 671 )
        {
          if ( v5 <= 239 )
          {
            if ( v5 <= 79 )
            {
              v10 = 2 * (v5 > 23) + 1;
              v28 = v10;
              if ( v10 <= 1 )
              {
LABEL_29:
                v14 = 1;
                v15 = v26 - 1;
                v30 = 1;
                v27 = v26 - 1;
                if ( sub_101538B0(a1, 1) != 0 )
                {
                  while ( 1 )
                  {
                    while ( sub_10153500(a3, v15) == 0 )
                    {
                      if ( v14 == 0 && sub_101A6CF0(a1, a1, a1, Block, v7) == 0 )
                        goto LABEL_51;
                      if ( v15 == 0 )
                        goto LABEL_50;
                      v27 = --v15;
                    }
                    v16 = 1;
                    v17 = 0;
                    v18 = 1;
                    v25 = 0;
                    if ( v28 > 1 )
                    {
                      v19 = v15 - 1;
                      do
                      {
                        if ( v19 < 0 )
                          break;
                        if ( sub_10153500(a3, v19) != 0 )
                        {
                          v17 = v18;
                          v20 = v16 << (v18 - v25);
                          v25 = v18;
                          v16 = v20 | 1;
                        }
                        else
                        {
                          v17 = v25;
                        }
                        ++v18;
                        --v19;
                      }
                      while ( v18 < v28 );
                    }
                    v21 = v17 + 1;
                    if ( v30 == 0 )
                    {
                      v22 = 0;
                      if ( v21 > 0 )
                        break;
                    }
LABEL_48:
                    if ( sub_101A6CF0(a1, a1, v32[v16 >> 1], Block, a5) == 0 )
                      goto LABEL_51;
                    v14 = 0;
                    v23 = -1 - v25 + v27 < 0;
                    v15 = -1 - v25 + v27;
                    v27 = v15;
                    v30 = 0;
                    if ( v23 )
                      goto LABEL_50;
                    v7 = a5;
                  }
                  while ( sub_101A6CF0(a1, a1, a1, Block, a5) != 0 )
                  {
                    if ( ++v22 >= v21 )
                      goto LABEL_48;
                  }
                }
                goto LABEL_51;
              }
            }
            else
            {
              LOBYTE(v10) = 4;
              v28 = 4;
            }
          }
          else
          {
            LOBYTE(v10) = 5;
            v28 = 5;
          }
        }
        else
        {
          LOBYTE(v10) = 6;
          v28 = 6;
        }
        if ( sub_101A6CF0(v24, v8, v8, Block, a5) != 0 )
        {
          v11 = 1 << (v10 - 1);
          v12 = 1;
          if ( v11 > 1 )
          {
            while ( 1 )
            {
              v13 = sub_10163E60(a5);
              v32[v12] = v13;
              if ( v13 == 0 || sub_101A6CF0(v13, *(_DWORD *)&Block[4 * v12 + 48], v24, Block, a5) == 0 )
                goto LABEL_51;
              if ( ++v12 >= v11 )
                goto LABEL_29;
            }
          }
          goto LABEL_29;
        }
      }
    }
LABEL_51:
    sub_10163DE0(a5);
    sub_101A69F0(Block);
    return v29;
  }
  if ( !sub_10152FA0(a4, 1) )
    return sub_101538B0(a1, 1);
  sub_101538B0(a1, 0);
  return 1;
}
