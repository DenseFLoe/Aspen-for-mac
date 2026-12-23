__int64 __fastcall sub_180075D00(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r12
  _QWORD **v11; // rdi
  __int64 v13; // rcx
  int v14; // r8d

  v6 = 0;
  v7 = a2;
  v8 = a4;
  v9 = a3;
  *a6 = 0;
  if ( a2 > 256 || a4 > 256 )
    return 0xFFFFFFFFLL;
  v11 = (_QWORD **)&qword_18056F5A0[a1];
  if ( *v11 != nullptr || (*v11 = sub_180073E80(a1), (int)sub_180075700(a1) >= 0) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(112 * v7 + **v11 + 104) + 88 * v9 + 80);
    v14 = *(_DWORD *)(v13 + 112 * v8 + 8) - *(_DWORD *)(v13 + 112 * v8 + 12);
    *a6 = v14;
    LOBYTE(v6) = v14 < a5;
    return v6;
  }
  else
  {
    sub_180025630(4u, off_18049DA60[0], 3545, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
}
