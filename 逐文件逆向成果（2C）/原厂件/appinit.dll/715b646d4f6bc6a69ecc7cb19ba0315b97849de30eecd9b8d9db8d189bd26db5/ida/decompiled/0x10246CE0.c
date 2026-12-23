int __cdecl sub_10246CE0(unsigned __int64 a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  int v4; // edi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  int result; // eax
  int v9; // esi
  unsigned __int64 v10; // rax
  _WORD *v11; // ecx
  int v12; // [esp+Ch] [ebp-18h]
  unsigned __int64 v13; // [esp+10h] [ebp-14h]
  _WORD *v14; // [esp+1Ch] [ebp-8h]
  unsigned int v15; // [esp+20h] [ebp-4h]

  v2 = 0;
  v3 = *(_DWORD *)(a2 + 16);
  v12 = 0;
  v4 = 1;
  v15 = 0;
  v14 = *(_WORD **)(a2 + 20);
  v13 = a1;
  if ( a1 < v3 )
    goto LABEL_15;
  do
  {
    v5 = v3 * __PAIR64__(v2, v4);
    v2 = HIDWORD(v5);
    v4 = v5;
    v6 = a1 / v5;
    v7 = v6;
    v3 = *(_DWORD *)(a2 + 16);
  }
  while ( __PAIR64__(HIDWORD(v6), v7) >= v3 );
  v15 = v2;
  if ( __PAIR64__(v2, v4) != 0 )
  {
LABEL_15:
    do
    {
      do
      {
        v9 = v13 / __PAIR64__(v2, v4);
        v13 %= __PAIR64__(v2, v4);
        v10 = __PAIR64__(v15, v4) / *(unsigned int *)(a2 + 16);
        v2 = HIDWORD(v10);
        v15 = HIDWORD(v10);
        v4 = v10;
      }
      while ( v12 == 0 && v9 <= 0 && v10 != 0 );
      if ( v9 >= 10 )
        LOWORD(v10) = *(_WORD *)(a2 + 4) != 0 ? 55 : 87;
      else
        LOWORD(v10) = 48;
      ++v12;
      *v14 = v9 + v10;
      v11 = ++v14;
      result = HIDWORD(v10) | v4;
    }
    while ( (HIDWORD(v10) | v4) != 0 );
    *v11 = 0;
  }
  else
  {
    *v14 = 0;
    return 0;
  }
  return result;
}
