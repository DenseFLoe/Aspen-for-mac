unsigned int __cdecl sub_1018C280(char *a1, unsigned int *a2, int a3, unsigned int a4)
{
  int v4; // ebp
  unsigned int v5; // ecx
  unsigned int v7; // eax
  char *v8; // ebx
  unsigned __int64 v10; // rax
  int v11; // edi
  unsigned __int64 v12; // rax
  int v13; // ebx
  unsigned __int64 v14; // rax
  int v15; // kr00_4
  int v16; // ebx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned int v19; // [esp+4h] [ebp-4h]
  char *v20; // [esp+14h] [ebp+Ch]

  v4 = a3;
  v5 = 0;
  v19 = 0;
  if ( a3 <= 0 )
    return 0;
  v7 = a4;
  v8 = a1;
  if ( (a3 & 0xFFFFFFFC) != 0 )
  {
    v20 = a1;
    do
    {
      v10 = *a2 * (unsigned __int64)v7;
      *(_DWORD *)v8 = v19 + v10;
      v11 = __CFADD__(v19, (_DWORD)v10) + HIDWORD(v10);
      v12 = a2[1] * (unsigned __int64)a4;
      *((_DWORD *)v20 + 1) = v11 + v12;
      v13 = __CFADD__(v11, (_DWORD)v12) + HIDWORD(v12);
      v14 = a2[2] * (unsigned __int64)a4;
      v15 = a2[2] * a4;
      *((_DWORD *)v20 + 2) = v13 + v14;
      v5 = (((__PAIR64__(HIDWORD(v14), v13) + (unsigned int)v15) >> 32) + a2[3] * (unsigned __int64)a4) >> 32;
      *((_DWORD *)v20 + 3) = ((__PAIR64__(HIDWORD(v14), v13) + (unsigned int)v15) >> 32) + a2[3] * a4;
      v7 = a4;
      v8 = v20 + 16;
      v4 -= 4;
      a2 += 4;
      v19 = v5;
      v20 += 16;
    }
    while ( (v4 & 0xFFFFFFFC) != 0 );
  }
  if ( v4 != 0 )
  {
    v16 = v8 - (char *)a2;
    do
    {
      v17 = *a2++ * (unsigned __int64)v7;
      v18 = v19 + v17;
      v5 = HIDWORD(v18);
      *(unsigned int *)((char *)a2 + v16 - 4) = v18;
      v7 = a4;
      v19 = HIDWORD(v18);
      --v4;
    }
    while ( v4 != 0 );
  }
  return v5;
}
