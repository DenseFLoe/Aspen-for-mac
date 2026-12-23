_WORD *__cdecl sub_1015CDC0(_DWORD *a1)
{
  void **v1; // ebx
  int v2; // eax
  signed int v3; // ecx
  int v4; // ebp
  _WORD *v5; // ebp
  int *v6; // esi
  void **v7; // eax
  int v8; // edi
  int v9; // ebp
  int v10; // eax
  int *v11; // esi
  int v12; // eax
  int v13; // edi
  int v14; // eax
  int v16; // [esp-4h] [ebp-28h]
  int v17; // [esp-4h] [ebp-28h]
  int *Block; // [esp+10h] [ebp-14h]
  _WORD *v19; // [esp+14h] [ebp-10h]
  int v20; // [esp+18h] [ebp-Ch]
  int v21; // [esp+1Ch] [ebp-8h]
  int v22; // [esp+20h] [ebp-4h]

  v21 = 0;
  v1 = nullptr;
  v2 = sub_10153680(a1);
  v3 = ((unsigned int)((unsigned __int64)(5153960757LL * v2) >> 32) >> 31)
     + 2
     + ((int)((unsigned __int64)(5153960757LL * v2) >> 32) >> 2)
     + 3 * v2 / 1000;
  v22 = ((int)((unsigned __int64)(954437177LL * v3) >> 32) >> 1)
      + ((unsigned int)((unsigned __int64)(954437177LL * v3) >> 32) >> 31)
      + 1;
  v4 = v3 + 3;
  v20 = v3 + 3;
  Block = (int *)sub_100F45E0(4 * v22);
  v5 = sub_100F45E0(v4);
  v19 = v5;
  if ( v5 != nullptr && (v6 = Block, Block != nullptr) )
  {
    v7 = (void **)sub_101533E0((int)a1);
    v1 = v7;
    if ( v7 != nullptr )
    {
      v8 = (int)v5;
      if ( sub_101535C0((int)v7) )
      {
        *v5 = 48;
        v21 = 1;
      }
      else
      {
        if ( sub_10153540((int)v1) )
        {
          *(_BYTE *)v5 = 45;
          v8 = (int)v5 + 1;
        }
        if ( sub_101535C0((int)v1) )
        {
LABEL_14:
          v16 = *(v6 - 1);
          v11 = v6 - 1;
          v12 = sub_10148E60(v8, (int)v5 + v20 - v8, "%u", v16);
          if ( v12 >= 0 )
          {
            v13 = v12 + v8;
            if ( v11 == Block )
            {
LABEL_18:
              v21 = 1;
            }
            else
            {
              while ( 1 )
              {
                v17 = *--v11;
                v14 = sub_10148E60(v13, (int)v5 + v20 - v13, "%09u", v17);
                if ( v14 < 0 )
                  break;
                v13 += v14;
                if ( v11 == Block )
                  goto LABEL_18;
              }
            }
          }
        }
        else
        {
          v9 = 0;
          while ( v9 >> 2 < v22 )
          {
            v10 = sub_1015C540(v1, 0x3B9ACA00u);
            *v6 = v10;
            if ( v10 == -1 )
              break;
            ++v6;
            v9 += 4;
            if ( sub_101535C0((int)v1) )
            {
              v5 = v19;
              goto LABEL_14;
            }
          }
          v5 = v19;
        }
      }
    }
  }
  else
  {
    sub_100F7360(3, 104, 65, (int)"crypto\\bn\\bn_print.c", 75);
  }
  sub_100F4610(Block);
  sub_10153470(v1);
  if ( v21 != 0 )
    return v5;
  sub_100F4610(v5);
  return nullptr;
}
