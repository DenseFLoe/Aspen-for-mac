int __cdecl sub_1004E294(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx

  v3 = 0;
  if ( a2 != nullptr && a3 != nullptr )
  {
    if ( a1 != 0 )
    {
      if ( a1 == 1 )
      {
        *a2 = 3680;
      }
      else
      {
        if ( a1 != 2 )
          return 3501;
        *a2 = 6192;
      }
      *a3 = 4;
    }
    return v3;
  }
  return 3501;
}
