__int64 __fastcall sub_180205AE0(const CHAR *a1)
{
  unsigned int v1; // ebx
  struct _stat64i32 Stat; // [rsp+20h] [rbp-48h] BYREF

  v1 = 0;
  if ( a1 == nullptr || *a1 == 0 )
    return 0;
  if ( (unsigned int)sub_1801496A0(a1, &Stat) == 0 )
    return (unsigned int)Stat.st_size;
  return v1;
}
