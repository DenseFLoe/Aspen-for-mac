__int64 __fastcall sub_180090A40(_DWORD *a1)
{
  int v1; // edx
  __int64 *v2; // rax

  *a1 = -1;
  v1 = 0;
  v2 = (__int64 *)&unk_180569228;
  while ( *((_DWORD *)v2 - 2) != 0
       || *v2 != 0
       || *((_DWORD *)v2 + 2) != 0
       || *((_DWORD *)v2 + 3) != 0
       || v2[2] != 0
       || v2[3] != 0
       || v2[4] != 0
       || v2[5] != 0 )
  {
    v2 += 8;
    ++v1;
    if ( (__int64)v2 >= (__int64)&qword_18056AB28 )
      return 13;
  }
  *a1 = v1;
  return 0;
}
