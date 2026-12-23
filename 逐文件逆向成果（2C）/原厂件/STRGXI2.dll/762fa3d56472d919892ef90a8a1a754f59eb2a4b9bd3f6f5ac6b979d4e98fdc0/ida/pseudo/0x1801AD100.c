int __fastcall sub_1801AD100(wchar_t a1)
{
  char MbCh; // [rsp+38h] [rbp+10h] BYREF

  wctomb(&MbCh, a1);
  return mblen(&MbCh, 4u);
}
