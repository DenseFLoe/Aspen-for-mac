__int64 __fastcall sub_180117200(_QWORD *a1, _QWORD *a2, _QWORD *a3, int a4)
{
  __int64 result; // rax
  int v9; // edi
  int v10; // eax
  _BYTE v11[256]; // [rsp+30h] [rbp-138h] BYREF

  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
    return 0;
  result = sub_180136200(*a3, a1[1], a1[2], v11);
  if ( (_DWORD)result == 0 )
  {
    v9 = sub_180116F50(a1, a3, (__int64)v11, 0, a4);
    if ( v9 != 3507 )
    {
      v10 = sub_180116F50(a2, a3, (__int64)v11, 1, a4);
      if ( v10 != 3507 )
      {
        if ( v9 == 0 )
          return v10 != 0 ? 0xE13 : 0;
        if ( v10 == 0 )
          return 3604;
        if ( v9 == 3602 )
        {
          if ( v10 != 3602 )
            return 3606;
          if ( (unsigned int)sub_180116ED0(*(unsigned int *)(*a3 + 8LL), (__int64)(a1 + 13), (__int64)(a2 + 13)) == 1 )
            return 3605;
        }
        else if ( v10 != 3602 )
        {
          return 3515;
        }
        return 3607;
      }
    }
    return 3507;
  }
  return result;
}
