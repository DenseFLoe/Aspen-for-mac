__int64 sub_180145C20(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v8; // rbx
  char *v9; // rbx
  int v10; // esi
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a4 != 0 )
  {
    sub_1801465B0(a1);
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(a4 + v8) != 0 );
    v9 = (char *)(a4 + v8);
    v10 = a2 % 100;
    if ( a1 != 0 && v10 >= 1 && atoi(*(const char **)(a1 + 8)) >= v10 )
    {
      vsnprintf(v9, a5 - 1, *(const char *const *)(a1 + 8LL * v10), va);
      v9[a5 - 1] = 0;
    }
    else
    {
      snprintf(v9, a5 - 1, aErrorEncounter_1);
    }
  }
  return 0;
}
