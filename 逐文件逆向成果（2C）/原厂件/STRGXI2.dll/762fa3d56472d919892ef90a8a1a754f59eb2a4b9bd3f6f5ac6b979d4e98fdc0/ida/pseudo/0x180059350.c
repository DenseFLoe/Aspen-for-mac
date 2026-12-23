__int64 __fastcall sub_180059350(__int64 a1, const char *a2, __int64 a3, int a4)
{
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx

  for ( i = a1; !sub_180024DA0(i); i = sub_180024DF0(i) )
  {
    v8 = sub_180024DB0(i);
    v9 = v8;
    if ( v8 == 0 )
      break;
    if ( *(_DWORD *)(v8 + 76) == a4 && strcmp((const char *)v8, a2) == 0 )
    {
      v10 = (unsigned __int8 *)(v9 + 64);
      do
      {
        v11 = v10[a3 - (v9 + 64)];
        v12 = *v10 - v11;
        if ( v12 != 0 )
          break;
        ++v10;
      }
      while ( v11 != 0 );
      if ( v12 == 0 )
        return v9;
    }
  }
  return 0;
}
