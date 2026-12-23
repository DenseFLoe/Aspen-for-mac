__int64 __fastcall getptd()
{
  __int64 result; // rax

  result = getptd_noexit();
  if ( result == 0 )
    amsg_exit(0x10u);
  return result;
}
