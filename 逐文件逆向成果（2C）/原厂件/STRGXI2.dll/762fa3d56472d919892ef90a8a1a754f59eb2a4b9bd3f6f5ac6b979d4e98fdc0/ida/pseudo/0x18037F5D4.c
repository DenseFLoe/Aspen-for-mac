int printf(const char *const Format, ...)
{
  _UNKNOWN **v2; // rax
  _UNKNOWN **v3; // rax
  unsigned int v4; // ebx
  FILE *v5; // rax
  int v6; // edi
  _UNKNOWN **v7; // rax
  _UNKNOWN **v8; // rax

  if ( Format != nullptr )
  {
    v2 = sub_180374DA8();
    lock_file2(1, (__int64)(v2 + 6));
    v3 = sub_180374DA8();
    v4 = stbuf(v3 + 6);
    v5 = (FILE *)sub_180374DA8();
    v6 = output_l(v5 + 1);
    v7 = sub_180374DA8();
    ftbuf(v4, v7 + 6);
    v8 = sub_180374DA8();
    unlock_file2(1, (__int64)(v8 + 6));
    return v6;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
