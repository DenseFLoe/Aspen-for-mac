int __cdecl sub_101AF680(int a1, _DWORD *a2, int *a3, _DWORD *a4)
{
  _DWORD *v6; // esi
  _DWORD *v7; // ebp
  int v8; // ebp
  _DWORD *v9; // [esp+4h] [ebp-18h]
  int *v10; // [esp+8h] [ebp-14h]
  _DWORD *v11; // [esp+Ch] [ebp-10h]
  int v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+10h] [ebp-Ch]
  BOOL v14; // [esp+14h] [ebp-8h]
  _DWORD *v15; // [esp+18h] [ebp-4h]
  int *v16; // [esp+28h] [ebp+Ch]

  v14 = false;
  v12 = 0;
  if ( *a3 == 0 )
  {
    sub_101538B0(a1, 0);
    return 1;
  }
  sub_10163F60(a4);
  v16 = (int *)sub_10163E60(a4);
  v6 = (_DWORD *)sub_10163E60(a4);
  v7 = (_DWORD *)sub_10163E60(a4);
  v11 = v7;
  if ( v7 != nullptr && sub_101AEAC0(v16, a2, a3) != 0 )
  {
    if ( sub_101535C0((int)v16) )
    {
      sub_101538B0(a1, 0);
      sub_10163DE0(a4);
      return 1;
    }
    if ( (*(_BYTE *)a3 & 1) != 0 )
    {
      if ( sub_10153360((int)v6, (int)v16) != 0 )
      {
        v13 = 1;
        if ( (*a3 - 1) / 2 < 1 )
        {
LABEL_14:
          if ( sub_101AF9E0(v7, v6, a3, a4) != 0 && sub_101AE9D0(v7, v6, v7) != 0 )
          {
            if ( sub_10153910(v7, v16) != 0 )
            {
              sub_100F7360(3, 135, 116, (int)"crypto\\bn\\bn_gf2m.c", 1066);
              sub_10163DE0(a4);
              return 0;
            }
            v14 = sub_10153360(a1, (int)v6) != 0;
          }
        }
        else
        {
          while ( sub_101AF9E0(v6, v6, a3, a4) != 0
               && sub_101AF9E0(v6, v6, a3, a4) != 0
               && sub_101AE9D0(v6, v6, v16) != 0 )
          {
            if ( ++v13 > (*a3 - 1) / 2 )
              goto LABEL_14;
          }
        }
      }
    }
    else
    {
      v9 = (_DWORD *)sub_10163E60(a4);
      v10 = (int *)sub_10163E60(a4);
      v15 = (_DWORD *)sub_10163E60(a4);
      if ( v15 != nullptr )
      {
        while ( sub_101643F0((int)v9, *a3, 0, 0) != 0 )
        {
          if ( sub_101AEAC0(v9, v9, a3) == 0 )
            break;
          sub_101538B0((int)v6, 0);
          if ( sub_10153360((int)v7, (int)v9) == 0 )
            break;
          v8 = 1;
          if ( *a3 - 1 >= 1 )
          {
            while ( sub_101AF9E0(v6, v6, a3, a4) != 0
                 && sub_101AF9E0(v10, v11, a3, a4) != 0
                 && sub_101AF480(v15, v10, v16, a3, a4) != 0
                 && sub_101AE9D0(v6, v6, v15) != 0
                 && sub_101AE9D0(v11, v10, v9) != 0 )
            {
              if ( ++v8 > *a3 - 1 )
                goto LABEL_29;
            }
            break;
          }
LABEL_29:
          v7 = v11;
          ++v12;
          if ( !sub_101535C0((int)v11) || v12 >= 50 )
          {
            if ( !sub_101535C0((int)v11) )
              goto LABEL_14;
            sub_100F7360(3, 135, 113, (int)"crypto\\bn\\bn_gf2m.c", 1056);
            sub_10163DE0(a4);
            return 0;
          }
        }
      }
    }
  }
  sub_10163DE0(a4);
  return v14;
}
