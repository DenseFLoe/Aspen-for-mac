__int64 __fastcall sub_1800C1110(int a1, int a2, int a3, _DWORD *a4)
{
  __int64 *v6; // rbx
  __int64 v7; // rsi
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rdx

  v6 = &qword_18056F5A0[a1];
  v7 = a3;
  if ( *v6 == 0 )
  {
    *v6 = (__int64)sub_180073E80(a1);
    if ( (int)sub_180075700(a1) < 0 )
      return 0xFFFFFFFFLL;
  }
  v10 = *v6;
  v11 = sub_1800617E0(a1, v7);
  v12 = v10 + 4 * v7;
  *a4 = v11 - *(_DWORD *)(v12 + 16);
  return a2 + *(_DWORD *)(v12 + 16) > v11;
}
