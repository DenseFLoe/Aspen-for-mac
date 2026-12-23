__int64 __fastcall sub_1802DEF20(__int64 a1)
{
  FILE *v1; // rax
  unsigned __int8 v3; // [rsp+20h] [rbp-38h]

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) < 0x10u )
      v1 = fopen((const char *)a1, "r");
    else
      v1 = fopen(*(const char **)a1, "r");
    if ( v1 != nullptr )
    {
      fclose(v1);
      return 1;
    }
  }
  return v3;
}
