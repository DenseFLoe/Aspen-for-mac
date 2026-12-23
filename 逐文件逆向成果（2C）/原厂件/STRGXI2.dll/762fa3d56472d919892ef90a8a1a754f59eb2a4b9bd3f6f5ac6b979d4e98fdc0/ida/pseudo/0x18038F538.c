int FF_MSGBANNER()
{
  int result; // eax

  if ( set_error_mode(3) == 1 || (result = set_error_mode(3)) == 0 && dword_180550100 == 1 )
  {
    NMSG_WRITE(252);
    return NMSG_WRITE(255);
  }
  return result;
}
