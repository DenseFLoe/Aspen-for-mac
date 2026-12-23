_DWORD *__thiscall sub_101F2690(_DWORD *this, _DWORD *a2)
{
  void (__stdcall ***v3)(_DWORD, void *, IErrorInfo **); // edx
  void (__stdcall **v4)(_DWORD, void *, IErrorInfo **); // eax
  IErrorInfo *v5; // esi
  IErrorInfo *v7; // [esp+10h] [ebp-18h] BYREF
  IErrorInfo *perrinfo[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = (void (__stdcall ***)(_DWORD, void *, IErrorInfo **))*(this + 3);
  if ( v3 != nullptr )
  {
    perrinfo[4] = nullptr;
    v4 = *v3;
    perrinfo[0] = nullptr;
    (*v4)(v3, &unk_103CACBC, perrinfo);
    v5 = perrinfo[0];
    v7 = perrinfo[0];
    SetErrorInfo(0, perrinfo[0]);
    if ( v5 != nullptr )
      sub_101F2080((int *)&v7);
  }
  *a2 = *(this + 2);
  return a2;
}
