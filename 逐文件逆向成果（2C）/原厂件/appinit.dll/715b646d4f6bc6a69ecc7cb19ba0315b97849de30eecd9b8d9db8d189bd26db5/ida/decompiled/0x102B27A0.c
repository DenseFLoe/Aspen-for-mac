__int64 __cdecl _ftelli64_nolock(FILE *Stream)
{
  __int64 result; // rax

  LODWORD(result) = common_ftell_nolock<__int64>(Stream);
  return result;
}
