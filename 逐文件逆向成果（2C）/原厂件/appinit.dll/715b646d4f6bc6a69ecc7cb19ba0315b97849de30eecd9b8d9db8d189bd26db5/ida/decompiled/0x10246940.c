int __cdecl sub_10246940(unsigned __int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  int result; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // rax
  _BYTE *v12; // ecx
  int v13; // [esp+Ch] [ebp-14h]
  unsigned __int64 v14; // [esp+10h] [ebp-10h]
  _BYTE *v15; // [esp+1Ch] [ebp-4h]

  v2 = *(_DWORD *)(a2 + 12);
  v3 = 0x100000000LL;
  v13 = 0;
  v15 = *(_BYTE **)(a2 + 16);
  v14 = a1;
  if ( a1 < v2 )
    goto LABEL_15;
  do
  {
    v4 = v2 * __PAIR64__(v3, HIDWORD(v3));
    v3 = __PAIR64__(v4, HIDWORD(v4));
    v5 = a1 / v4;
    v6 = v5;
    v2 = *(_DWORD *)(a2 + 12);
  }
  while ( __PAIR64__(HIDWORD(v5), v6) >= v2 );
  result = v3 | HIDWORD(v3);
  if ( v3 != 0 )
  {
LABEL_15:
    do
    {
      do
      {
        v9 = v14 % __PAIR64__(v3, HIDWORD(v3));
        v8 = v14 / __PAIR64__(v3, HIDWORD(v3));
        HIDWORD(v14) = (v14 % __PAIR64__(v3, HIDWORD(v3))) >> 32;
        v10 = v8;
        LODWORD(v14) = v9;
        v11 = __PAIR64__(v3, HIDWORD(v3)) / *(unsigned int *)(a2 + 12);
        v3 = __PAIR64__(v11, HIDWORD(v11));
      }
      while ( v13 == 0 && v10 <= 0 && v11 != 0 );
      if ( v10 >= 10 )
        LOBYTE(v11) = *(_BYTE *)(a2 + 2) != 0 ? 55 : 87;
      else
        LOBYTE(v11) = 48;
      ++v13;
      *v15 = v10 + v11;
      v12 = ++v15;
      result = HIDWORD(v11) | HIDWORD(v3);
    }
    while ( v3 != 0 );
    *v12 = result;
  }
  else
  {
    *v15 = 0;
  }
  return result;
}
