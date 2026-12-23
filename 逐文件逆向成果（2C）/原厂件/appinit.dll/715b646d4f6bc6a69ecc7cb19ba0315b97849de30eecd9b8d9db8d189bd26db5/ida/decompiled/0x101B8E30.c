int __cdecl sub_101B8E30(int *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  unsigned int v6; // eax
  int v7; // ebp
  _WORD *v8; // edx
  _WORD *v9; // ecx
  int v10; // edx
  int result; // eax
  _WORD *v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]

  v2 = a1[1];
  v3 = (unsigned __int16)*a1;
  v4 = (unsigned __int16)v2;
  v5 = HIWORD(*a1);
  v6 = HIWORD(v2);
  v13 = 3;
  v7 = 5;
  v8 = (_WORD *)(a2 + 252);
  while ( 1 )
  {
    do
    {
      v6 = (unsigned __int16)(((v6 >> 5) | ((_WORD)v6 << 11)) - (v3 & ~(_WORD)v4) - (v5 & v4) - *v8);
      LOWORD(v4) = (((_WORD)v4 << 13) | (v4 >> 3)) - (v6 & ~(_WORD)v5) - (v3 & v5) - *(v8 - 2);
      v5 = (unsigned __int16)((((_WORD)v5 << 14) | (v5 >> 2)) - (v4 & ~(_WORD)v3) - (v3 & v6) - *(v8 - 4));
      v9 = v8 - 6;
      v8 -= 8;
      LOWORD(v3) = (((_WORD)v3 << 15) | (v3 >> 1)) - (v5 & ~(_WORD)v6) - (v4 & v6) - *v9;
      v12 = v8;
      --v7;
    }
    while ( v7 != 0 );
    v10 = --v13;
    if ( v13 == 0 )
      break;
    v7 = (v10 == 2) + 5;
    v6 = (unsigned __int16)(v6 - *(_WORD *)(a2 + 4 * (v4 & 0x3F)));
    v4 = (unsigned __int16)(v4 - *(_WORD *)(a2 + 4 * (v5 & 0x3F)));
    v5 = (unsigned __int16)(v5 - *(_WORD *)(a2 + 4 * (v3 & 0x3F)));
    v8 = v12;
    v3 = (unsigned __int16)(v3 - *(_WORD *)(a2 + 4 * (v6 & 0x3F)));
  }
  *a1 = (unsigned __int16)v3 | (v5 << 16);
  result = (unsigned __int16)v4 | (v6 << 16);
  a1[1] = result;
  return result;
}
