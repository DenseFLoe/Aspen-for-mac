void __cdecl tzset_nolock()
{
  errno_t v0; // eax
  wchar_t *v1; // edi
  size_t v2; // [esp+Ch] [ebp-20Ch] BYREF
  size_t RequiredCount; // [esp+10h] [ebp-208h] BYREF
  wchar_t Buffer[256]; // [esp+14h] [ebp-204h] BYREF

  dstend = -1;
  dststart = -1;
  tz_api_used = 0;
  v0 = _wgetenv_s(&RequiredCount, Buffer, 0x100u, L"TZ");
  if ( v0 != 0 )
  {
    if ( v0 == 34 )
    {
      v1 = (wchar_t *)_malloc_base(2 * RequiredCount);
      if ( v1 != nullptr )
      {
        if ( _wgetenv_s(&v2, v1, RequiredCount, L"TZ") == 0 )
        {
          _free_base(nullptr);
          goto LABEL_11;
        }
        _free_base(v1);
      }
      else
      {
        _free_base(nullptr);
      }
      v1 = nullptr;
    }
    else
    {
      v1 = nullptr;
    }
  }
  else
  {
    v1 = Buffer;
  }
LABEL_11:
  if ( v1 != nullptr && *v1 != 0 )
    tzset_from_environment_nolock(v1);
  else
    tzset_from_system_nolock();
  _free_base(Buffer != v1 ? v1 : nullptr);
}
