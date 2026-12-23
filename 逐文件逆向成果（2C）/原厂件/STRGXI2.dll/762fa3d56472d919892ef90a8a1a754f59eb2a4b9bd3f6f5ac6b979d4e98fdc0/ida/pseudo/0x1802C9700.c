_BOOL8 __fastcall gCTd0pTJznBqLdhqrajq(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  bool v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v8 = false;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && a3 != 0 && a4 != 0 && a5 != 0 && a6 != 0 && a7 != 0 )
  {
    v9 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD3B8, &v9) >= 0 && v9 != 0 )
    {
      v8 = (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
             v9,
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v8;
}
