int __cdecl sub_1004E24D(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx

  v3 = 0;
  if ( a2 != nullptr && a3 != nullptr )
  {
    if ( a1 != 0 )
    {
      if ( a1 == 1 )
      {
        *a2 = 2508;
      }
      else
      {
        if ( a1 != 2 )
          return 3501;
        *a2 = 5008;
      }
      *a3 = 128;
    }
    return v3;
  }
  return 3501;
}
