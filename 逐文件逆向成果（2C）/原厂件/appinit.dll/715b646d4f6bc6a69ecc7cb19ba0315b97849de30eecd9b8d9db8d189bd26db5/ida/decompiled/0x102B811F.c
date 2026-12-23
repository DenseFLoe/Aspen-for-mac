__crt_seek_guard *__thiscall __crt_seek_guard::__crt_seek_guard(__crt_seek_guard *this, int FileHandle, __int64 a3)
{
  int v4; // edx
  __int64 v5; // rax

  *(_DWORD *)this = _lseeki64_nolock(FileHandle, 0, 1u);
  *((_DWORD *)this + 1) = v4;
  LODWORD(v5) = _lseeki64_nolock(FileHandle, 0, 2u);
  *((_DWORD *)this + 2) = v5;
  *((_DWORD *)this + 6) = FileHandle;
  *((_DWORD *)this + 5) = (unsigned __int64)(a3 - v5) >> 32;
  *((_DWORD *)this + 3) = HIDWORD(v5);
  *((_DWORD *)this + 4) = a3 - v5;
  return this;
}
