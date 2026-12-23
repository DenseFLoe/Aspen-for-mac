void __fastcall _Atexit(void (*a1)())
{
  if ( qword_1804D66C0 == 0 )
    abort();
  --qword_1804D66C0;
  qword_18054F2C0[qword_1804D66C0] = EncodePointer(a1);
}
