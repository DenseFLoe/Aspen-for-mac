int __cdecl common_ftell_nolock<long>(FILE *Stream)
{
  __int64 v1; // rax

  LODWORD(v1) = common_ftell_nolock<__int64>(Stream);
  if ( v1 > 0x7FFFFFFF )
  {
    *_errno() = 22;
    LODWORD(v1) = -1;
  }
  return v1;
}
