__int64 __fastcall sub_180063990(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v5; // rdi
  __int64 v6; // rdi
  _QWORD *v7; // rcx

  v1 = a1;
  sub_180025630(2u, off_18049BEB8[0], 9928, aEntered_24);
  v3 = qword_1804FC650[v1];
  if ( v3 == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_QWORD *)(v3 + 1184) != 0 )
  {
    v2 = 1184;
    v5 = 1184;
    do
    {
      free(*(void **)(qword_1804FC650[v1] + v2));
      v5 += 8;
      v2 = v5;
    }
    while ( *(_QWORD *)(v5 + qword_1804FC650[v1]) != 0 );
  }
  if ( *(_QWORD *)(qword_1804FC650[v1] + 15376LL) != 0 )
  {
    v2 = 15376;
    v6 = 15376;
    do
    {
      free(*(void **)(qword_1804FC650[v1] + v2));
      v6 += 8;
      v2 = v6;
    }
    while ( *(_QWORD *)(v6 + qword_1804FC650[v1]) != 0 );
  }
  v7 = (_QWORD *)(qword_1804FC650[v1] + 27536LL);
  if ( *v7 != 0 )
    sub_1800AC340(v7, v2);
  free((void *)qword_1804FC650[v1]);
  qword_1804FC650[v1] = 0;
  return 0;
}
