int __cdecl _wstat32(const wchar_t *FileName, struct _stat32 *Stat)
{
  return common_stat<_stat32>(FileName, Stat);
}
