__int64 __fastcall sub_18028CDA0(__int64 a1)
{
  int i; // [rsp+20h] [rbp-18h]

  if ( *(_QWORD *)a1 != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
      ;
    free(*(void **)a1);
    *(_QWORD *)a1 = 0;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  return a1;
}
