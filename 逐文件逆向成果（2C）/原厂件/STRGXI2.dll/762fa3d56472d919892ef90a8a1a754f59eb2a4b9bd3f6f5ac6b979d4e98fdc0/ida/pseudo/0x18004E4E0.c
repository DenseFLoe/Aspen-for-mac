__int64 __fastcall sub_18004E4E0(int a1, char *a2, int *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  const char **v6; // rdi
  unsigned int v7; // ebp
  const char *v10; // rdx
  __int64 v11; // rbx

  v6 = (const char **)qword_1804FA608;
  v7 = 0;
  if ( a3 == nullptr || a1 < 0 || a2 != nullptr && *a3 < 0 )
    return 901;
  if ( a1 >= dword_1804FA610 || qword_1804FA608 == nullptr )
    return 922;
  v10 = *(const char **)qword_1804FA608;
  LODWORD(v11) = 0;
  if ( *(_QWORD *)qword_1804FA608 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] != 0 );
  }
  if ( a2 != nullptr )
  {
    if ( *a3 >= (int)v11 + 1 )
    {
      if ( v10 != nullptr )
        strncpy(a2, v10, *a3);
      else
        *a2 = 0;
    }
    else
    {
      v7 = 902;
    }
  }
  *a3 = v11 + 1;
  if ( a6 != nullptr )
    *a6 = *((_DWORD *)v6 + 4);
  sub_180025630(
    2u,
    off_180497BB0[0],
    713,
    "Closing. Returning Licstore %s with properties %u",
    *v6,
    *((_DWORD *)v6 + 4));
  return v7;
}
