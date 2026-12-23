__int64 __fastcall sub_180117E80(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v7; // eax
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
    return 0;
  v7 = *((_DWORD *)a1 + 35);
  v8 = *(_DWORD *)(a3 + 12) + *(_DWORD *)(a3 + 16);
  if ( v8 <= v7 )
    return 0;
  v9 = v8 - v7;
  v10 = v9;
  if ( (unsigned int)v9 < 0xA )
    v10 = 10;
  sub_180117790(a1, a2, (__int64 *)a3, &v13);
  if ( v13 != 0 )
  {
    if ( v13 < v10 )
      v10 = v13;
    if ( v9 < 0 || v10 < v9 )
    {
      v11 = 3533;
    }
    else
    {
      v12 = *(_QWORD *)a3;
      *(_DWORD *)(a3 + 12) = v10;
      v11 = sub_180133600(*a1, a1 + 3, 16, *(unsigned int *)(v12 + 8), 0, 0, a1 + 5);
      if ( v11 == 0 )
      {
        v11 = sub_180133EF0(a1 + 5, a1 + 13, v10);
        if ( v11 == 0 )
        {
          v11 = sub_1801175E0(a1, *(_QWORD *)a3, nullptr);
          if ( v11 == 0 )
          {
            v11 = sub_180133600(*a2, a2 + 3, 16, *(unsigned int *)(*(_QWORD *)a3 + 8LL), 0, 0, a2 + 5);
            if ( v11 == 0 )
              v11 = sub_180133EF0(a2 + 5, a2 + 13, v10);
          }
        }
      }
    }
  }
  else
  {
    v11 = 3532;
  }
  sub_1801337B0(a1 + 5);
  sub_1801337B0(a2 + 5);
  return v11;
}
