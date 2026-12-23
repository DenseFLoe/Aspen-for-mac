void __fastcall std::filebuf::_Set_back(std::filebuf *this)
{
  if ( (std::filebuf *)unknown_libname_252((__int64)this) != (std::filebuf *)((char *)this + 128) )
  {
    *((_QWORD *)this + 13) = unknown_libname_252((__int64)this);
    *((_QWORD *)this + 14) = unknown_libname_253((__int64)this);
  }
  unknown_libname_277((__int64)this, (__int64)this + 128, (__int64)this + 128, (__int64)this + 129);
}
