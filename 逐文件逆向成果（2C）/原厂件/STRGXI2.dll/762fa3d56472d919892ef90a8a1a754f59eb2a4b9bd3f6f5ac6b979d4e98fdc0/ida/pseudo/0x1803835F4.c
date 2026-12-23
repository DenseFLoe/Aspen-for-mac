__int64 __fastcall calloc_crt(__int64 a1, __int64 a2)
{
  DWORD v2; // ebx
  __int64 v5; // rdi

  v2 = 0;
  do
  {
    v5 = calloc_impl(a1, a2, 0);
    if ( v5 != 0 || dword_18054FE18 == 0 )
      break;
    Sleep(v2);
    v2 += 1000;
    if ( v2 > dword_18054FE18 )
      v2 = 0xFFFFFFFF;
  }
  while ( v2 != -1 );
  return v5;
}
