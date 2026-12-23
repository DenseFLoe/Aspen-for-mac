__int64 __fastcall sub_18012BFE0(_off_t *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // eax
  _off_t st_size; // ecx
  __int64 result; // rax
  bool v11; // cc
  DWORD CurrentProcessId_0; // eax
  int v13; // eax
  _off_t v14; // ecx
  bool v15; // zf
  struct _stat64i32 Stat; // [rsp+40h] [rbp-948h] BYREF
  char v17[208]; // [rsp+70h] [rbp-918h] BYREF
  char Source[1024]; // [rsp+140h] [rbp-848h] BYREF
  char Destination[1024]; // [rsp+540h] [rbp-448h] BYREF

  v8 = sub_180031F70(ExistingFileName, &Stat);
  st_size = Stat.st_size;
  if ( v8 != 0 )
    st_size = -2;
  result = 0;
  if ( st_size < 0 )
    st_size = 0;
  v11 = st_size <= dword_1804B008C;
  *a1 = st_size;
  if ( !v11 )
  {
    if ( dword_180538584 != 0 )
    {
      if ( dword_180538580 == 0 )
      {
        dword_180538580 = 1;
        if ( (unsigned int)sub_18000B470(v17) == 0 )
        {
          CurrentProcessId_0 = j_GetCurrentProcessId_0();
          sub_18012C1E0(2, v17, CurrentProcessId_0, (unsigned int)*a1);
          sub_180025630(
            2u,
            off_1804B0018[0],
            761,
            "%s : File \"%s\" (%d) exceeds limit of %d, logging suspended.\n",
            aSentinelRmsLic_1,
            ExistingFileName,
            *a1,
            dword_1804B008C);
          return 4294967294LL;
        }
        sub_180025630(4u, off_1804B0018[0], 766, (const char *)0x16);
      }
      return 4294967294LL;
    }
    if ( a2 == 0 )
    {
      strncpy(Destination, ExistingFileName, 0x3FFu);
      if ( (unsigned int)sub_18012D0C0(ExistingFileName, Source) != 0 )
        return 4294967294LL;
      strncpy(ExistingFileName, Source, 0x40Fu);
      if ( (unsigned int)sub_18013BDF0(Destination, a5, a6) != 0 )
        return 4294967294LL;
      v13 = sub_180031F70(ExistingFileName, &Stat);
      v14 = Stat.st_size;
      v15 = v13 == 0;
      result = 0;
      if ( !v15 )
        v14 = -2;
      if ( v14 < 0 )
        v14 = 0;
      *a1 = v14;
    }
  }
  return result;
}
