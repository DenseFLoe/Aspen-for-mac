unsigned int __cdecl sub_101A0860(int a1, char *a2, char *a3, unsigned int a4)
{
  int v5; // ebp
  int v6; // eax
  int v7; // ebp
  char *v8; // ebx
  char *v9; // edi
  size_t v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  _DWORD *v15; // [esp+10h] [ebp-8h]
  unsigned int v16; // [esp+14h] [ebp-4h]
  _BYTE *v17; // [esp+20h] [ebp+8h]

  v5 = sub_10141F70(a1);
  v15 = (_DWORD *)v5;
  v16 = 0xFFFFFFFF;
  if ( a2 != a3 || a4 < 0x18 )
    return -1;
  v6 = 24;
  if ( *(_DWORD *)(a1 + 8) != 0 )
    v6 = 19;
  if ( sub_10167380(a1, v6, 8, (int)a2) > 0 )
  {
    v7 = v5 + 256;
    v17 = (_BYTE *)(a1 + 48);
    if ( sub_101BD880(v7, a1 + 48, v15[174]) == 0 )
    {
      v8 = a3 + 8;
      v9 = a2 + 8;
      v10 = a4 - 24;
      v11 = v15[175];
      if ( *(_DWORD *)(a1 + 8) != 0 )
      {
        if ( v11 != 0 )
          v12 = sub_101BE3A0(v7, v8, v9, v10, v15[175]);
        else
          v12 = sub_101BE020(v7, v8, v9, v10);
        if ( v12 == 0 )
        {
          sub_101BEB90(v7, &v9[v10], 0x10u);
          v16 = a4;
        }
      }
      else
      {
        if ( v11 != 0 )
          v13 = sub_101BDCF0(v7, v8, v9, v10, v15[175]);
        else
          v13 = sub_101BD950(v7, v8, v9, v10);
        if ( v13 == 0 )
        {
          sub_101BEB90(v7, v17, 0x10u);
          if ( sub_10141BB0(v17, (int)&v8[v10], 16) != 0 )
            sub_10141B90(v9, v10);
          else
            v16 = a4 - 24;
        }
      }
    }
  }
  v15[63] = 0;
  v15[174] = -1;
  return v16;
}
