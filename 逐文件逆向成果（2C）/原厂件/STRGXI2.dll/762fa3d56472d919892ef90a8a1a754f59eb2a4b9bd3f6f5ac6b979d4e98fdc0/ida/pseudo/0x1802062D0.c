__int64 __fastcall sub_1802062D0(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  _QWORD *v11; // rax
  _QWORD *v12; // rdi

  v7 = a1;
  v8 = 0;
  v9 = sub_18020AEE0(a1);
  v10 = v9;
  if ( a2 == nullptr || v9 < 0 )
    return 3501;
  v11 = sub_18019E280((unsigned int)(v9 + 2));
  v12 = v11;
  if ( v11 == nullptr )
    return 3509;
  if ( (unsigned int)sub_1802061B0(v7, (__int64)a2, a3, a4, (__int64)v11, v10) == 0 )
    LOBYTE(v8) = *a2 == *v12;
  free(v12);
  return v8;
}
