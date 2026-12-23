unsigned int __cdecl sub_1019BB60(char *a1, unsigned int *a2, int a3, unsigned int *a4)
{
  int v5; // eax
  int v6; // ebx
  unsigned int result; // eax
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  int v11; // eax
  unsigned int *v12; // esi
  int v13; // eax
  int v14; // ebp
  unsigned int v15; // ebp
  unsigned int *v16; // ecx
  char *v17; // [esp+8h] [ebp-4h]
  char *v18; // [esp+18h] [ebp+Ch]

  v5 = a3 - (a3 >> 31);
  v6 = a3 / 2;
  if ( a3 == 4 )
    return sub_1018C390((int)a1, a2);
  if ( a3 == 8 )
    return sub_1018C510((int)a1, a2);
  if ( a3 < 16 )
    return sub_1019BAA0(a1, a2, a3, a4);
  v18 = (char *)&a2[v6];
  v8 = sub_10153B90((int)a2, (int)v18, v5 >> 1);
  if ( v8 <= 0 )
  {
    if ( v8 >= 0 )
    {
      v9 = 1;
    }
    else
    {
      sub_1018CB70((char *)a4, v18, (char *)a2, v6);
      v9 = 0;
    }
  }
  else
  {
    sub_1018CB70((char *)a4, (char *)a2, v18, v6);
    v9 = 0;
  }
  v10 = v9 == 0;
  v11 = a3;
  v17 = (char *)&a4[a3];
  if ( v10 )
    sub_1019BB60(&a4[v11], a4, v6, &a4[2 * a3]);
  else
    memset(&a4[v11], 0, 4 * a3);
  sub_1019BB60(a1, a2, v6, &a4[2 * a3]);
  v12 = (unsigned int *)&a1[4 * a3];
  sub_1019BB60(v12, v18, v6, &a4[2 * a3]);
  v13 = sub_1018B850(a4, a1, v12, a3);
  v14 = v13 - sub_1018CB70(v17, (char *)a4, v17, a3);
  result = sub_1018B850(&a1[4 * v6], &a1[4 * v6], (unsigned int *)v17, a3);
  v15 = result + v14;
  if ( v15 != 0 )
  {
    v16 = (unsigned int *)&a1[4 * v6 + 4 * a3];
    result = v15 + *v16;
    *v16 = result;
    if ( result < v15 )
    {
      do
      {
        v10 = v16[1]++ == -1;
        ++v16;
      }
      while ( v10 );
    }
  }
  return result;
}
