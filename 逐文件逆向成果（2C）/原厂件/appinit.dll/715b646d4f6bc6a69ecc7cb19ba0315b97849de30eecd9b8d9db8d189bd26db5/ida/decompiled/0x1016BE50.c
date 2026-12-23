int __cdecl sub_1016BE50(int a1, int *a2, int a3)
{
  _DWORD *v3; // ebp
  void **v4; // esi
  _DWORD *v5; // eax
  _DWORD *v6; // ebx
  _DWORD *v7; // edi
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  int v10; // eax
  int v12; // [esp-4h] [ebp-28h]
  _DWORD *v13; // [esp+10h] [ebp-14h] BYREF
  _DWORD *v14; // [esp+14h] [ebp-10h] BYREF
  _DWORD *v15; // [esp+18h] [ebp-Ch]
  int v16; // [esp+1Ch] [ebp-8h]
  int v17; // [esp+20h] [ebp-4h]

  v17 = 0;
  v15 = (_DWORD *)sub_1001A940(a1);
  v3 = (_DWORD *)sub_100F6140((int)v15);
  v14 = nullptr;
  v13 = nullptr;
  v4 = (void **)sub_10163ED0();
  v5 = sub_101655F0(v15);
  v6 = v5;
  if ( v4 == nullptr || v5 == nullptr )
  {
    v12 = 302;
    goto LABEL_22;
  }
  sub_10163F60(v4);
  v7 = (_DWORD *)sub_10163E60(v4);
  v16 = sub_10163E60(v4);
  if ( v16 == 0 )
  {
    v12 = 310;
LABEL_22:
    sub_100F7360(53, 107, 65, (int)"crypto\\sm2\\sm2_sign.c", v12);
    goto LABEL_23;
  }
  sub_101697D0(a2, (int *)&v14, &v13);
  v8 = sub_10153950();
  if ( sub_10153220(v14, v8) < 0
    || (v9 = sub_10153950(), sub_10153220(v13, v9) < 0)
    || sub_10153220(v3, v14) <= 0
    || sub_10153220(v3, v13) <= 0 )
  {
    sub_100F7360(53, 107, 101, (int)"crypto\\sm2\\sm2_sign.c", 330);
  }
  else if ( sub_10185600(v7, v14, v13, v3, v4) != 0 )
  {
    if ( sub_101535C0((int)v7) )
    {
      sub_100F7360(53, 107, 101, (int)"crypto\\sm2\\sm2_sign.c", 340);
    }
    else
    {
      v10 = sub_10035C10(a1);
      if ( sub_101655A0((int)v15, (int)v6, (int)v13, v10, (int)v7, (int)v4) != 0
        && sub_10165320(v15, v6, v16, 0, (int)v4) != 0 )
      {
        if ( sub_10185600(v7, a3, v16, v3, v4) != 0 )
        {
          if ( sub_10153220(v14, v7) == 0 )
            v17 = 1;
        }
        else
        {
          sub_100F7360(53, 107, 3, (int)"crypto\\sm2\\sm2_sign.c", 351);
        }
      }
      else
      {
        sub_100F7360(53, 107, 16, (int)"crypto\\sm2\\sm2_sign.c", 346);
      }
    }
  }
  else
  {
    sub_100F7360(53, 107, 3, (int)"crypto\\sm2\\sm2_sign.c", 335);
  }
LABEL_23:
  sub_101652F0(v6);
  sub_10163E20(v4);
  return v17;
}
