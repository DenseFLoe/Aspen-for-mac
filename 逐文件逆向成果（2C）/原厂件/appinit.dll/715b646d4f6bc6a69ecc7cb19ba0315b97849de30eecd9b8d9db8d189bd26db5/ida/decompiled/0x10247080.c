void __stdcall Callback(PVOID a1, BOOLEAN a2)
{
  if ( a1 != nullptr )
  {
    if ( a2 != 0 )
      (*((void (**)(void))a1 + 2))();
    if ( *((_DWORD *)a1 + 5) != 0 )
      SetEvent(*((HANDLE *)a1 + 5));
  }
}
