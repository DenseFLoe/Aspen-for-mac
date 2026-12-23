int __cdecl sub_1021BC70(unsigned __int8 *a1, unsigned __int8 *a2)
{
  int v2; // esi
  int v4; // [esp+4h] [ebp-20h] BYREF
  int v5; // [esp+8h] [ebp-1Ch] BYREF
  int v8; // [esp+14h] [ebp-10h]
  int C; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h]
  int v11; // [esp+20h] [ebp-4h]

  while ( 1 )
  {
    while ( 1 )
    {
      C = tolower(*a1);
      v8 = tolower(*a2);
      if ( C == 0 || v8 == 0 )
      {
        v11 = C - v8;
        if ( C - v8 < 0 )
          return -1;
        if ( v11 > 0 )
          return 1;
        return v11;
      }
      if ( isdigit(C) == 0 || isdigit(v8) == 0 )
        break;
      v2 = sub_1021BD90(&a1, &v4);
      v10 = v2 - sub_1021BD90(&a2, &v5);
      if ( v10 == 0 )
        v10 = v5 - v4;
      if ( v10 != 0 )
      {
        if ( v10 <= 0 )
          return -1;
        else
          return 1;
      }
    }
    v11 = C - v8;
    if ( C != v8 )
      break;
    ++a1;
    ++a2;
  }
  if ( v11 <= 0 )
    return -1;
  else
    return 1;
}
