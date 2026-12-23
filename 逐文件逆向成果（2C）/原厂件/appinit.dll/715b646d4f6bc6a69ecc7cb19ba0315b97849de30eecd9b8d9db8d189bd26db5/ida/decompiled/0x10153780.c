int __cdecl sub_10153780(int a1, int a2)
{
  int v2; // ecx
  int result; // eax

  if ( a1 < 15360 )
  {
    if ( a1 < 7680 )
    {
      if ( a1 < 3072 )
      {
        if ( a1 < 2048 )
        {
          if ( a1 < 1024 )
            return 0;
          v2 = 80;
        }
        else
        {
          v2 = 112;
        }
      }
      else
      {
        v2 = 128;
      }
    }
    else
    {
      v2 = 192;
    }
  }
  else
  {
    v2 = 256;
  }
  if ( a2 == -1 )
    return v2;
  result = a2 / 2;
  if ( a2 / 2 < 80 )
    return 0;
  if ( result >= v2 )
    return v2;
  return result;
}
