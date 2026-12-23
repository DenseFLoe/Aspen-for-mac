int __cdecl sub_10182FF0(LPCRITICAL_SECTION lpCriticalSection)
{
  if ( lpCriticalSection->DebugInfo != nullptr )
    return sub_101480B0((LPCRITICAL_SECTION)lpCriticalSection->DebugInfo);
  else
    return 1;
}
