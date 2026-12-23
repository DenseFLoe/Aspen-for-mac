__int64 __fastcall sub_1801EC280(_QWORD *a1, FILE *a2, int a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  char *v7; // rcx
  _DWORD *v8; // r14
  int i; // ebx
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  if ( a1 != nullptr )
  {
    if ( a3 == 1 )
    {
      sub_1801EC160(byte_18055C7C0);
      v5 = -1;
      do
        ++v5;
      while ( byte_18055C7C0[v5] != 0 );
      v6 = sub_1801EF320(&v11);
      v7 = &byte_18055C7C0[v5];
      if ( v6 != 0 )
        snprintf(v7, 0x1054u, "%s", aSentineltrack_4);
      else
        snprintf(v7, 0x1054u, "%s[%u]:", aSentineltrack_3, v11);
      sub_18019E4B0(byte_18055C7C0, asc_1804DEC6C, 4182);
    }
    else
    {
      memset(byte_18055C7C0, 0, 0x1056u);
    }
    v8 = (_DWORD *)v4 + 31;
    for ( i = 0; i < *v8; ++v4 )
    {
      if ( *v4 != 0 )
      {
        fprintf(a2, "%s", byte_18055C7C0);
        fprintf(a2, "%s\n", *v4);
      }
      else
      {
        fprintf(a2, "%s", byte_18055C7C0);
        fprintf(a2, "%s\n", aInternalErrorT_4);
      }
      ++i;
    }
  }
  return 0;
}
