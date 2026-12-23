__int64 __fastcall sub_180027440(unsigned __int8 *Ptr)
{
  unsigned int v1; // ebx
  unsigned __int8 *i; // rax

  v1 = 0;
  for ( i = Ptr; *i != 0; ++v1 )
    i = mbsinc(i);
  return v1;
}
