_locale_t __cdecl get_current_locale()
{
  __int64 v0; // rdi
  __int64 v1; // rbx

  v0 = getptd();
  v1 = calloc_crt(16, 1);
  if ( v1 != 0 )
  {
    _updatetlocinfo();
    _updatetmbcinfo();
    *(_QWORD *)v1 = *(_QWORD *)(v0 + 192);
    *(_QWORD *)(v1 + 8) = *(_QWORD *)(v0 + 184);
    lock(12);
    _addlocaleref(*(_QWORD *)v1);
    unlock(12);
    lock(13);
    _InterlockedIncrement(*(volatile signed __int32 **)(v1 + 8));
    unlock(13);
    return (_locale_t)v1;
  }
  else
  {
    *errno() = 12;
    return nullptr;
  }
}
