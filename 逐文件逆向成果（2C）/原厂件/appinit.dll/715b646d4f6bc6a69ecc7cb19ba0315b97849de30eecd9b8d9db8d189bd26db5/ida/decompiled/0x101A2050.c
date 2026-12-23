int __cdecl sub_101A2050(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // ebp
  char *v7; // edi
  size_t v8; // esi
  void *v9; // eax
  _BYTE *v10; // eax
  int v12; // [esp-4h] [ebp-1Ch]
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]

  v13 = sub_10141F70(a1);
  v14 = -1;
  if ( a2 != a3 || a4 < 0x18 )
    return -1;
  v4 = sub_100F6140(a1);
  if ( sub_10167380(a1, v4 != 0 ? 19 : 24, 8, a2) > 0 )
  {
    v12 = *(_DWORD *)(v13 + 728);
    v5 = sub_10141F60(a1);
    if ( sub_101BD880(v13 + 288, v5, v12) == 0 )
    {
      v6 = a3 + 8;
      v7 = (char *)(a2 + 8);
      v8 = a4 - 24;
      if ( sub_100F6140(a1) != 0 )
      {
        if ( sub_101BE020(v13 + 288, v6, v7, v8) == 0 )
        {
          sub_101BEB90(v13 + 288, &v7[v8], 0x10u);
          v14 = a4;
        }
      }
      else if ( sub_101BD950(v13 + 288, v6, v7, v8) == 0 )
      {
        v9 = (void *)sub_10141F60(a1);
        sub_101BEB90(v13 + 288, v9, 0x10u);
        v10 = (_BYTE *)sub_10141F60(a1);
        if ( sub_10141BB0(v10, v8 + v6, 16) != 0 )
          sub_10141B90(v7, v8);
        else
          v14 = a4 - 24;
      }
    }
  }
  *(_DWORD *)(v13 + 284) = 0;
  *(_DWORD *)(v13 + 728) = -1;
  return v14;
}
