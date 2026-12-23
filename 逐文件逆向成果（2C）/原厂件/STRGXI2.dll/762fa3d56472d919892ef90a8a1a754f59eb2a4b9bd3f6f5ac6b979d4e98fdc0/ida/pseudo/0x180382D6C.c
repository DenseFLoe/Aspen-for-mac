unsigned int __cdecl __lc_collate_cp_func()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = getptd(v0);
  v2 = *(_QWORD *)(v1 + 192);
  if ( (_UNKNOWN *)v2 != off_1804D7A80 && (*(_DWORD *)(v1 + 200) & dword_1804D7BF8) == 0 )
    v2 = _updatetlocinfo();
  return *(_DWORD *)(v2 + 8);
}
