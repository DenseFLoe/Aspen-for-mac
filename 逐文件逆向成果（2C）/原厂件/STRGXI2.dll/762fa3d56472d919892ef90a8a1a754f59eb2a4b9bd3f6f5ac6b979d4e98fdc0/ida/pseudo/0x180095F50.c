__int64 __fastcall sub_180095F50(int *a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  if ( (unsigned int)v2 > 0x64 )
    return 821;
  v3 = qword_180526520[v2];
  if ( v3 == 0 )
    return 821;
  *a2 = *(_DWORD *)(v3 + 144);
  return 0;
}
