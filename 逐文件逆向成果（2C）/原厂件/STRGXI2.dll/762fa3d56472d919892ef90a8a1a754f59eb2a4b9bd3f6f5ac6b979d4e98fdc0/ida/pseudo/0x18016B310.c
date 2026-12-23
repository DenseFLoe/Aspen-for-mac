__int64 __fastcall sub_18016B310(__int64 a1, int a2)
{
  __int64 v2; // rsi
  unsigned int (__fastcall *v4)(char *, unsigned int *); // rax
  unsigned int (__fastcall *v5)(char *, unsigned int *); // rbp
  char *v7; // rax
  char *v8; // rbx
  char *v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v10 = 0;
  v4 = (unsigned int (__fastcall *)(char *, unsigned int *))sub_1801718F0();
  v5 = v4;
  if ( a1 == 0 || v4 == nullptr || (unsigned int)v2 > 7 || v4(nullptr, &v10) != 0 )
    return 119;
  if ( v10 > 8 )
    return 120;
  v7 = (char *)sub_180145A10(68 * v10);
  v8 = v7;
  if ( v7 == nullptr )
    return 3355447303LL;
  if ( v5(v7, &v10) != 0 )
  {
    free(v8);
    return 119;
  }
  else if ( (unsigned int)v2 < v10 )
  {
    v9 = &v8[68 * v2];
    if ( v9 != nullptr && *((int *)v9 + 16) <= 64 )
    {
      *(_QWORD *)(a1 + 305) = *(_QWORD *)v9;
      *(_QWORD *)(a1 + 313) = *((_QWORD *)v9 + 1);
      *(_QWORD *)(a1 + 321) = *((_QWORD *)v9 + 2);
      *(_QWORD *)(a1 + 329) = *((_QWORD *)v9 + 3);
      *(_QWORD *)(a1 + 337) = *((_QWORD *)v9 + 4);
      *(_QWORD *)(a1 + 345) = *((_QWORD *)v9 + 5);
      *(_QWORD *)(a1 + 353) = *((_QWORD *)v9 + 6);
      *(_QWORD *)(a1 + 361) = *((_QWORD *)v9 + 7);
      *(_DWORD *)(a1 + 369) = *((_DWORD *)v9 + 16);
      free(v8);
      return 0;
    }
    else
    {
      free(v8);
      return 122;
    }
  }
  else
  {
    free(v8);
    return 121;
  }
}
