int __cdecl sub_1019FCB0(int a1, void *a2, int a3, int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v7; // edi
  int v8; // edx

  v4 = (_DWORD *)sub_10141F70(a1);
  v5 = v4;
  if ( v4[62] == 0 )
    return -1;
  if ( (int)v4[174] >= 0 )
    return sub_101A0860(a1, a2, a3, a4);
  if ( v4[63] == 0 )
    return -1;
  if ( a3 != 0 )
  {
    if ( a2 != nullptr )
    {
      v8 = v4[175];
      v7 = a4;
      if ( *(_DWORD *)(a1 + 8) != 0 )
      {
        if ( v8 != 0 )
        {
          if ( sub_101BE3A0(v4 + 64, a3, a2, a4, v4[175]) != 0 )
            return -1;
        }
        else if ( sub_101BE020(v4 + 64, a3, a2, a4) != 0 )
        {
          return -1;
        }
      }
      else if ( v8 != 0 )
      {
        if ( sub_101BDCF0(v4 + 64, a3, a2, a4, v4[175]) != 0 )
          return -1;
      }
      else if ( sub_101BD950(v4 + 64, a3, a2, a4) != 0 )
      {
        return -1;
      }
    }
    else
    {
      v7 = a4;
      if ( sub_101BD880(v4 + 64, a3, a4) != 0 )
        return -1;
    }
    return v7;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 8) != 0 )
    {
      sub_101BEB90((int)(v4 + 64), (void *)(a1 + 48), 0x10u);
      v5[172] = 16;
    }
    else
    {
      if ( (int)v4[172] < 0 )
        return -1;
      if ( sub_101BE6C0(v4 + 64, a1 + 48, v4[172]) != 0 )
        return -1;
    }
    v5[63] = 0;
    return 0;
  }
}
