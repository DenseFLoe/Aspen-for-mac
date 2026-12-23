__int64 __fastcall dosmaperr(unsigned int a1)
{
  __int64 v2; // rax
  unsigned int *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rbx
  __int64 result; // rax

  v2 = getptd_noexit();
  if ( v2 != 0 )
    v3 = (unsigned int *)(v2 + 20);
  else
    v3 = (unsigned int *)&unk_1804D6ABC;
  *v3 = a1;
  v4 = getptd_noexit();
  v5 = &unk_1804D6AB8;
  if ( v4 != 0 )
    v5 = (_DWORD *)(v4 + 16);
  result = get_errno_from_oserr(a1);
  *v5 = result;
  return result;
}
