__int64 __fastcall sub_180116ED0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // r9d
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rbx
  unsigned __int8 *v10; // rax
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx

  v5 = sub_180135F60();
  v6 = 1;
  if ( v5 <= 0 || a2 == 0 || a3 == 0 )
    return 3501;
  v7 = v5 - 1;
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = a2 - a3;
    v10 = (unsigned __int8 *)(v7 + a3);
    v11 = v8 + 1;
    do
    {
      v12 = v10[v9];
      v13 = *v10--;
      if ( v12 != v13 )
        v6 = 0;
      --v11;
    }
    while ( v11 != 0 );
  }
  return v6;
}
