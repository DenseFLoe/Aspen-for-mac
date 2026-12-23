void sub_10011692()
{
  void *v0; // esi
  void *v1; // [esp-4h] [ebp-8h]

  v0 = dword_104F6D74;
  if ( dword_104F6D74 != nullptr )
  {
    do
    {
      v1 = v0;
      v0 = *((void **)v0 + 25);
      free(v1);
    }
    while ( v0 != nullptr );
    dword_104F6D74 = nullptr;
  }
}
