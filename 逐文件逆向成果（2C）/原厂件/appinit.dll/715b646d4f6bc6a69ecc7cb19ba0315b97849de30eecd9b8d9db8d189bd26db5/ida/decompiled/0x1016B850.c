int __cdecl sub_1016B850(int a1, int a2, int a3, unsigned int a4, int a5)
{
  void *v5; // esi
  void *v6; // ebx
  void **v7; // eax
  void **v8; // ebp
  int v9; // edi
  void *v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  int v14; // [esp-4h] [ebp-40h]
  _DWORD *v15; // [esp+14h] [ebp-28h]
  int v16; // [esp+18h] [ebp-24h]
  int v17; // [esp+1Ch] [ebp-20h]
  int v18; // [esp+20h] [ebp-1Ch]
  int v19; // [esp+24h] [ebp-18h]
  int v20; // [esp+28h] [ebp-14h]
  int v21; // [esp+2Ch] [ebp-10h]
  int v22; // [esp+30h] [ebp-Ch]
  _DWORD *v23; // [esp+38h] [ebp-4h]

  v22 = 0;
  v15 = (_DWORD *)sub_1001A940(a5);
  v5 = nullptr;
  v6 = sub_100F4DE0();
  v7 = (void **)sub_10163ED0();
  v8 = v7;
  if ( v6 == nullptr || v7 == nullptr )
  {
    v14 = 47;
    goto LABEL_38;
  }
  v23 = (_DWORD *)sub_10163E60(v7);
  v16 = sub_10163E60(v8);
  v17 = sub_10163E60(v8);
  v18 = sub_10163E60(v8);
  v19 = sub_10163E60(v8);
  v20 = sub_10163E60(v8);
  v21 = sub_10163E60(v8);
  if ( v21 == 0 )
  {
    v14 = 60;
LABEL_38:
    sub_100F7360(53, 113, 65, (int)"crypto\\sm2\\sm2_sign.c", v14);
    goto LABEL_39;
  }
  if ( sub_100F4A70(v6, a2) != 0 )
  {
    if ( a4 < 0x1FFF )
    {
      if ( sub_100F4C40((int)v6) != 0 )
      {
        if ( sub_100F4C40((int)v6) != 0 )
        {
          if ( a4 == 0 || sub_100F4C40((int)v6) != 0 )
          {
            if ( sub_10164D40((int)v15) != 0 )
            {
              v9 = (sub_10153680(v23) + 7) / 8;
              v10 = sub_100F4840(v9);
              v5 = v10;
              if ( v10 == nullptr )
              {
                v14 = 103;
                goto LABEL_38;
              }
              if ( sub_101531B0(v16, v10, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && sub_101531B0(v17, v5, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && (v11 = (_DWORD *)sub_1001A870((int)v15), sub_10165320(v15, v11, v18, v19, (int)v8) != 0)
                && sub_101531B0(v18, v5, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && sub_101531B0(v19, v5, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && (v12 = (_DWORD *)sub_10035C10(a5), sub_10165320(v15, v12, v20, v21, (int)v8) != 0)
                && sub_101531B0(v20, v5, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && sub_101531B0(v21, v5, v9) >= 0
                && sub_100F4C40((int)v6) != 0
                && sub_100F4930(v6, a1, 0) != 0 )
              {
                v22 = 1;
              }
              else
              {
                sub_100F7360(53, 113, 68, (int)"crypto\\sm2\\sm2_sign.c", 126);
              }
            }
            else
            {
              sub_100F7360(53, 113, 16, (int)"crypto\\sm2\\sm2_sign.c", 96);
            }
          }
          else
          {
            sub_100F7360(53, 113, 6, (int)"crypto\\sm2\\sm2_sign.c", 91);
          }
        }
        else
        {
          sub_100F7360(53, 113, 6, (int)"crypto\\sm2\\sm2_sign.c", 86);
        }
      }
      else
      {
        sub_100F7360(53, 113, 6, (int)"crypto\\sm2\\sm2_sign.c", 81);
      }
    }
    else
    {
      sub_100F7360(53, 113, 111, (int)"crypto\\sm2\\sm2_sign.c", 73);
    }
  }
  else
  {
    sub_100F7360(53, 113, 6, (int)"crypto\\sm2\\sm2_sign.c", 65);
  }
LABEL_39:
  sub_100F4610(v5);
  sub_10163E20(v8);
  sub_100F4DC0(v6);
  return v22;
}
