__int64 __fastcall sub_180073410(int a1)
{
  int v1; // r10d
  __int64 *v2; // rcx
  __int64 v3; // r11
  int v4; // edx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rbx
  _DWORD *v8; // rax
  unsigned __int64 v9; // rcx

  v1 = 0;
  v2 = (__int64 *)qword_18056F5A0[a1];
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  if ( *v2 == 0 )
    return 0;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v7 = *((_DWORD *)v2 + 2) - 1;
  if ( v7 >= 2 )
  {
    v8 = (_DWORD *)(v3 + 236);
    v9 = (unsigned __int64)v7 >> 1;
    v6 = 2 * ((unsigned __int64)v7 >> 1) + 1;
    do
    {
      v4 += *(v8 - 28);
      v5 += *v8;
      v8 += 56;
      --v9;
    }
    while ( v9 != 0 );
  }
  if ( v6 <= v7 )
    v1 = *(_DWORD *)(112 * v6 + v3 + 12);
  return (unsigned int)(v1 + v5 + v4);
}
