__int64 __fastcall sub_180033C80(int a1, void *a2, int a3)
{
  _DWORD *v4; // rdx
  void **v5; // rax
  __int64 v6; // rcx

  v4 = qword_1804F68C0;
  if ( qword_1804F68C0 == nullptr || (unsigned int)(a1 - 1) > 0xFFFFFFFD )
    return 0xFFFFFFFFLL;
  v5 = (void **)((char *)qword_1804F68C0 + 2552);
  if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
  {
    while ( v4[21] != a1 )
    {
      v4 = *v5;
      v5 = (void **)((char *)*v5 + 2552);
      if ( *v5 == nullptr )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( v4[21] != a1 )
      return 0xFFFFFFFFLL;
  }
  if ( a2 != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( *((_BYTE *)v4 + v6) != 0 );
    if ( a3 > (int)v6 )
    {
      sub_18002F740(a2, v4, a3);
      return 0;
    }
  }
  return 0xFFFFFFFFLL;
}
