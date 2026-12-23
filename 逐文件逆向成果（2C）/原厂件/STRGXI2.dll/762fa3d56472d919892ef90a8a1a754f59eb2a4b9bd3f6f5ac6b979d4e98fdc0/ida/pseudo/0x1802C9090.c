_BOOL8 __fastcall u4Pk5ebn6Onq8fLz9PX2(unsigned int a1)
{
  bool v2; // [rsp+20h] [rbp-28h]
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = false;
  if ( ppv != nullptr && a1 != 0 )
  {
    v3[0] = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_1803DD3D8, v3) >= 0 && v3[0] != 0 )
    {
      v2 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3[0] + 104LL))(v3[0], a1, 0) >= 0;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3[0] + 16LL))(v3[0]);
    }
    else if ( (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, a1) >= 0 )
    {
      return true;
    }
  }
  return v2;
}
