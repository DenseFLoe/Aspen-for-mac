_BOOL8 __fastcall pwbJp3UqeobofrXr(unsigned __int8 a1)
{
  bool v2; // [rsp+20h] [rbp-18h]
  __int64 v3; // [rsp+28h] [rbp-10h] BYREF

  v2 = false;
  if ( ppv != nullptr )
  {
    v3 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD308, &v3) >= 0 && v3 != 0 )
    {
      v2 = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, a1) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return v2;
}
