void __fastcall std::exception::_Copy_str(std::exception *this, const char *a2)
{
  size_t v4; // rdi
  char *v5; // rax

  if ( a2 != nullptr )
  {
    v4 = strlen(a2);
    v5 = (char *)malloc(v4 + 1);
    *((_QWORD *)this + 1) = v5;
    if ( v5 != nullptr )
    {
      strcpy_s(v5, v4 + 1, a2);
      *((_BYTE *)this + 16) = 1;
    }
  }
}
