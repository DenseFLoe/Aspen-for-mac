__int64 __fastcall sub_1802B2060(__int64 a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  if ( a2 < 100 )
    v4 = 1000;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = v4;
  *(_QWORD *)(a1 + 8) = sub_1802B3CB0(*(unsigned int *)(a1 + 4), 1);
  if ( *(_QWORD *)(a1 + 8) != 0 )
    **(_BYTE **)(a1 + 8) = 0;
  return a1;
}
