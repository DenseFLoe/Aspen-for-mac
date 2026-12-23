bool __fastcall sub_18013E930(__int64 a1, _DWORD *a2)
{
  bool result; // al

  result = false;
  if ( a2 != nullptr )
  {
    if ( a2[1189] > 5u )
      return *a2 != 0;
    else
      return *a2 == 1;
  }
  return result;
}
