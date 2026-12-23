__int64 __fastcall sub_180180730(const CHAR *a1)
{
  int v1; // eax
  unsigned int st_size; // ecx
  struct _stat64i32 Stat; // [rsp+20h] [rbp-48h] BYREF

  v1 = sub_1801496A0(a1, &Stat);
  st_size = Stat.st_size;
  if ( v1 != 0 )
    return (unsigned int)-2;
  return st_size;
}
