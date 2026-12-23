int __cdecl sub_1018DBE0(int *a1, _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  int *v5; // ebp
  _DWORD *v6; // eax
  int v7; // eax
  _DWORD *v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // eax
  _DWORD *v15; // [esp+10h] [ebp+8h]

  *a2 = 0;
  v3 = sub_10163ED0();
  v4 = v3;
  if ( v3 != nullptr )
  {
    sub_10163F60(v3);
    v5 = (int *)sub_10163E60(v4);
    v15 = (_DWORD *)sub_10163E60(v4);
    if ( v15 != nullptr )
    {
      if ( a1[9] != 0 )
      {
        v6 = sub_10153950();
        if ( sub_10153220((_DWORD *)a1[3], v6) <= 0 || sub_10153220((_DWORD *)a1[3], (_DWORD *)a1[2]) >= 0 )
          goto LABEL_8;
        if ( sub_10185C40((int)v5, a1[3], a1[9], a1[2], (int)v4) == 0 )
          goto LABEL_37;
        if ( !sub_10153570((int)v5) )
LABEL_8:
          *a2 |= 8u;
        v7 = sub_101945B0(a1[9], 0, v4, 0);
        if ( v7 < 0 )
          goto LABEL_37;
        if ( v7 == 0 )
          *a2 |= 0x10u;
        if ( sub_10188B50(v5, v15, a1[2], (_DWORD *)a1[9], (int)v4) == 0 )
          goto LABEL_37;
        if ( !sub_10153570((int)v15) )
          *a2 |= 0x20u;
        v8 = (_DWORD *)a1[10];
        if ( v8 != nullptr && sub_10153220(v8, v5) != 0 )
          *a2 |= 0x40u;
      }
      else if ( sub_10153590(a1[3], 2) != 0 )
      {
        v9 = sub_1015C610((_DWORD *)a1[2], 0x18u);
        if ( v9 == -1 )
          goto LABEL_37;
        if ( v9 != 11 )
          *a2 |= 8u;
      }
      else if ( sub_10153590(a1[3], 5) != 0 )
      {
        v10 = sub_1015C610((_DWORD *)a1[2], 0xAu);
        if ( v10 == -1 )
          goto LABEL_37;
        if ( v10 != 3 && v10 != 7 )
          *a2 |= 8u;
      }
      else
      {
        *a2 |= 4u;
      }
      v11 = sub_101945B0(a1[2], 0, v4, 0);
      if ( v11 >= 0 )
      {
        if ( v11 == 0 )
        {
          *a2 |= 1u;
          v12 = 1;
LABEL_38:
          sub_10163DE0(v4);
          sub_10163E20((void **)v4);
          return v12;
        }
        if ( a1[9] != 0 )
        {
LABEL_36:
          v12 = 1;
          goto LABEL_38;
        }
        if ( sub_1015CA20(v5, (int *)a1[2]) != 0 )
        {
          v13 = sub_101945B0(v5, 0, v4, 0);
          if ( v13 >= 0 )
          {
            if ( v13 == 0 )
              *a2 |= 2u;
            goto LABEL_36;
          }
        }
      }
    }
LABEL_37:
    v12 = 0;
    goto LABEL_38;
  }
  return 0;
}
