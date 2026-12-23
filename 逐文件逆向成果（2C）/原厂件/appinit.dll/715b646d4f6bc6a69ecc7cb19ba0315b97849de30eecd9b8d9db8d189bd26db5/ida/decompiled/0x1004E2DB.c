int __cdecl sub_1004E2DB(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx

  v3 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      *a2 = 120;
      *a3 = 68;
    }
    else
    {
      return 3501;
    }
  }
  return v3;
}
