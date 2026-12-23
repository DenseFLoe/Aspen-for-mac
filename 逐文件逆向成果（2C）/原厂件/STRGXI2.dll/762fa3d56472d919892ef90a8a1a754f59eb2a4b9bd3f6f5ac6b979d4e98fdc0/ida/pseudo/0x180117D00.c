__int64 __fastcall sub_180117D00(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v7; // ecx
  unsigned int v8; // esi

  if ( a1 == 0 || a2 == 0 || a3 == nullptr || *a3 == 0 )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_1801384F0(a1, a3);
  v7 = *(_DWORD *)(*a3 + 28);
  if ( v7 >= *(_DWORD *)(a1 + 136) + *(_DWORD *)(a1 + 140) )
  {
    v8 = 3514;
  }
  else
  {
    *(_DWORD *)(a1 + 144) = v7;
    v8 = sub_180133600(*(_QWORD *)a1, a1 + 24, 16, *(unsigned int *)(*a3 + 8), 0, 0, a1 + 40);
    if ( v8 == 0 )
    {
      v8 = sub_180133EA0(a1 + 40, a1 + 104, *a3);
      if ( v8 == 0 )
      {
        v8 = sub_1801175E0((_QWORD *)a1, *a3, nullptr);
        if ( v8 == 0 )
        {
          *(_DWORD *)(a2 + 144) = *(_DWORD *)(*a3 + 28);
          v8 = sub_180133600(*(_QWORD *)a2, a2 + 24, 16, *(unsigned int *)(*a3 + 8), 0, 0, a2 + 40);
          if ( v8 == 0 )
            v8 = sub_180133EA0(a2 + 40, a2 + 104, *a3);
        }
      }
    }
  }
  sub_1801337B0(a2 + 40);
  sub_1801337B0(a1 + 40);
  return v8;
}
