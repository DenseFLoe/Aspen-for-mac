__int64 __fastcall sub_180205E70(int a1, int a2, int a3, const void *a4, int a5, _QWORD *a6, __int64 a7, int a8)
{
  const void *v8; // rbx
  __int64 v11; // rsi
  int v12; // r14d
  int v13; // edi
  int v14; // eax
  int v15; // ebp
  size_t v16; // r15
  char *v17; // rax
  char *v18; // rdi
  unsigned int v19; // ebx
  int v20; // eax

  v8 = a4;
  if ( a6 == nullptr )
    return 3501;
  v11 = a7;
  if ( a7 == 0 || (v12 = a8, a8 == 0) )
  {
    v11 = 0;
    v12 = 0;
  }
  if ( a4 == nullptr || (v13 = a5, a5 == 0) )
  {
    v8 = nullptr;
    v13 = 0;
  }
  v14 = sub_18020ADE0();
  v15 = v14;
  if ( v14 < 0 )
    return 3501;
  v16 = v13;
  if ( (unsigned int)v14 < (unsigned __int64)(v13 + 8LL) )
    return 3501;
  v17 = (char *)sub_18019E280((unsigned int)(v14 + 2));
  v18 = v17;
  if ( v17 != nullptr )
  {
    if ( v8 != nullptr )
      memmove(v17, v8, v16);
    *(_QWORD *)&v18[v16] = *a6;
    v19 = sub_18020AE20(a1, a2, a3, (_DWORD)v18, v15, (__int64)(a6 + 1), 32);
    if ( v19 != 0 )
    {
      free(v18);
      return 3508;
    }
    else
    {
      if ( v11 != 0 )
      {
        v20 = sub_18020AE20(a1, a2, a3, (_DWORD)v18, v15, v11, v12);
        if ( v20 != 0 )
          v20 = 3508;
        v19 = v20;
      }
      free(v18);
      return v19;
    }
  }
  else
  {
    free(nullptr);
    return 3509;
  }
}
