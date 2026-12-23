void __fastcall std::filebuf::_Init(std::filebuf *this, _iobuf *a2, enum std::filebuf::_Initfl a3)
{
  *((_BYTE *)this + 136) = a3 == 1;
  *((_BYTE *)this + 129) = 0;
  sub_18024E530(this);
  if ( a2 != nullptr )
    unknown_libname_524(
      (_DWORD)this,
      (_DWORD)a2 + 16,
      (_DWORD)a2,
      (_DWORD)a2 + 8,
      (__int64)&a2->_base,
      (__int64)a2,
      (__int64)&a2->_cnt);
  *((_QWORD *)this + 18) = a2;
  *((_DWORD *)this + 33) = dword_1804EDF68;
  *((_QWORD *)this + 15) = 0;
}
