int __cdecl sub_101B94C0(void *a1, int a2, unsigned __int8 *a3)
{
  int v3; // ecx
  unsigned __int8 *v4; // eax
  unsigned int v5; // ebx
  int i; // ebp
  int v7; // edx
  unsigned __int8 *v8; // eax
  int v9; // edx
  unsigned __int8 *v10; // eax
  int v11; // ecx
  unsigned __int8 *v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int j; // edi
  int k; // edi
  int result; // eax
  int v19; // [esp+10h] [ebp-8h] BYREF
  int v20; // [esp+14h] [ebp-4h]

  memmove(a1, &unk_103B2468, 0x1048u);
  v3 = a2;
  if ( a2 > 72 )
    v3 = 72;
  v4 = a3;
  v5 = (unsigned int)&a3[v3];
  for ( i = 0; i < 18; ++i )
  {
    v7 = *v4;
    v8 = v4 + 1;
    if ( (unsigned int)v8 >= v5 )
      v8 = a3;
    v9 = *v8 | (v7 << 8);
    v10 = v8 + 1;
    if ( (unsigned int)v10 >= v5 )
      v10 = a3;
    v11 = *v10;
    v12 = v10 + 1;
    v13 = v11 | (v9 << 8);
    if ( (unsigned int)v12 >= v5 )
      v12 = a3;
    v14 = *v12;
    v4 = v12 + 1;
    v15 = v14 | (v13 << 8);
    if ( (unsigned int)v4 >= v5 )
      v4 = a3;
    *((_DWORD *)a1 + i) ^= v15;
  }
  v19 = 0;
  v20 = 0;
  for ( j = 0; j < 18; j += 2 )
  {
    sub_101B9F20(&v19, a1);
    *((_DWORD *)a1 + j) = v19;
    *((_DWORD *)a1 + j + 1) = v20;
  }
  for ( k = 0; k < 1024; k += 2 )
  {
    sub_101B9F20(&v19, a1);
    *((_DWORD *)a1 + k + 18) = v19;
    result = v20;
    *((_DWORD *)a1 + k + 19) = v20;
  }
  return result;
}
