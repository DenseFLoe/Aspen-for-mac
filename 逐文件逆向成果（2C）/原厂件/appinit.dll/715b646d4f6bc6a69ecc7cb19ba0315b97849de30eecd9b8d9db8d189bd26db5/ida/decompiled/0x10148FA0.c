int __cdecl sub_10148FA0(int a1, int a2, int *a3, _DWORD *a4, _DWORD *a5, char *a6, int *a7)
{
  int v7; // ecx
  int v10; // edx
  char v11; // bl
  int v12; // eax
  bool v13; // zf
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // edx
  int v22; // ebx
  __int64 v23; // xmm0_8
  void *v24; // esp
  int v25; // eax
  unsigned int *v26; // ecx
  int v27; // [esp+8h] [ebp-50h]
  int v28; // [esp+Ch] [ebp-4Ch]
  int v29; // [esp+10h] [ebp-48h]
  int v30; // [esp+14h] [ebp-44h]
  int v31; // [esp+14h] [ebp-44h]
  int v32; // [esp+14h] [ebp-44h]
  int v33; // [esp+38h] [ebp-20h]
  unsigned int v34; // [esp+3Ch] [ebp-1Ch] BYREF
  int v35; // [esp+40h] [ebp-18h]
  int v36; // [esp+44h] [ebp-14h]
  int v37; // [esp+48h] [ebp-10h]
  int v38; // [esp+4Ch] [ebp-Ch]
  int v39; // [esp+50h] [ebp-8h]
  int v40; // [esp+54h] [ebp-4h]

  v7 = 0;
  v35 = 0;
  v37 = 0;
  v36 = 0;
  v34 = 0;
  v10 = 0;
  v38 = -1;
  v40 = 10;
LABEL_2:
  v33 = v10;
LABEL_3:
  v11 = *a6++;
LABEL_4:
  v12 = a2;
  while ( 2 )
  {
    if ( v11 != 0 )
    {
      if ( v12 != 0 || (v7 = v35, v12 = a2, v34 < *a3) )
      {
        switch ( v7 )
        {
          case 0:
            if ( v11 == 37 )
            {
              v7 = 1;
              v35 = 1;
            }
            else
            {
              if ( sub_101495D0(a1, a2, &v34, a3, v11) == 0 )
                return 0;
              v7 = v35;
              v10 = v33;
            }
            v11 = *a6++;
LABEL_14:
            v12 = a2;
            if ( v7 == 7 )
              break;
            continue;
          case 1:
            switch ( v11 )
            {
              case ' ':
                v10 |= 4u;
                goto LABEL_2;
              case '#':
                v10 |= 8u;
                goto LABEL_2;
              case '+':
                v10 |= 2u;
                goto LABEL_2;
              case '-':
                v10 |= 1u;
                goto LABEL_2;
              case '0':
                v10 |= 0x10u;
                goto LABEL_2;
              default:
                v7 = 2;
                v35 = 2;
                break;
            }
            goto LABEL_4;
          case 2:
            v39 = v11;
            if ( sub_10154C50(v11, 4) != 0 )
            {
              v7 = v35;
              v37 = v39 + 2 * (v37 + 4 * (v37 - 6));
              v10 = v33;
              goto LABEL_3;
            }
            if ( v11 == 42 )
            {
              v15 = *a7;
              v11 = *a6;
              ++a7;
              v37 = v15;
              ++a6;
            }
            v10 = v33;
            v7 = 3;
            v35 = 3;
            goto LABEL_4;
          case 3:
            if ( v11 == 46 )
            {
              v11 = *a6;
              v7 = 4;
              v35 = 4;
              ++a6;
            }
            else
            {
              v7 = 5;
              v35 = 5;
            }
            continue;
          case 4:
            v39 = v11;
            if ( sub_10154C50(v11, 4) != 0 )
            {
              v16 = v38;
              if ( v38 < 0 )
                v16 = 0;
              v7 = v35;
              v38 = v39 + 2 * (v16 + 4 * (v16 - 6));
              v10 = v33;
              goto LABEL_3;
            }
            if ( v11 == 42 )
            {
              v17 = *a7;
              v11 = *a6;
              ++a7;
              v38 = v17;
              ++a6;
            }
            v10 = v33;
            v7 = 5;
            v35 = 5;
            goto LABEL_4;
          case 5:
            switch ( v11 )
            {
              case 'L':
                v11 = *a6;
                v7 = 6;
                v36 = 3;
                ++a6;
                v35 = 6;
                break;
              case 'h':
                v11 = *a6;
                v7 = 6;
                v36 = 1;
                ++a6;
                v35 = 6;
                break;
              case 'j':
              case 'q':
                v11 = *a6;
                v7 = 6;
                v36 = 4;
                ++a6;
                v35 = 6;
                break;
              case 'l':
                if ( *a6 == 108 )
                {
                  v11 = *++a6;
                  v7 = 6;
                  v36 = 4;
                }
                else
                {
                  v11 = *a6;
                  v7 = 6;
                  v36 = 2;
                }
                ++a6;
                v35 = 6;
                break;
              case 'z':
                v11 = *a6;
                v36 = 5;
                ++a6;
              default:
                v7 = 6;
                v35 = 6;
                break;
            }
            goto LABEL_4;
          case 6:
            switch ( v11 )
            {
              case '%':
                v20 = sub_101495D0(a1, a2, &v34, a3, v11);
                goto LABEL_61;
              case 'E':
                v10 |= 0x20u;
                goto LABEL_76;
              case 'G':
                v10 |= 0x20u;
                goto LABEL_78;
              case 'X':
                v10 |= 0x20u;
                goto LABEL_64;
              case 'c':
                v32 = *a7++;
                v20 = sub_101495D0(a1, a2, &v34, a3, v32);
                goto LABEL_61;
              case 'd':
              case 'i':
                switch ( v36 )
                {
                  case 1:
                    v18 = *(__int16 *)a7++;
                    goto LABEL_58;
                  case 4:
                    v18 = *a7;
                    v19 = a7[1];
                    a7 += 2;
                    break;
                  default:
                    v18 = *a7++;
LABEL_58:
                    v19 = v18 >> 31;
                    v10 = v33;
                    break;
                }
                v30 = v10;
                v29 = v38;
                v28 = v37;
                v27 = 10;
                goto LABEL_60;
              case 'e':
LABEL_76:
                v31 = 1;
                goto LABEL_74;
              case 'f':
                v31 = 0;
                goto LABEL_74;
              case 'g':
LABEL_78:
                v31 = 2;
LABEL_74:
                v23 = *(_QWORD *)a7;
                a7 += 2;
                v24 = alloca(8);
                v20 = sub_101496C0(a1, a2, &v34, a3, v23, v37, v38, v10, v31);
                goto LABEL_61;
              case 'n':
                v26 = (unsigned int *)*a7++;
                *v26 = v34;
                goto LABEL_90;
              case 'o':
              case 'u':
              case 'x':
LABEL_64:
                v21 = v10 | 0x40;
                switch ( v36 )
                {
                  case 1:
                    v18 = *(unsigned __int16 *)a7++;
                    v19 = 0;
                    break;
                  case 4:
                    v18 = *a7;
                    v19 = a7[1];
                    a7 += 2;
                    break;
                  default:
                    v18 = *a7++;
                    v19 = 0;
                    break;
                }
                if ( v11 == 111 )
                {
                  v30 = v21;
                  v29 = v38;
                  v28 = v37;
                  v27 = 8;
                }
                else
                {
                  v30 = v21;
                  v29 = v38;
                  v39 = 16;
                  v28 = v37;
                  v13 = v11 == 117;
                  v22 = 16;
                  if ( v13 )
                    v22 = v40;
                  v27 = v22;
                }
LABEL_60:
                v20 = sub_10149D70(a1, a2, &v34, a3, v18, v19, v27, v28, v29, v30);
                goto LABEL_61;
              case 'p':
                v20 = sub_10149D70(a1, a2, &v34, a3, *a7++, 0, 16, v37, v38, v10 | 8);
                goto LABEL_61;
              case 's':
                v25 = v38;
                ++a7;
                if ( v38 < 0 )
                {
                  if ( a2 != 0 )
                    v25 = 0x7FFFFFFF;
                  else
                    v25 = *a3;
                }
                v20 = sub_10149FF0(a1, a2, &v34, a3, *(a7 - 1), v10, v37, v25);
LABEL_61:
                if ( v20 == 0 )
                  return 0;
                goto LABEL_90;
              case 'w':
                ++a6;
              default:
LABEL_90:
                v11 = *a6;
                v7 = 0;
                ++a6;
                v10 = 0;
                v35 = 0;
                v37 = 0;
                v36 = 0;
                v33 = 0;
                v38 = -1;
                break;
            }
            goto LABEL_4;
          default:
            goto LABEL_14;
        }
      }
    }
    break;
  }
  if ( v12 == 0 )
  {
    v13 = *a3 - 1 >= v34;
    *a5 = *a3 - 1 < v34;
    if ( !v13 )
      v34 = *a3 - 1;
    v12 = a2;
  }
  if ( sub_101495D0(a1, v12, &v34, a3, 0) == 0 )
    return 0;
  *a4 = v34 - 1;
  return 1;
}
