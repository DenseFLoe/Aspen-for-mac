__int64 __fastcall sub_18020A250(int a1, __int64 a2, int a3, const void *a4, int a5, _QWORD *a6, int a7)
{
  unsigned int v7; // edi
  size_t v8; // r14
  void *v10; // rsi
  int v11; // eax
  size_t v12; // r15
  signed int v13; // eax
  void *v14; // rbp
  char *v16; // r14
  __int64 v17; // rbx
  void *v18; // rax
  __int64 v22; // [rsp+60h] [rbp-58h] BYREF

  v7 = 0;
  v8 = a3;
  v10 = nullptr;
  v11 = sub_18020ADE0(1);
  v12 = v11;
  if ( v11 < 0 || (unsigned int)v11 < (unsigned __int64)(a5 + 8LL) )
    return 3501;
  v13 = (unsigned int)sub_18019E280((unsigned int)(v11 + 2));
  v14 = (void *)v13;
  if ( v13 == 0 )
    return 3509;
  memset((void *)v13, 0, v12);
  if ( a4 != nullptr )
    memmove(v14, a4, a5);
  v16 = (char *)malloc(v8);
  if ( v16 != nullptr )
  {
    *(_QWORD *)v16 = 0;
    if ( (unsigned int)sub_1801F02B0(v16, a2, a3) != 0 )
    {
      v7 = 3508;
    }
    else
    {
      v17 = *(_QWORD *)v16;
      v18 = malloc(a7);
      v10 = v18;
      if ( v18 != nullptr )
      {
        memset(v18, 0, a7);
        memmove(v10, v16 + 8, a7);
        *(_QWORD *)((char *)v14 + a5) = v17;
        if ( (unsigned int)sub_18020AE80(1, a1 + 24, 16, (_DWORD)v14, v12, (__int64)v10, a7) != 0 )
        {
          v7 = 3508;
        }
        else if ( (unsigned int)sub_18020AF20(1, (_DWORD)v10, a7, (unsigned int)&v22, 8) != 0 )
        {
          v7 = 3508;
        }
        else if ( v17 == v22 )
        {
          *a6 = v10;
        }
        else
        {
          v7 = 3508;
        }
      }
      else
      {
        v7 = 3509;
      }
    }
  }
  else
  {
    v7 = 3509;
  }
  free(v14);
  if ( v7 != 0 && v10 != nullptr )
    free(v10);
  if ( v16 != nullptr )
    free(v16);
  return v7;
}
