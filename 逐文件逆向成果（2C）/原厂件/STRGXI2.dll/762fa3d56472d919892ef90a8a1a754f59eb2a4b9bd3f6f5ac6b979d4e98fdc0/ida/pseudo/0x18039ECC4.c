char *__fastcall _unDNameEx(
        char *a1,
        char *a2,
        int a3,
        __int64 (__fastcall *a4)(_QWORD),
        __int64 a5,
        char *(*a6)(int),
        unsigned int a7)
{
  char *v12; // rbx
  void (*v13)(void); // r8
  _BYTE v14[176]; // [rsp+30h] [rbp-B8h] BYREF

  if ( a4 == nullptr || (unsigned int)mtinitlocknum(5) == 0 )
    return nullptr;
  lock(5);
  qword_1805508E8 = a4;
  qword_1805508F0 = a5;
  qword_180550908 = 0;
  xmmword_1805508F8 = 0;
  UnDecorator::UnDecorator((UnDecorator *)v14, a1, a2, a3, a6, a7);
  v12 = `UnDecorator::operator char *`((UnDecorator *)v14);
  v13 = (void (*)(void))qword_1805508F0;
  if ( qword_1805508F0 != 0 )
  {
    while ( 1 )
    {
      *((_QWORD *)&xmmword_1805508F8 + 1) = xmmword_1805508F8;
      if ( (_QWORD)xmmword_1805508F8 == 0 )
        break;
      *(_QWORD *)&xmmword_1805508F8 = *(_QWORD *)xmmword_1805508F8;
      v13();
      v13 = (void (*)(void))qword_1805508F0;
    }
  }
  unlock(5);
  return v12;
}
