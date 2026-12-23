__int64 __fastcall sub_18005EDB0(int a1, unsigned int a2)
{
  __int64 v2; // r8
  int v3; // ecx

  v2 = qword_1804FC650[a1];
  v3 = *(_DWORD *)(v2 + 248);
  if ( v3 == 0 )
    return 0;
  if ( v3 == 2 )
    return *(unsigned int *)(v2 + 11208);
  return a2;
}
