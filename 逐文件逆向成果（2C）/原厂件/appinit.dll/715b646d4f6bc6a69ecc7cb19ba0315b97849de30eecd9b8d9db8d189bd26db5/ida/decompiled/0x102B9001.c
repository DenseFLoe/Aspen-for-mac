int __cdecl _lseek_nolock(int a1, int a2, int a3)
{
  return common_lseek_nolock<long>(a1, a2, a3);
}
