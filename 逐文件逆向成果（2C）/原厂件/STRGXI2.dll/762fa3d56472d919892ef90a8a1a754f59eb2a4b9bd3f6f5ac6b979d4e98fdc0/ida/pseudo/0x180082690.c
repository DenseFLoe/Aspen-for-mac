__int64 __fastcall sub_180082690(_QWORD *a1, FILE *a2, int a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  char *v7; // rcx
  _DWORD *v8; // r14
  int i; // ebx
  signed int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  if ( a1 != nullptr )
  {
    if ( a3 == 1 )
    {
      sub_180082570(byte_18051C030);
      v5 = -1;
      do
        ++v5;
      while ( byte_18051C030[v5] != 0 );
      v6 = sub_1800294B0(&v11);
      v7 = &byte_18051C030[v5];
      if ( v6 != 0 )
        snprintf(v7, 0x1054u, "%s", aSentineltrack_0);
      else
        snprintf(v7, 0x1054u, "%s[%u]:", aSentineltrack, v11);
      sub_18002F7A0(byte_18051C030, asc_18049E74C, 4182);
    }
    else
    {
      memset(byte_18051C030, 0, 0x1056u);
    }
    v8 = (_DWORD *)v4 + 31;
    for ( i = 0; i < *v8; ++v4 )
    {
      if ( *v4 != 0 )
      {
        fprintf(a2, "%s", byte_18051C030);
        fprintf(a2, "%s\n", *v4);
      }
      else
      {
        fprintf(a2, "%s", byte_18051C030);
        fprintf(a2, "%s\n", aInternalErrorT_0);
      }
      ++i;
    }
  }
  return 0;
}
