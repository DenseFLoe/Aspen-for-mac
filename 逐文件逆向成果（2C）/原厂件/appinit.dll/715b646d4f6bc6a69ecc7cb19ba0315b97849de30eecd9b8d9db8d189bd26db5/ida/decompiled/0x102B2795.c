__int64 __cdecl _ftelli64(FILE *Stream)
{
  __int64 result; // rax

  LODWORD(result) = common_ftell<__int64>(Stream);
  return result;
}
