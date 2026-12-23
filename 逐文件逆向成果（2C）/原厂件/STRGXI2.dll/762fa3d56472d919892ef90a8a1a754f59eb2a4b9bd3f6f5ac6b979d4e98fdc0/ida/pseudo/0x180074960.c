__int64 __fastcall sub_180074960(__int64 a1, const char *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // r9
  unsigned int v9; // ecx

  v4 = 0;
  v6 = a1;
  if ( a3 != -1 )
    return (unsigned int)(a3 - a4);
  if ( !sub_180024DA0(a1) )
  {
    do
    {
      v8 = sub_180024DB0(v6);
      if ( strcmp(a2, (const char *)v8) != 0 )
      {
        v9 = *(_DWORD *)(v8 + 32);
        result = 0xFFFFFFFFLL;
        if ( v9 == -1 )
          return result;
        if ( v9 >= -1 - v4 )
          return 0xFFFFFFFFLL;
        v4 += v9;
      }
      v6 = sub_180024DF0(v6);
    }
    while ( !sub_180024DA0(v6) );
  }
  return v4;
}
