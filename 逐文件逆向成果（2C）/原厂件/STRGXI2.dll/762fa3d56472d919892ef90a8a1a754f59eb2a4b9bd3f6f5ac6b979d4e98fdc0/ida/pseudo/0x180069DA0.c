__int64 __fastcall sub_180069DA0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  bool v7; // cc
  _BYTE v8[64]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v9[336]; // [rsp+80h] [rbp-178h] BYREF

  if ( a3 == nullptr || a2 == 0 || a1 == 0 )
    return 11;
  if ( (unsigned int)sub_18001C430() == 1 )
  {
    *a3 = 0;
    return 0;
  }
  v7 = *(_DWORD *)(a1 + 4764) <= 10;
  *a3 = 0;
  if ( v7 )
    return 0;
  result = sub_1800B7890(*(unsigned int *)(a1 + 4764), 1, *(unsigned int *)(a1 + 4760), a2, 16, 0, v9, v8);
  if ( (_DWORD)result != 0 )
  {
    if ( (_DWORD)result == 3514 )
      return 0;
  }
  else
  {
    *a3 = 1;
  }
  return result;
}
