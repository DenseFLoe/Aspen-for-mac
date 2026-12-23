signed __int32 __stdcall sub_101F5160(int a1)
{
  int v1; // ecx

  v1 = a1 + 8;
  if ( a1 == 0 )
    v1 = 12;
  return _InterlockedIncrement((volatile signed __int32 *)v1);
}
