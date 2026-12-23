int __cdecl _stat64i32(const char *FileName, struct _stat64i32 *Stat)
{
  return common_stat<_stat64i32>(FileName, Stat);
}
