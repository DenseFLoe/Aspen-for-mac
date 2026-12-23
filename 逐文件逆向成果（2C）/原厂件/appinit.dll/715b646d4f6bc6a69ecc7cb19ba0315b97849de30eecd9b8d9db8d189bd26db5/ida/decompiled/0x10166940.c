int *__cdecl sub_10166940(_BYTE *a1, int Size, int a3)
{
  int *v4; // ebx
  void **v5; // ebp
  _DWORD *v6; // eax
  void **v7; // eax
  void *v8; // edi
  int v9; // eax
  int v10; // eax
  __int16 v11; // ax
  void *Block; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h]
  void **v15; // [esp+18h] [ebp-4h]
  int v16; // [esp+28h] [ebp+Ch]

  v4 = nullptr;
  v5 = nullptr;
  Block = nullptr;
  if ( *(_DWORD *)(a3 + 8) != 0 && *(_DWORD *)(a3 + 12) != 0 && *(_DWORD *)(a3 + 16) != 0 )
  {
    v4 = (int *)sub_101697F0();
    if ( v4 != nullptr )
    {
      *v4 = (int)sub_10153640();
      v6 = sub_10153640();
      v4[1] = (int)v6;
      if ( *v4 != 0 && v6 != nullptr )
      {
        v7 = (void **)sub_10163ED0();
        v5 = v7;
        if ( v7 != nullptr )
        {
          v15 = (void **)sub_10163E60(v7);
          v8 = (void *)sub_10163E60(v5);
          v14 = sub_10163E60(v5);
          v16 = sub_10163E60(v5);
          if ( v16 != 0 && sub_10166F90(a3, (int)v5, (int)&Block, (int)v4, a1, Size) != 0 )
          {
LABEL_10:
            if ( Size <= (sub_10153680(*(_DWORD **)(a3 + 12)) + 7) / 8 )
            {
              v9 = Size;
            }
            else
            {
              v9 = (sub_10153680(*(_DWORD **)(a3 + 12)) + 7) / 8;
              Size = v9;
            }
            if ( sub_10152FD0(a1, v9, v15) != nullptr )
            {
              while ( 1 )
              {
                v10 = sub_10153680(*(_DWORD **)(a3 + 12));
                if ( sub_101643F0((int)v8, v10 - 1, -1, 0) == 0 )
                  break;
                if ( !sub_101535C0((int)v8) )
                {
                  sub_10153870((int)v8, 4);
                  sub_10153870(v14, 4);
                  sub_10153870(v16, 4);
                  if ( sub_101857A0(v16, v8, *(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 12), v5) != 0
                    && sub_101857A0(v16, v16, *v4, *(_DWORD *)(a3 + 12), v5) != 0
                    && sub_101857A0(v14, v8, v15, *(_DWORD *)(a3 + 12), v5) != 0
                    && sub_10185670(v4[1], v16, v14, *(_DWORD *)(a3 + 12)) != 0
                    && sub_101857A0(v4[1], v4[1], Block, *(_DWORD *)(a3 + 12), v5) != 0
                    && sub_10187150(v8, v8, *(_DWORD *)(a3 + 12), v5) != 0
                    && sub_101857A0(v4[1], v4[1], v8, *(_DWORD *)(a3 + 12), v5) != 0 )
                  {
                    if ( !sub_101535C0(*v4) && !sub_101535C0(v4[1]) )
                      goto LABEL_28;
                    if ( sub_10166F90(a3, (int)v5, (int)&Block, (int)v4, a1, Size) != 0 )
                      goto LABEL_10;
                  }
                  break;
                }
              }
            }
          }
        }
      }
    }
    v11 = 3;
  }
  else
  {
    v11 = 101;
  }
  sub_100F7360(10, 112, v11, (int)"crypto\\dsa\\dsa_ossl.c", 163);
  sub_101697A0(v4);
  v4 = nullptr;
LABEL_28:
  sub_10163E20(v5);
  sub_101531D0((void **)Block);
  return v4;
}
