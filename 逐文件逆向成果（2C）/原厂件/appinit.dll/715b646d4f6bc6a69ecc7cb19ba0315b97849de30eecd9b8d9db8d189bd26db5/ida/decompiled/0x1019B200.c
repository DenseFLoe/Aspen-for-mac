unsigned int __cdecl sub_1019B200(int a1, _DWORD *a2)
{
  _DWORD *v2; // edx
  unsigned int v3; // esi
  char *v4; // eax
  int v5; // ebx
  int v6; // edi
  int v7; // ecx
  bool v8; // cf
  int v9; // ecx
  unsigned int v10; // ebp
  int v11; // eax
  int v12; // eax
  unsigned int j; // eax
  int *v14; // ecx
  unsigned int result; // eax
  char *v16; // [esp+18h] [ebp-10h]
  char *v17; // [esp+1Ch] [ebp-Ch]
  int i; // [esp+30h] [ebp+8h]

  v2 = a2;
  v16 = (char *)a2 - a1;
  v3 = 0;
  v4 = (char *)((char *)dword_1039628C - (char *)a2);
  v5 = a1 + 4;
  v6 = -(*a2 & 1);
  v17 = (char *)((char *)dword_1039628C - (char *)a2);
  for ( i = 7; i != 0; --i )
  {
    v7 = v6 & *(_DWORD *)((_BYTE *)v2 + (_DWORD)v4);
    v8 = __CFADD__(*v2, v7);
    v9 = *v2 + v7;
    v2 += 2;
    v10 = ((unsigned int)v9 + __PAIR64__(v8, v3)) >> 32;
    *(_DWORD *)(v5 - 4) = v9 + v3;
    v11 = v6 & *(int *)((char *)dword_1039628C + v5 - a1);
    v8 = __CFADD__(*(_DWORD *)&v16[v5], v11);
    v12 = *(_DWORD *)&v16[v5] + v11;
    v5 += 8;
    v3 = (v10 + __PAIR64__(v8, v12)) >> 32;
    *(_DWORD *)(v5 - 8) = v10 + v12;
    v4 = v17;
  }
  for ( j = 0; j < 0xD; ++j )
    *(_DWORD *)(a1 + 4 * j) = *(__int64 *)(a1 + 4 * j) >> 1;
  v14 = (int *)(a1 + 4 * j);
  result = (unsigned int)*v14 >> 1;
  *v14 = result | (v3 << 31);
  return result;
}
