__int64 __fastcall sub_1801FB6A0(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // r14
  int v6; // ebp
  char *v7; // rax
  char *v8; // rsi
  unsigned int v9; // edi
  void *v10; // rcx
  unsigned int v11; // eax
  void *v12; // rcx
  unsigned int v13; // eax

  if ( a1 == nullptr
    || a2 == 0
    || *(_QWORD *)(a2 + 24) == 0 && *(_DWORD *)(a2 + 12) != 0
    || *(_QWORD *)(a2 + 32) == 0 && *(_DWORD *)(a2 + 16) != 0 )
  {
    return 3501;
  }
  if ( (unsigned int)sub_18018A060() == 2 )
    return sub_180208960(a1, a2);
  v5 = a1 + 5;
  result = sub_180204560(*a1, a1 + 3, 16, *(unsigned int *)(*(_QWORD *)a2 + 8LL), 1, 0, a1 + 5);
  if ( (_DWORD)result == 0 )
  {
    v6 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 16);
    v7 = (char *)sub_18019E280((unsigned int)(v6 + 2));
    v8 = v7;
    if ( v7 != nullptr )
    {
      v9 = sub_180204E80((int)a1 + 40, (int)a1 + 104, *(_QWORD *)a2, (_DWORD)v7, v6);
      if ( v9 == 0 )
      {
        v10 = *(void **)(a2 + 24);
        if ( v10 != nullptr )
        {
          v11 = *(_DWORD *)(a2 + 12);
          if ( v11 != 0 )
            memmove(v10, v8, v11);
        }
        v12 = *(void **)(a2 + 32);
        if ( v12 != nullptr )
        {
          v13 = *(_DWORD *)(a2 + 16);
          if ( v13 != 0 )
            memmove(v12, &v8[*(unsigned int *)(a2 + 12)], v13);
        }
      }
    }
    else
    {
      v9 = 3509;
    }
    sub_180204710(v5);
    free(v8);
    return v9;
  }
  return result;
}
