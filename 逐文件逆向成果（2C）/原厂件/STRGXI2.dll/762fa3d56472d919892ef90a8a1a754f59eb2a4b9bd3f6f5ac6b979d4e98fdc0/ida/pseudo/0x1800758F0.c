__int64 __fastcall sub_1800758F0(int a1, int a2, int a3, int *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  _QWORD **v10; // rdi
  int v11; // ecx

  v4 = 0;
  v5 = a2;
  *a4 = 0;
  if ( a2 > 256 )
    return 0xFFFFFFFFLL;
  v10 = (_QWORD **)&qword_18056F5A0[a1];
  if ( *v10 != nullptr || (*v10 = sub_180073E80(a1), (int)sub_180075700(a1) >= 0) )
  {
    v11 = *(_DWORD *)(112 * v5 + **v10 + 8) - *(_DWORD *)(112 * v5 + **v10 + 16) - *(_DWORD *)(112 * v5 + **v10 + 12);
    *a4 = v11;
    LOBYTE(v4) = v11 < a3;
    return v4;
  }
  else
  {
    sub_180025630(4u, off_18049DA48[0], 2290, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
}
