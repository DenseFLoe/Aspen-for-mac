void __stdcall sub_1026DF40(void *Src, void *a2, void *a3, wchar_t *Source, wchar_t *a5, int a6, int a7, void *a8)
{
  int v8; // edi

  if ( dword_103E2050 != 202 )
  {
    sub_102605C0(Src, a2, a3, Source, a5, a6, a7, a8);
    sub_10261200();
    v8 = dword_103E204C;
    dword_103E2048 = 2;
    sub_10261080();
    if ( dword_103E2058 != nullptr )
    {
      dword_103E2058(Src);
    }
    else if ( sub_102601E0() || v8 == 0 )
    {
      sub_1025F820();
    }
  }
}
