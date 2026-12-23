__int64 __fastcall sub_180064EA0(unsigned int a1)
{
  __int64 v1; // rcx

  if ( a1 <= 0x7CF && (v1 = qword_1804FC650[a1]) != 0 )
    return *(unsigned int *)(v1 + 28040);
  else
    return 0xFFFFFFFFLL;
}
