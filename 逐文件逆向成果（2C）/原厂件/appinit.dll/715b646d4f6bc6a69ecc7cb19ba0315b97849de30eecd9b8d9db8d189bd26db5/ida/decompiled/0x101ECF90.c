int __cdecl sub_101ECF90(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // edi
  int *v5; // esi
  _DWORD *v6; // eax
  _DWORD *v7; // ebp
  int result; // eax
  int v9; // edi
  int v10; // [esp-Ch] [ebp-1Ch]

  v4 = 1;
  v5 = (int *)sub_101424B0((int)a1);
  v6 = (_DWORD *)sub_10148890((int)a1);
  v7 = v6;
  if ( v5 == nullptr || v6 == nullptr )
    return 0;
  switch ( a2 )
  {
    case 1:
      v5[6] = 1;
      v5[5] = 1;
      v5[4] = 0;
      return sub_10148200(v6, a2, a3, a4);
    case 2:
      if ( v5[6] > 0 )
        return sub_10148200(v6, a2, a3, a4);
      return v4;
    case 10:
      if ( *v5 < v5[1] )
        sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
      v4 = *v5 - v5[1];
      if ( v4 <= 0 )
        return sub_10148200(v6, a2, a3, a4);
      return v4;
    case 11:
LABEL_21:
      if ( *v5 == v5[1] )
        goto LABEL_24;
      break;
    case 12:
      return v4;
    case 13:
      if ( *v5 < v5[1] )
        sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
      v4 = *v5 - v5[1];
      if ( *v5 == v5[1] )
      {
        if ( v5[4] != v4 && sub_100F5B70(v5[7]) != 0 )
          return 1;
      }
      else if ( v4 > 0 )
      {
        return v4;
      }
      return sub_10148200(v7, a2, a3, a4);
    case 101:
      sub_101481D0((int)a1, 15);
      v9 = sub_10148200(v7, a2, a3, a4);
      sub_101481E0(a1);
      return v9;
    default:
      return sub_10148200(v6, a2, a3, a4);
  }
  while ( 1 )
  {
    result = sub_101EC720(a1, nullptr, 0);
    if ( result < 0 )
      return result;
    if ( *v5 == v5[1] )
    {
LABEL_24:
      if ( (sub_10148AD0((int)a1, -1) & 0x100) != 0 )
      {
        if ( v5[2] != 0 )
        {
          *v5 = sub_101E8010((int)(v5 + 8), (int)v5 + 1534, v5[2]);
          v5[1] = 0;
          v5[2] = 0;
          goto LABEL_21;
        }
      }
      else if ( v5[4] != 0 && sub_100F5B70(v5[7]) != 0 )
      {
        v10 = v5[7];
        v5[1] = 0;
        sub_101E8030(v10, (int)(v5 + 8), v5);
        goto LABEL_21;
      }
      return sub_10148200(v7, a2, a3, a4);
    }
  }
}
