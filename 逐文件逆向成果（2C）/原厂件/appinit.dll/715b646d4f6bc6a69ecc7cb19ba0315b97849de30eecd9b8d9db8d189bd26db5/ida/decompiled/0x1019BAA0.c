int __cdecl sub_1019BAA0(char *a1, unsigned int *a2, int a3, unsigned int *a4)
{
  int v4; // eax
  char *v5; // ebp
  int v6; // esi
  char *v7; // ebx
  char *v8; // edi
  int v9; // ebp
  unsigned int v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = a1;
  v6 = a3 - 1;
  *(_DWORD *)&a1[8 * a3 - 4] = 0;
  v12 = 2 * a3;
  v7 = (char *)a2;
  *(_DWORD *)a1 = 0;
  v8 = a1 + 4;
  if ( a3 - 1 > 0 )
  {
    v7 = (char *)(a2 + 1);
    *(_DWORD *)&v8[4 * v6] = sub_1018C280(a1 + 4, a2 + 1, v6, *a2);
    v4 = a3;
    v8 = a1 + 12;
  }
  if ( v4 - 2 > 0 )
  {
    v9 = a3 - 2;
    do
    {
      v11 = *(_DWORD *)v7;
      v7 += 4;
      --v6;
      --v9;
      *(_DWORD *)&v8[4 * v6] = sub_1018B960(v8, v7, v6, v11);
      v8 += 8;
    }
    while ( v9 > 0 );
    v5 = a1;
  }
  sub_1018B850(v5, v5, (unsigned int *)v5, v12);
  sub_1018CAC0(a4, a2, a3);
  return sub_1018B850(v5, v5, a4, v12);
}
