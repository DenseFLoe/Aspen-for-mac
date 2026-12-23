int __cdecl sub_101A6AA0(int *a1, int *a2, int *a3, int *a4, _DWORD *a5)
{
  int v5; // ebp
  int *v6; // esi
  int v8; // ecx
  int v9; // ebp
  int v10; // eax
  int v11; // ecx
  int v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]
  int v14; // [esp+18h] [ebp-4h]
  _DWORD *v15; // [esp+24h] [ebp+8h]

  v13 = 0;
  sub_10163F60(a5);
  v5 = (int)a1;
  if ( a1 == nullptr )
  {
    v5 = sub_10163E60(a5);
    a1 = (int *)v5;
  }
  v6 = a2;
  if ( a2 == nullptr )
    v6 = (int *)sub_10163E60(a5);
  v12 = sub_10163E60(a5);
  v15 = (_DWORD *)sub_10163E60(a5);
  if ( v15 == nullptr )
    goto LABEL_30;
  if ( sub_10153910(a3, a4) < 0 )
  {
    sub_101538B0(v5, 0);
    if ( sub_10153360((int)v6, (int)a3) != 0 )
    {
      sub_10163DE0(a5);
      return 1;
    }
    else
    {
      sub_10163DE0(a5);
      return 0;
    }
  }
  v8 = sub_10153680(a3);
  if ( 2 * a4[10] > v8 )
    v8 = 2 * a4[10];
  v14 = v8;
  if ( v8 != a4[11] )
    a4[11] = sub_101A6D70(a4 + 5, a4, v8, a5);
  if ( a4[11] == -1
    || sub_1015C8A0(v12, a3, a4[10]) == 0
    || sub_10187DD0(v15, v12, (int)(a4 + 5), (int)a5) == 0
    || sub_1015C8A0(v5, v15, v14 - a4[10]) == 0
    || (*(_DWORD *)(v5 + 12) = 0, sub_10187DD0(v15, (int)a4, v5, (int)a5) == 0)
    || sub_10187D00(v6, a3, v15) == 0 )
  {
LABEL_30:
    sub_10163DE0(a5);
    return v13;
  }
  v6[3] = 0;
  v9 = 0;
  if ( sub_10153910(v6, a4) < 0 )
  {
LABEL_25:
    if ( sub_101535C0((int)v6) )
      v11 = 0;
    else
      v11 = a3[3];
    v6[3] = v11;
    v13 = 1;
    a1[3] = a4[3] ^ a3[3];
    goto LABEL_30;
  }
  while ( 1 )
  {
    v10 = v9++;
    if ( v10 > 2 )
      break;
    if ( sub_10187D00(v6, v6, a4) == 0 || sub_1015C480(a1, 1) == 0 )
      goto LABEL_30;
    if ( sub_10153910(v6, a4) < 0 )
      goto LABEL_25;
  }
  sub_100F7360(3, 130, 101, (int)"crypto\\bn\\bn_recp.c", 149);
  sub_10163DE0(a5);
  return 0;
}
