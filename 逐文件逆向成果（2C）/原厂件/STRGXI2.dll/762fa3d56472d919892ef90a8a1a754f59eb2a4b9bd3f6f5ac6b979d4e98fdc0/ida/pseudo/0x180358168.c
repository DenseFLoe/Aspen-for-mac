void __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Init(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        void **a2)
{
  __int64 v3; // rcx

  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  try
  {
    std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getvals<unsigned short>(
      (_Cvtvec *)this,
      0,
      a2);
    *((_DWORD *)this + 10) = Getdateorder(v3);
  }
  catch ( ... )
  {
    j_j_free(*((void **)this + 2));
    j_j_free(*((void **)this + 3));
    j_j_free(*((void **)this + 4));
    throw;
  }
}
