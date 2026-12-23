void *__cdecl sub_101D2420(int a1)
{
  void *result; // eax
  void *v2; // esi

  result = sub_100F45E0(12);
  v2 = result;
  if ( result != nullptr )
  {
    if ( (*(int (__cdecl **)(void *))(a1 + 8))(result) != 0 )
    {
      return v2;
    }
    else
    {
      sub_100F4610(v2);
      return nullptr;
    }
  }
  return result;
}
