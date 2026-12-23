int __cdecl sub_1018B850(_DWORD *a1, char *a2, unsigned int *a3, int a4)
{
  int v4; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  unsigned int v10; // edx
  char *v11; // edx
  int v12; // ebp
  int v13; // ecx
  bool v14; // cf
  unsigned int v15; // ecx
  __int64 v16; // rdi
  _DWORD *v17; // [esp+1Ch] [ebp+10h]
  int v18; // [esp+1Ch] [ebp+10h]

  v4 = a4;
  if ( a4 <= 0 )
    return 0;
  v8 = 0;
  if ( (a4 & 0xFFFFFFFC) != 0 )
  {
    v17 = a1;
    do
    {
      v9 = *a3 + (unsigned __int64)*(unsigned int *)a2 + v8;
      *v17 = v9;
      v10 = (a3[1] + (unsigned __int64)*((unsigned int *)a2 + 1) + HIDWORD(v9)) >> 32;
      v17[1] = a3[1] + *((_DWORD *)a2 + 1) + HIDWORD(v9);
      HIDWORD(v9) = (a3[2] + (unsigned __int64)*((unsigned int *)a2 + 2) + v10) >> 32;
      v17[2] = a3[2] + *((_DWORD *)a2 + 2) + v10;
      LODWORD(v8) = (HIDWORD(v9) + a3[3] + (unsigned __int64)*((unsigned int *)a2 + 3)) >> 32;
      v17[3] = HIDWORD(v9) + a3[3] + *((_DWORD *)a2 + 3);
      v11 = (char *)(v17 + 4);
      v4 -= 4;
      HIDWORD(v8) = 0;
      a2 += 16;
      a3 += 4;
      v17 += 4;
    }
    while ( (v4 & 0xFFFFFFFC) != 0 );
  }
  else
  {
    v11 = (char *)a1;
  }
  if ( v4 != 0 )
  {
    v12 = (char *)a3 - a2;
    v18 = v11 - a2;
    do
    {
      v13 = *(_DWORD *)&a2[v12];
      v14 = __CFADD__(*(_DWORD *)a2, v13);
      v15 = *(_DWORD *)a2 + v13;
      a2 += 4;
      v16 = __PAIR64__(v14, v15) + v8;
      *(_DWORD *)&a2[v18 - 4] = v16;
      v8 = HIDWORD(v16);
      --v4;
    }
    while ( v4 != 0 );
  }
  return v8;
}
