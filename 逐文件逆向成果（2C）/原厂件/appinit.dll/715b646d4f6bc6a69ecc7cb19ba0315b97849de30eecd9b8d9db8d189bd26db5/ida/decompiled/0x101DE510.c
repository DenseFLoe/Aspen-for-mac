int __cdecl sub_101DE510(int a1, int *a2)
{
  int result; // eax
  int v3; // ebp
  int v4; // esi
  char v5; // cl
  _BYTE v6[80]; // [esp+4h] [ebp-50h] BYREF

  result = 0;
  if ( a2 != nullptr )
  {
    v3 = a2[2];
    v4 = 0;
    if ( *a2 > 0 )
    {
      do
      {
        v5 = *(_BYTE *)(v4 + v3);
        if ( v5 != 127 && (v5 >= 32 || v5 == 10 || v5 == 13) )
          v6[result] = v5;
        else
          v6[result] = 46;
        if ( ++result >= 80 )
        {
          if ( sub_10148AF0(a1, (int)v6, result) <= 0 )
            return 0;
          result = 0;
        }
        ++v4;
      }
      while ( v4 < *a2 );
      if ( result > 0 && sub_10148AF0(a1, (int)v6, result) <= 0 )
        return 0;
    }
    return 1;
  }
  return result;
}
