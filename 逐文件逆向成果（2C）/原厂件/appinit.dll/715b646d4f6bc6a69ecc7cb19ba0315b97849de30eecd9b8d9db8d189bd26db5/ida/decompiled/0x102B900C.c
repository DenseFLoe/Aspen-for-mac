__int64 __cdecl _lseeki64(int FileHandle, __int64 Offset, int Origin)
{
  __int64 result; // rax

  LODWORD(result) = common_lseek<__int64>(FileHandle, (LARGE_INTEGER)Offset, Origin);
  return result;
}
