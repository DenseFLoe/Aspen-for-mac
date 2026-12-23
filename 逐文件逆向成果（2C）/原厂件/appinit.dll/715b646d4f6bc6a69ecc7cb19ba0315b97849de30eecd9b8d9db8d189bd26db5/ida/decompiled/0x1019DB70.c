BOOL __cdecl sub_1019DB70(int a1, int a2)
{
  int v2; // esi
  int v3; // eax
  int v5; // [esp-Ch] [ebp-10h]
  int v6; // [esp+0h] [ebp-4h] BYREF

  if ( a2 == 0 )
    return false;
  if ( sub_10167380(a1, 2, 0, (int)&v6) > 0 )
  {
    if ( v6 == 128 )
    {
      v2 = 58;
    }
    else if ( v6 == 64 )
    {
      v2 = 120;
    }
    else
    {
      v2 = 0;
      if ( v6 == 40 )
        v2 = 160;
    }
  }
  else
  {
    v2 = 0;
  }
  v5 = sub_10141F80(a1);
  v3 = sub_10141FC0(a1);
  return sub_1015B540(a2, v2, v3, v5);
}
