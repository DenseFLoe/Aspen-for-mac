__int64 __fastcall sub_180028A90(const char *a1, int *a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int64 v8; // rdx
  char v9; // al
  char *v10; // rax

  v4 = 0;
  *a2 = 1;
  if ( a1 == nullptr || *a1 == 0 )
    return 0;
  while ( 1 )
  {
    v8 = *a2;
    if ( (int)v8 + 1 >= a4 )
      return 0xFFFFFFFFLL;
    while ( 1 )
    {
      v9 = *a1;
      if ( *a1 == 32 )
        goto LABEL_7;
      if ( v9 != 34 )
        break;
LABEL_8:
      v4 = 1;
LABEL_9:
      ++a1;
    }
    if ( v9 == 9 )
    {
LABEL_7:
      if ( v9 != 34 )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( *a1 == 0 )
      return 0;
    *(_QWORD *)(a3 + 8 * v8) = a1;
    ++*a2;
    if ( v4 != 0 )
    {
      v4 = 0;
      v10 = strchr(a1, 34);
      if ( v10 != nullptr )
      {
        *v10 = 0;
        goto LABEL_16;
      }
      return 0;
    }
    v10 = strchr(a1, 32);
    if ( v10 != nullptr )
    {
      *v10 = 0;
LABEL_16:
      a1 = v10 + 1;
      if ( v10[1] != 0 )
        continue;
    }
    return 0;
  }
}
