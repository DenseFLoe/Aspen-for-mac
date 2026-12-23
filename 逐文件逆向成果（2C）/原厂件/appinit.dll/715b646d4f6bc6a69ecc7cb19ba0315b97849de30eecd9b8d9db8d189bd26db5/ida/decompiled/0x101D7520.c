_DWORD *__cdecl sub_101D7520(int a1, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD *result; // eax

  if ( a2 != 0 )
  {
    if ( (a4 == 1 || a4 == 2 || a4 == 3) && a6 == 0 )
    {
      sub_100F7360(40, 109, 105, (int)"crypto\\ui\\ui_lib.c", 108);
      return nullptr;
    }
    else
    {
      result = sub_100F45E0(36);
      if ( result != nullptr )
      {
        result[1] = a2;
        *result = a4;
        result[3] = a6;
        result[8] = a3 != 0;
        result[2] = a5;
      }
    }
  }
  else
  {
    sub_100F7360(40, 109, 67, (int)"crypto\\ui\\ui_lib.c", 105);
    return nullptr;
  }
  return result;
}
