void __cdecl sub_10147FC0(LPCRITICAL_SECTION lpCriticalSection)
{
  if ( lpCriticalSection != nullptr )
  {
    DeleteCriticalSection(lpCriticalSection);
    sub_100F4610(lpCriticalSection);
  }
}
