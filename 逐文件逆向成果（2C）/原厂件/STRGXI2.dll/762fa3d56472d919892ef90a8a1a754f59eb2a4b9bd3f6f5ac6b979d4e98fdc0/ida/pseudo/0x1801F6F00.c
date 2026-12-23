__int64 __fastcall sub_1801F6F00(__int64 a1, const char *a2, char *a3, _QWORD *a4)
{
  const char *v6; // rdi
  _BYTE *v9; // rax
  _BYTE *v10; // rdx
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  char v14; // al

  v6 = a2;
  if ( a2 != nullptr )
  {
    if ( strcmp(a2, aCsum_4) == 0 )
    {
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
      return 11;
    }
    else
    {
      v9 = sub_18019E280(0xA02u);
      v10 = v9;
      if ( v9 != nullptr )
      {
        v11 = v9 - v6;
        do
        {
          v12 = *v6++;
          v6[v11 - 1] = v12;
        }
        while ( v12 != 0 );
        v13 = v10 - a3;
        do
        {
          v14 = *a3++;
          a3[v13 + 60] = v14;
        }
        while ( v14 != 0 );
        *a4 = v10;
        return 0;
      }
      else
      {
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 14, 2);
        return 14;
      }
    }
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
}
