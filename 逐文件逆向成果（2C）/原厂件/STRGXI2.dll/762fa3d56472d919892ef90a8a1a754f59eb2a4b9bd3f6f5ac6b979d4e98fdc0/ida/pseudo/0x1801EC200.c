void __fastcall sub_1801EC200(char *a1)
{
  __int64 v2; // rax
  char *v3; // rbx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != nullptr )
  {
    sub_1801EC160(a1);
    v2 = -1;
    do
      ++v2;
    while ( a1[v2] != 0 );
    v3 = &a1[v2];
    if ( (unsigned int)sub_1801EF320(&v4) != 0 )
      snprintf(v3, 0x1054u, "%s", aSentineltrack_4);
    else
      snprintf(v3, 0x1054u, "%s[%u]:", aSentineltrack_3, v4);
  }
}
