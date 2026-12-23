unsigned int __cdecl sub_101885D0(int a1, _DWORD *a2, _DWORD *a3, int a4, int a5, int a6, int a7)
{
  int v8; // ebp
  int v9; // ecx
  unsigned int result; // eax
  int v11; // esi
  int v12; // eax
  _QWORD *v13; // esi
  int v14; // ebp
  int v15; // edi
  unsigned int v16; // edi
  int v17; // ecx
  int v18; // eax
  unsigned int *v19; // ecx
  bool v20; // zf
  int v21; // [esp-10h] [ebp-40h]
  int v22; // [esp+10h] [ebp-20h]
  int v23; // [esp+14h] [ebp-1Ch]
  int v24; // [esp+18h] [ebp-18h]
  int v25; // [esp+18h] [ebp-18h]
  int v26; // [esp+1Ch] [ebp-14h]
  int v27; // [esp+20h] [ebp-10h]
  int v28; // [esp+28h] [ebp-8h]
  int v29; // [esp+2Ch] [ebp-4h]
  int v30; // [esp+40h] [ebp+10h]
  int v31; // [esp+48h] [ebp+18h]

  v8 = a4 / 2;
  v9 = a5 + a4 / 2;
  v28 = a4 / 2;
  v23 = v9;
  v24 = a6 + a4 / 2;
  if ( a4 == 8 )
  {
    if ( a5 == 0 && a6 == 0 )
      return sub_1018BC20(a1, a2, a3);
  }
  else if ( a4 >= 16 )
  {
    v29 = 4 * v8;
    v27 = v8 - v9;
    v22 = (int)&a2[v8];
    v11 = sub_10153AF0((int)a2, v22, a5 + a4 / 2, v8 - v9);
    v26 = 0;
    v30 = (int)&a3[v8];
    switch ( 3 * v11 + sub_10153AF0(v30, (int)a3, a6 + v8, a6) + 4 )
    {
      case 0:
        sub_101889E0(a7, v22, a2, v23, v23 - v8);
        sub_101889E0(a7 + 4 * v8, a3, v30, v24, v8 - v24);
        break;
      case 1:
      case 3:
      case 4:
      case 5:
      case 7:
        v12 = 1;
        goto LABEL_16;
      case 2:
        sub_101889E0(a7, v22, a2, v23, v23 - v8);
        sub_101889E0(a7 + 4 * v8, v30, a3, v24, a6);
        goto LABEL_12;
      case 6:
        sub_101889E0(a7, a2, v22, v23, v27);
        sub_101889E0(a7 + 4 * v8, a3, v30, v24, v8 - v24);
LABEL_12:
        v26 = 1;
        break;
      case 8:
        sub_101889E0(a7, a2, v22, v23, v27);
        sub_101889E0(a7 + 4 * v8, v30, a3, v24, a6);
        break;
      default:
        break;
    }
    v12 = 0;
LABEL_16:
    if ( v8 != 4 )
    {
      if ( v8 == 8 && a5 == 0 && a6 == 0 )
      {
        v13 = (_QWORD *)(a7 + 4 * a4);
        if ( v12 != 0 )
          memset((void *)(a7 + 4 * a4), 0, 0x40u);
        else
          sub_1018BC20(a7 + 4 * a4, a7, a7 + 32);
        v14 = a1;
        sub_1018BC20(a1, a2, a3);
        v25 = a1 + 4 * a4;
        sub_1018BC20(v25, a2 + 8, a3 + 8);
        goto LABEL_34;
      }
    }
    else if ( a5 == 0 && a6 == 0 )
    {
      v13 = (_QWORD *)(a7 + 4 * a4);
      if ( v12 != 0 )
      {
        *v13 = 0;
        v13[1] = 0;
        v13[2] = 0;
        v13[3] = 0;
      }
      else
      {
        sub_1018BA70(a7 + 4 * a4, a7, a7 + 16);
      }
      v14 = a1;
      sub_1018BA70(a1, a2, a3);
      v25 = a1 + 4 * a4;
      sub_1018BA70(v25, a2 + 4, a3 + 4);
LABEL_34:
      v31 = sub_1018B850(a7, v14, v25, a4);
      if ( v26 != 0 )
        v15 = v31 - sub_1018CB70(v13, a7, v13, a4);
      else
        v15 = sub_1018B850(v13, v13, a7, a4) + v31;
      result = sub_1018B850(v14 + v29, v14 + v29, v13, a4);
      v16 = result + v15;
      if ( v16 != 0 )
      {
        v17 = 4 * (a4 + v28);
        v18 = *(_DWORD *)(v17 + v14);
        v19 = (unsigned int *)(v14 + v17);
        result = v16 + v18;
        *v19 = result;
        if ( result < v16 )
        {
          do
          {
            v20 = v19[1]++ == -1;
            ++v19;
          }
          while ( v20 );
        }
      }
      return result;
    }
    v13 = (_QWORD *)(a7 + 4 * a4);
    if ( v12 != 0 )
      memset((void *)(4 * a4 + a7), 0, 4 * a4);
    else
      sub_101885D0(a7 + 4 * a4, a7, a7 + 4 * v8, v8, 0, 0, a7 + 8 * a4);
    v21 = v8;
    v14 = a1;
    sub_101885D0(a1, a2, a3, v21, 0, 0, a7 + 8 * a4);
    v25 = a1 + 4 * a4;
    sub_101885D0(v25, v22, v30, v28, a5, a6, a7 + 8 * a4);
    goto LABEL_34;
  }
  sub_10188080(a1, a2, a4 + a5, a3, a4 + a6);
  result = a5 + a6;
  if ( a5 + a6 < 0 )
    return (unsigned int)memset((void *)(a1 + 4 * (a6 + a5 + 2 * a4)), 0, -4 * result);
  return result;
}
