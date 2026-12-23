unsigned int __cdecl sub_1018B960(char *a1, char *a2, int a3, unsigned int a4)
{
  int v4; // ebp
  unsigned int v5; // ebx
  unsigned int v7; // ecx
  char *v8; // eax
  int v10; // eax
  int v11; // edi
  int v12; // ebx
  int v13; // kr08_4
  bool v14; // cf
  int v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  char *v22; // [esp+14h] [ebp+Ch]
  int v23; // [esp+14h] [ebp+Ch]

  v4 = a3;
  v5 = 0;
  if ( a3 <= 0 )
    return 0;
  v7 = a4;
  v8 = a2;
  if ( (a3 & 0xFFFFFFFC) != 0 )
  {
    v22 = a2;
    do
    {
      v11 = (*(unsigned int *)v8 * (unsigned __int64)v7 + *(unsigned int *)a1) >> 32;
      v10 = *(_DWORD *)v8 * v7 + *(_DWORD *)a1;
      *(_DWORD *)a1 = v5 + v10;
      v13 = __CFADD__(v5, v10) + v11 + *((_DWORD *)v22 + 1) * a4;
      v12 = ((unsigned int)__CFADD__(v5, v10) + v11 + *((unsigned int *)v22 + 1) * (unsigned __int64)a4) >> 32;
      v14 = __CFADD__(v13, *((_DWORD *)a1 + 1));
      *((_DWORD *)a1 + 1) += v13;
      v16 = ((unsigned int)v14 + v12 + *((unsigned int *)v22 + 2) * (unsigned __int64)a4) >> 32;
      v15 = v14 + v12 + *((_DWORD *)v22 + 2) * a4;
      v14 = __CFADD__(v15, *((_DWORD *)a1 + 2));
      *((_DWORD *)a1 + 2) += v15;
      v7 = a4;
      v18 = ((unsigned int)v14 + v16 + *((unsigned int *)v22 + 3) * (unsigned __int64)a4) >> 32;
      v17 = v14 + v16 + *((_DWORD *)v22 + 3) * a4;
      v14 = __CFADD__(v17, *((_DWORD *)a1 + 3));
      *((_DWORD *)a1 + 3) += v17;
      v5 = v14 + v18;
      v8 = v22 + 16;
      v4 -= 4;
      a1 += 16;
      v22 += 16;
    }
    while ( (v4 & 0xFFFFFFFC) != 0 );
  }
  if ( v4 != 0 )
  {
    v19 = v8 - a1;
    v23 = v19;
    do
    {
      v20 = *(unsigned int *)&a1[v19] * (unsigned __int64)v7;
      v7 = a4;
      v21 = v5 + *(unsigned int *)a1 + v20;
      *(_DWORD *)a1 = v21;
      v19 = v23;
      v5 = HIDWORD(v21);
      a1 += 4;
      --v4;
    }
    while ( v4 != 0 );
  }
  return v5;
}
