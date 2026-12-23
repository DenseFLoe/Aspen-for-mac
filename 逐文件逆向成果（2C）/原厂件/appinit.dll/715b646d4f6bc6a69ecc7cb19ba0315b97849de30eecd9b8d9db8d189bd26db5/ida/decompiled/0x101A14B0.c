int __cdecl sub_101A14B0(int a1, int a2, int a3, int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v7; // edi
  int v8; // eax
  int v9; // eax
  void *v10; // eax
  _DWORD *v11; // [esp-18h] [ebp-20h]
  int v12; // [esp-8h] [ebp-10h]

  v4 = (_DWORD *)sub_10141F70(a1);
  v5 = v4;
  if ( v4[70] == 0 )
    return -1;
  if ( (int)v4[182] >= 0 )
    return sub_101A2050(a1, a2, a3, a4);
  if ( v4[71] == 0 )
    return -1;
  if ( a3 != 0 )
  {
    if ( a2 != 0 )
    {
      v7 = a4;
      v11 = v4 + 72;
      if ( sub_100F6140(a1) != 0 )
        v8 = sub_101BE020(v11, a3, a2, a4);
      else
        v8 = sub_101BD950(v11, a3, a2, a4);
    }
    else
    {
      v7 = a4;
      v8 = sub_101BD880(v4 + 72, a3, a4);
    }
    if ( v8 != 0 )
      return -1;
    else
      return v7;
  }
  else
  {
    if ( sub_100F6140(a1) != 0 )
    {
      v10 = (void *)sub_10141F60(a1);
      sub_101BEB90((int)(v5 + 72), v10, 0x10u);
      v5[180] = 16;
    }
    else
    {
      if ( (int)v5[180] < 0 )
        return -1;
      v12 = v5[180];
      v9 = sub_10141F60(a1);
      if ( sub_101BE6C0(v5 + 72, v9, v12) != 0 )
        return -1;
    }
    v5[71] = 0;
    return 0;
  }
}
