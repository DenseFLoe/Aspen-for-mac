__int64 __fastcall sub_180076920(int a1, int a2, int a3, int a4, unsigned int a5, unsigned int *a6)
{
  unsigned int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // r12
  _QWORD **v11; // rdi
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // eax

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
    v14 = *(_DWORD *)(v13 + 112 * v8 + 24);
    if ( v14 == -1 )
    {
      return 0;
    }
    else
    {
      v15 = v14 - *(_DWORD *)(v13 + 112 * v8 + 28);
      *a6 = v15;
      LOBYTE(v6) = v15 < a5;
      return v6;
    }
  }
  else
  {
    sub_180025630(4u, off_18049DA58[0], 3432, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
}
