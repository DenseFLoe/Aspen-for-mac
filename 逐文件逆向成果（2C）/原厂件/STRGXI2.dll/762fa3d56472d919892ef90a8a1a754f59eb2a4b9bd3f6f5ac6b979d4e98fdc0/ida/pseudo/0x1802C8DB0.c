_BOOL8 UtHwJDNicoIJChYGXBka()
{
  bool v1; // [rsp+20h] [rbp-18h]
  __int64 v2; // [rsp+28h] [rbp-10h] BYREF

  v1 = false;
  if ( ppv != nullptr )
  {
    v2 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD308, &v2) >= 0 && v2 != 0 )
    {
      v1 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return v1;
}
