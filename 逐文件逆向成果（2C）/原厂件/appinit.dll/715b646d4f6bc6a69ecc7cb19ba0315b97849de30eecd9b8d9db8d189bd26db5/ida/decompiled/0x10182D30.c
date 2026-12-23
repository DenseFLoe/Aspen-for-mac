int __cdecl sub_10182D30(LPCRITICAL_SECTION lpCriticalSection)
{
  if ( lpCriticalSection->DebugInfo != nullptr )
    return sub_10148030((LPCRITICAL_SECTION)lpCriticalSection->DebugInfo);
  else
    return 1;
}
