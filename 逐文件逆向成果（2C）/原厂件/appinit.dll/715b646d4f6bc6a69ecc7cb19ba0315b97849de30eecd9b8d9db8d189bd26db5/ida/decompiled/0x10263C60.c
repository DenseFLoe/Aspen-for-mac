int __stdcall sub_10263C60(int a1, int a2, _BYTE *a3)
{
  _BYTE *v3; // esi
  int result; // eax
  int v5; // edx
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // edx
  _DWORD v10[17]; // [esp+8h] [ebp-4Ch] BYREF
  char v11; // [esp+4Ch] [ebp-8h]

  v3 = a3;
  v10[0] = -434664933;
  v10[1] = -1706823898;
  v10[2] = 2110349818;
  v10[3] = -6955424;
  v10[4] = 992316215;
  v10[5] = -1389047157;
  v10[6] = 468779119;
  v10[7] = 96072287;
  v10[8] = 2126699051;
  v10[9] = -392357822;
  v10[10] = -1970827635;
  v10[11] = -543452187;
  v10[12] = 439287388;
  v10[13] = -1241738023;
  v10[14] = 545278958;
  v10[15] = 1066242280;
  v10[16] = -1021027625;
  v11 = -46;
  result = sub_1027BF70(v10, 0, 0, 0);
  if ( a1 != 0 && a3 != nullptr )
  {
    result = a2;
    v5 = 0;
    if ( a2 > 0 )
    {
      v6 = a1 + 2;
      v7 = (a2 - 1) / 3u + 1;
      v5 = 3 * v7;
      do
      {
        v8 = *(unsigned __int8 *)(v6 - 2);
        v6 += 3;
        *v3 = *((_BYTE *)v10 + (v8 >> 2));
        v3[1] = *((_BYTE *)v10 + ((*(unsigned __int8 *)(v6 - 4) >> 4) | (16 * (*(_BYTE *)(v6 - 5) & 3))));
        v3[2] = *((_BYTE *)v10 + ((*(unsigned __int8 *)(v6 - 3) >> 6) | (4 * (*(_BYTE *)(v6 - 4) & 0xF))));
        v3[3] = *((_BYTE *)v10 + (*(_BYTE *)(v6 - 3) & 0x3F));
        v3 += 4;
        --v7;
      }
      while ( v7 != 0 );
      result = a2;
    }
    *v3 = 0;
    if ( v5 > result )
    {
      v9 = v5 - result;
      do
      {
        *--v3 = 61;
        --v9;
      }
      while ( v9 != 0 );
    }
  }
  return result;
}
