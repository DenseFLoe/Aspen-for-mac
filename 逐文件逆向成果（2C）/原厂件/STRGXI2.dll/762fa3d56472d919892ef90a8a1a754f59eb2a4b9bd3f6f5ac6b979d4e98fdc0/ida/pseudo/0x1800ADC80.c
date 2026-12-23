bool __fastcall sub_1800ADC80(__int64 a1, __int64 a2)
{
  bool result; // al

  result = false;
  if ( a2 != 0 && *(_DWORD *)(a2 + 4764) > 9u )
    return *(_DWORD *)(a2 + 4808) != 0;
  return result;
}
