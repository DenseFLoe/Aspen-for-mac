int __cdecl sub_100468D6(int a1, void *a2, _DWORD *a3)
{
  int result; // eax
  int v4[81]; // [esp+Ch] [ebp-17Ch] BYREF
  _BYTE v5[56]; // [esp+150h] [ebp-38h] BYREF

  if ( a3 == nullptr || a2 == nullptr || a1 == 0 )
    return 11;
  if ( sub_1000FABC() == 1 || *(int *)(a1 + 4756) <= 10 )
  {
    *a3 = 0;
    return 0;
  }
  else
  {
    *a3 = 0;
    result = sub_100842D5(*(_DWORD *)(a1 + 4756), 1, *(_DWORD *)(a1 + 4752), a2, 0x10u, 0, (int)v4, v5);
    if ( result != 0 )
    {
      if ( result == 3514 )
        return 0;
    }
    else
    {
      *a3 = 1;
    }
  }
  return result;
}
