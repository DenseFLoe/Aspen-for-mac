void sub_180034070()
{
  void *v0; // rbx
  void *v1; // rcx

  v0 = qword_1804F68C8;
  if ( qword_1804F68C8 != nullptr )
  {
    do
    {
      v1 = v0;
      v0 = *((void **)v0 + 12);
      free(v1);
    }
    while ( v0 != nullptr );
    qword_1804F68C8 = nullptr;
  }
}
