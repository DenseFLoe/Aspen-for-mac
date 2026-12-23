void *__fastcall sub_180070C70(_BYTE *a1)
{
  void *result; // rax
  __int64 v3; // rax
  unsigned int v5; // esi
  void *v6; // rdi

  if ( a1 == nullptr )
    return nullptr;
  v3 = -1;
  while ( a1[++v3] != 0 )
    ;
  v5 = v3 + 1;
  result = sub_180025470((unsigned int)(v3 + 1));
  v6 = result;
  if ( result != nullptr )
  {
    sub_18002F740(result, a1, v5);
    return v6;
  }
  return result;
}
