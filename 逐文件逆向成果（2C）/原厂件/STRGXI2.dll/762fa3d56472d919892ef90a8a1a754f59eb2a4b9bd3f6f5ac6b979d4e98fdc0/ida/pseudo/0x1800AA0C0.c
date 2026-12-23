__int64 __fastcall sub_1800AA0C0(char *a1, _BYTE *a2, int a3)
{
  __int64 v6; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v8; // rbx
  char *v9; // rax

  if ( a1 == nullptr || a2 == nullptr )
    return 11;
  v6 = sub_180008830();
  if ( v6 == 0 )
  {
    sub_180008F80();
    v6 = sub_180008830();
  }
  CurrentProcessId = j_GetCurrentProcessId();
  v8 = sub_180009830(v6, CurrentProcessId);
  if ( v8 == 0 )
    return 11;
  v9 = sub_180033F10(a1, a2);
  if ( v9 == nullptr )
    return 3355447303LL;
  *((_DWORD *)v9 + 21) = a3;
  *(_DWORD *)(v8 + 152) = a3;
  return 0;
}
