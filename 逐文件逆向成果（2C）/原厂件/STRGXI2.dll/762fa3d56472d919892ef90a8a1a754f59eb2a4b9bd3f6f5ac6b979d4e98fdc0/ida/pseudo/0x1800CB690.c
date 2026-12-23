__int64 __fastcall sub_1800CB690(__int64 a1, _BYTE *a2, int a3, int *a4)
{
  unsigned int v4; // ebp
  __int64 v6; // r15
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  _BYTE *v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  int v20; // edx

  v4 = 0;
  v6 = a3;
  if ( a2 == nullptr || a4 == nullptr || a1 == 0 || a3 < 1 )
    return 4294967294LL;
  memset(a2, 0, a3);
  v9 = -1;
  if ( *a4 < 0 )
    goto LABEL_9;
  v10 = -1;
  do
    ++v10;
  while ( *(_BYTE *)(a1 + v10) != 0 );
  if ( *a4 > (int)v10 )
LABEL_9:
    *a4 = 0;
  v11 = *a4;
  v12 = -1;
  do
    ++v12;
  while ( *(_BYTE *)(a1 + v12) != 0 );
  if ( (_DWORD)v11 == (_DWORD)v12 )
    return 0xFFFFFFFFLL;
  v14 = strstr((const char *)(a1 + v11), asc_1804A7880);
  v15 = v14;
  if ( v14 != nullptr )
  {
    if ( v14[2] == byte_1804A7884 )
    {
      do
      {
        v18 = v15[3];
        ++v15;
      }
      while ( v18 == byte_1804A7884 );
    }
    v19 = *a4;
    v20 = v6 - 1;
    if ( (__int64)&v15[-v19 - a1] <= (int)v6 - 1 )
      v20 = (_DWORD)v15 - v19 - a1;
    else
      v4 = 0xFFFFFFFD;
    sub_18002F7A0(a2, (_BYTE *)(*a4 + a1), v20 + 1);
    *a4 = (_DWORD)v15 - a1 + 2;
    return v4;
  }
  else
  {
    v16 = -1;
    v17 = (_BYTE *)(a1 + *a4);
    do
      ++v16;
    while ( v17[v16] != 0 );
    if ( (int)v16 > (int)v6 - 1 )
      v4 = 0xFFFFFFFD;
    sub_18002F7A0(a2, v17, v6);
    do
      ++v9;
    while ( *(_BYTE *)(a1 + v9) != 0 );
    *a4 = v9;
    return v4;
  }
}
