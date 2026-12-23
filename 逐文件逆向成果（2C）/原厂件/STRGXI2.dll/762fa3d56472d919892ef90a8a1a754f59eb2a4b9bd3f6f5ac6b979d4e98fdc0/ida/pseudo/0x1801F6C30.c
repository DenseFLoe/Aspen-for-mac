__int64 __fastcall sub_1801F6C30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char *v7; // rdx
  int v8; // eax
  int v9; // ecx

  v3 = a3;
  if ( a2 != 0 )
  {
    if ( (unsigned int)sub_1801B10E0(a1, 0, *(_QWORD *)(a2 + 1064), a3) != 0 )
    {
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
      return 11;
    }
    else
    {
      v7 = &aSYSTEM_2[-v3];
      do
      {
        v8 = (unsigned __int8)v7[v3];
        v9 = *(unsigned __int8 *)v3 - v8;
        if ( v9 != 0 )
          break;
        ++v3;
      }
      while ( v8 != 0 );
      if ( v9 != 0 )
        ++*(_DWORD *)(a2 + 1072);
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
}
