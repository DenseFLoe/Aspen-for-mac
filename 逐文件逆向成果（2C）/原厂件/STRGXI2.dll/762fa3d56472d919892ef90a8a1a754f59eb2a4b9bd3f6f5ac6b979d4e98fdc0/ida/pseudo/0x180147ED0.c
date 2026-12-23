int __fastcall sub_180147ED0(wchar_t a1)
{
  char MbCh; // [rsp+38h] [rbp+10h] BYREF

  wctomb(&MbCh, a1);
  return mblen(&MbCh, 4u);
}
