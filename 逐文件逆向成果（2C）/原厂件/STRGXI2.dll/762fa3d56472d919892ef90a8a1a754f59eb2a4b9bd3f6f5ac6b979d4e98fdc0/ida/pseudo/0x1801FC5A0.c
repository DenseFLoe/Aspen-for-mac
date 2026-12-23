__int64 __fastcall sub_1801FC5A0(const char **a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  int v11; // edx

  if ( a1 == nullptr )
    return 3501;
  if ( a2 == nullptr )
    return 3501;
  if ( a3 == 0 )
    return 3501;
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 == 0 || *(_DWORD *)(a3 + 12) < 0x78u )
    return 3501;
  if ( (unsigned int)sub_18018A060() == 2 )
  {
    result = sub_180139CA0(a1, (_OWORD *)a3);
    if ( (_DWORD)result == 3665 )
    {
      *(_DWORD *)(v6 + 4) = 3665;
      result = 0;
    }
    *(_DWORD *)v6 = 0;
  }
  else
  {
    v8 = sub_1801FAF80(a1, a2, (_QWORD *)a3, 0);
    v9 = *(unsigned int *)(v6 + 24);
    *(_DWORD *)v6 = v8;
    v10 = sub_180204560(*a1, a1 + 3, 16, v9, 1, 0, a1 + 5);
    if ( v10 != 0 || (v10 = sub_180205370(a1 + 5, *(_QWORD *)(v6 + 88))) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 8LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 96LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 100LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 104LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 108LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 72LL) = 0;
      **(_DWORD **)(v6 + 88) = v10;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 24LL) = *(_DWORD *)(v6 + 28);
      *(_DWORD *)(*(_QWORD *)(v6 + 88) + 52LL) = *(_DWORD *)(v6 + 28);
    }
    if ( *(int *)(v6 + 80) > 1 )
    {
      v11 = sub_180204560(*a2, a2 + 3, 16, *(unsigned int *)(v6 + 24), 1, 0, a2 + 5);
      if ( v11 != 0 || (v11 = sub_180205370(a2 + 5, *(_QWORD *)(v6 + 96))) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 8LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 96LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 100LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 104LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 108LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 72LL) = 0;
        **(_DWORD **)(v6 + 96) = v11;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 24LL) = *(_DWORD *)(v6 + 28);
        *(_DWORD *)(*(_QWORD *)(v6 + 96) + 52LL) = *(_DWORD *)(v6 + 28);
      }
    }
    sub_180204710(a1 + 5);
    sub_180204710(a2 + 5);
    return 0;
  }
  return result;
}
