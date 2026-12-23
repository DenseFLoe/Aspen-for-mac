void __fastcall __noreturn amsg_exit(unsigned int a1)
{
  FF_MSGBANNER();
  NMSG_WRITE(a1);
  doexit(0xFFu);
  JUMPOUT(0x1803855A5LL);
}
