int __cdecl sub_100BB320(double a1, int *a2)
{
  int v2; // ecx
  int v4; // eax
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = v2;
  if ( a1 == 0.0 )
  {
    *a2 = HIBYTE(a1) & 0x80;
    return 4;
  }
  else if ( sub_100BB240(SLODWORD(a1), SHIDWORD(a1), &v5) && v5 != 0 )
  {
    *a2 = 0;
    return 1;
  }
  else
  {
    v4 = sub_100BB2E0(a1);
    if ( v4 != 0 )
    {
      *a2 = v4 == -1;
      return 0;
    }
    else if ( a1 <= 0.0 || a1 >= 2.2250738585072014e-308 )
    {
      if ( a1 >= 0.0 )
      {
        *a2 = 0;
        return 2;
      }
      else if ( a1 <= -2.2250738585072014e-308 )
      {
        *a2 = 1;
        return 2;
      }
      else
      {
        *a2 = 1;
        return 3;
      }
    }
    else
    {
      *a2 = 0;
      return 3;
    }
  }
}
