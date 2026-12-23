__int64 __fastcall sub_18030F9F0(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+20h] [rbp-38h]
  char *v8; // [rsp+28h] [rbp-30h]

  v7 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v8 = (char *)a3;
    else
      v8 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v5 = sub_1801827B0((char *)a2, v8, a4);
    else
      v5 = sub_1801827B0(*(char **)a2, v8, a4);
    if ( v5 == 0 )
      v7 = 1;
    if ( a5 != nullptr )
      *a5 = v5;
  }
  return v7;
}
