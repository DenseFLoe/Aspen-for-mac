int __cdecl sub_1001BA32(int a1, int a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  _BYTE *v4; // edx
  unsigned __int8 v5; // al
  _BYTE *v6; // ecx
  _BYTE *v7; // eax
  _BYTE *v8; // ecx
  int v9; // esi
  int v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h]

  v11 = 0;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = a1 + 8;
  v12 = sub_1001BA01((_WORD *)(a1 + 8), v2);
  v4 = (_BYTE *)(a1 + 8);
  if ( v12 > 0 )
  {
    while ( (unsigned int)(v4 + 4) <= v3 + v2 )
    {
      v5 = v4[1];
      if ( v5 < 4u )
      {
        sub_100149D8(4, off_10405644[0], 244, (const char *)0x149);
        return 1;
      }
      if ( *v4 == 127 )
      {
        sub_100149D8(4, off_10405644[0], 251, (const char *)0x149);
        return 1;
      }
      v6 = &v4[v5];
      v7 = &v6[-v3];
      while ( (unsigned int)++v7 < v2 && (*v6 != 0 || v6[1] != 0) )
        ++v6;
      v8 = v6 + 2;
      if ( (unsigned int)&v8[-v3] <= v2 && *v4 == 1 )
      {
        v9 = sub_1001B962(v4 + 8, *(unsigned __int8 *)(a1 + 2) + (*(unsigned __int8 *)(a1 + 1) << 8), a2);
        if ( v9 != 0 )
          sub_100149D8(4, off_10405644[0], 269, (const char *)0x149);
        return v9;
      }
      v4 = v8;
      if ( ++v11 >= v12 )
        return 1;
    }
  }
  return 1;
}
