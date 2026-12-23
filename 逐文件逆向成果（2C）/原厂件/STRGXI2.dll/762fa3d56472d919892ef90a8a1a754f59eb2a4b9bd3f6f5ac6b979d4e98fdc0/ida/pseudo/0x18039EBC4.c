char *__fastcall _unDName(
        char *a1,
        char *a2,
        int a3,
        __int64 (__fastcall *a4)(_QWORD),
        __int64 a5,
        unsigned __int16 a6)
{
  char *v11; // rbx
  void (*v12)(void); // r8
  _BYTE v13[176]; // [rsp+30h] [rbp-B8h] BYREF

  if ( a4 == nullptr || (unsigned int)mtinitlocknum(5) == 0 )
    return nullptr;
  lock(5);
  qword_1805508E8 = a4;
  qword_1805508F0 = a5;
  qword_180550908 = 0;
  xmmword_1805508F8 = 0;
  UnDecorator::UnDecorator((UnDecorator *)v13, a1, a2, a3, nullptr, a6);
  v11 = `UnDecorator::operator char *`((UnDecorator *)v13);
  v12 = (void (*)(void))qword_1805508F0;
  if ( qword_1805508F0 != 0 )
  {
    while ( 1 )
    {
      *((_QWORD *)&xmmword_1805508F8 + 1) = xmmword_1805508F8;
      if ( (_QWORD)xmmword_1805508F8 == 0 )
        break;
      *(_QWORD *)&xmmword_1805508F8 = *(_QWORD *)xmmword_1805508F8;
      v12();
      v12 = (void (*)(void))qword_1805508F0;
    }
  }
  unlock(5);
  return v11;
}
