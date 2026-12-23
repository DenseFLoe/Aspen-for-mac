int __cdecl sub_10032397(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int v5; // [esp-Ch] [ebp-10h]
  int v6; // [esp-8h] [ebp-Ch]
  int v7; // [esp-4h] [ebp-8h]

  result = sub_10032CA0(a1, *(_DWORD *)(a1 + 144), &a2, a3, a4, *(_BYTE *)(a1 + 468) == 0);
  if ( result == 0 )
  {
    if ( a2 != 0 )
    {
      v7 = a4;
      v6 = a3;
      v5 = a2;
      if ( *(_DWORD *)(a1 + 460) != 0 )
      {
        *(_DWORD *)(a1 + 264) = sub_10031048;
        return sub_10031048(a1, v5, v6, v7);
      }
      else
      {
        *(_DWORD *)(a1 + 264) = sub_100324C9;
        return sub_100324C9(a1, v5, v6, v7);
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
