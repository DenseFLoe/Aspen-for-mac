__int64 __fastcall sub_1801B6580(_DWORD *a1)
{
  int v1; // edx
  _DWORD *v2; // rax

  *a1 = -1;
  v1 = 0;
  v2 = &unk_180576128;
  while ( *(v2 - 2) != 0
       || *(_QWORD *)v2 != 0
       || v2[2] != 0
       || v2[3] != 0
       || *((_QWORD *)v2 + 2) != 0
       || *((_QWORD *)v2 + 3) != 0
       || *((_QWORD *)v2 + 4) != 0
       || *((_QWORD *)v2 + 5) != 0 )
  {
    v2 += 16;
    ++v1;
    if ( (__int64)v2 >= (__int64)dword_180577A28 )
      return 13;
  }
  *a1 = v1;
  return 0;
}
