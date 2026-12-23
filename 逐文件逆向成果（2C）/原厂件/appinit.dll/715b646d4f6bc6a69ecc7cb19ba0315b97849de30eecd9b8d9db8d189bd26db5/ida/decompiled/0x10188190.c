unsigned int __cdecl sub_10188190(int a1, _DWORD *a2, _DWORD *a3, int a4, int a5, int a6, int a7)
{
  unsigned int result; // eax
  int v9; // esi
  int v10; // esi
  size_t v11; // edi
  int v12; // edx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // esi
  int v17; // esi
  unsigned int v18; // esi
  unsigned int *v19; // ecx
  bool v20; // zf
  int v21; // [esp-10h] [ebp-2Ch]
  _DWORD *v22; // [esp+4h] [ebp-18h]
  size_t Size; // [esp+8h] [ebp-14h]
  size_t Sizea; // [esp+8h] [ebp-14h]
  void *Sizeb; // [esp+8h] [ebp-14h]
  int v26; // [esp+Ch] [ebp-10h]
  int v27; // [esp+Ch] [ebp-10h]
  int v28; // [esp+10h] [ebp-Ch]
  int v29; // [esp+10h] [ebp-Ch]
  int v30; // [esp+14h] [ebp-8h]
  int v31; // [esp+18h] [ebp-4h]
  _DWORD *v32; // [esp+2Ch] [ebp+10h]

  if ( a4 < 8 )
    return sub_10188080(a1, a2, a4 + a5, a3, a4 + a6);
  v28 = a4 - a5;
  v22 = &a2[a4];
  v9 = sub_10153AF0((int)a2, (int)v22, a5, a4 - a5);
  v30 = 0;
  v26 = a6 - a4;
  v32 = &a3[a4];
  switch ( 3 * v9 + sub_10153AF0((int)&a3[a4], (int)a3, a6, a6 - a4) + 4 )
  {
    case 0:
      v10 = a7;
      sub_101889E0(a7, v22, a2, a5, a5 - a4);
      sub_101889E0(a7 + 4 * a4, a3, v32, a6, a4 - a6);
      break;
    case 1:
    case 2:
      v10 = a7;
      sub_101889E0(a7, v22, a2, a5, a5 - a4);
      sub_101889E0(a7 + 4 * a4, v32, a3, a6, v26);
      goto LABEL_6;
    case 3:
    case 4:
    case 5:
    case 6:
      v10 = a7;
      sub_101889E0(a7, a2, v22, a5, v28);
      sub_101889E0(a7 + 4 * a4, a3, v32, a6, a4 - a6);
LABEL_6:
      v30 = 1;
      break;
    case 7:
    case 8:
      v10 = a7;
      sub_101889E0(a7, a2, v22, a5, v28);
      sub_101889E0(a7 + 4 * a4, v32, a3, a6, v26);
      break;
    default:
      v10 = a7;
      break;
  }
  if ( a4 == 8 )
  {
    v29 = v10 + 64;
    sub_1018BC20(v10 + 64, v10, v10 + 32);
    sub_1018BC20(a1, a2, a3);
    sub_10188080(a1 + 64, a2 + 8, a5, a3 + 8, a6);
    memset((void *)(a1 + 4 * (a6 + a5 + 16)), 0, 4 * (16 - a5 - a6));
    v11 = a1 + 64;
  }
  else
  {
    Size = 8 * a4;
    v27 = v10 + 16 * a4;
    v29 = 8 * a4 + v10;
    sub_101885D0(v29, v10, v10 + 4 * a4, a4, 0, 0, v27);
    sub_101885D0(a1, a2, a3, a4, 0, 0, v27);
    v12 = a4 / 2;
    v31 = a4 / 2;
    v13 = a5;
    if ( a5 <= a6 )
      v13 = a6;
    v14 = v13 - v12;
    if ( v14 != 0 )
    {
      if ( v14 <= 0 )
      {
        Sizeb = (void *)(Size + a1);
        memset(Sizeb, 0, 8 * a4);
        if ( a5 >= 16 || a6 >= 16 )
        {
          v15 = v31 / 2;
          if ( v31 / 2 >= a5 )
          {
            while ( v15 >= a6 )
            {
              if ( v15 == a5 || v15 == a6 )
              {
                v11 = (size_t)Sizeb;
                sub_101885D0(Sizeb, v22, v32, v15, a5 - v15, a6 - v15, v27);
                goto LABEL_28;
              }
              v15 /= 2;
              if ( v15 < a5 )
                break;
            }
          }
          v11 = (size_t)Sizeb;
          sub_10188190(Sizeb, v22, v32, v15, a5 - v15, a6 - v15, v27);
        }
        else
        {
          v11 = (size_t)Sizeb;
          sub_10188080((int)Sizeb, v22, a5, v32, a6);
        }
        goto LABEL_28;
      }
      Sizea = a1 + Size;
      sub_10188190(Sizea, v22, v32, a4 / 2, a5 - v12, a6 - v12, v27);
      memset((void *)(a1 + 4 * (a6 + 2 * a4 + a5)), 0, 4 * (2 * a4 - a5 - a6));
    }
    else
    {
      Sizea = Size + a1;
      sub_101885D0(Sizea, v22, v32, a4 / 2, a5 - v12, a6 - v12, v27);
      memset((void *)(a1 + 4 * (2 * v31 + 2 * a4)), 0, 4 * (2 * a4 - 2 * v31));
    }
    v11 = Sizea;
  }
LABEL_28:
  v16 = sub_1018B850(v10, a1, v11, 2 * a4);
  v21 = 2 * a4;
  if ( v30 != 0 )
    v17 = v16 - sub_1018CB70(v29, a7, v29, v21);
  else
    v17 = sub_1018B850(v29, v29, a7, v21) + v16;
  result = sub_1018B850(a1 + 4 * a4, a1 + 4 * a4, v29, 2 * a4);
  v18 = result + v17;
  if ( v18 != 0 )
  {
    v19 = (unsigned int *)(a1 + 12 * a4);
    result = v18 + *v19;
    *v19 = result;
    if ( result < v18 )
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
