int *__stdcall sub_101F38E0(int *a1, void (__cdecl **a2)(int *, int *))
{
  int *v2; // eax
  void (__stdcall ***v4)(_DWORD, void *, int **); // [esp+28h] [ebp-1Ch] BYREF
  void (__stdcall ***v5)(_DWORD, _DWORD, _DWORD); // [esp+2Ch] [ebp-18h] BYREF
  int *v6; // [esp+30h] [ebp-14h] BYREF
  int v7; // [esp+40h] [ebp-4h]

  v6 = a1;
  v7 = -1;
  v4 = nullptr;
  sub_101F5C20(&unk_103CAD2C, &v4);
  if ( (int)v6 < 0 )
    sub_101F2A30((int)v6);
  v5 = (void (__stdcall ***)(_DWORD, _DWORD, _DWORD))v4;
  v7 = 2;
  v6 = nullptr;
  if ( v4 != nullptr )
  {
    (**v4)(v4, &unk_103CAC5C, &v6);
    v2 = v6;
  }
  else
  {
    v2 = nullptr;
  }
  LOBYTE(v7) = 1;
  if ( v2 != nullptr )
  {
    sub_101F2080((int *)&v6);
    v6 = &dword_1053F38C;
    _InterlockedIncrement(&dword_1053F38C);
    LOBYTE(v7) = 3;
    if ( _InterlockedCompareExchange(&dword_1053F388, (signed __int32)v5, 0) == 0 )
    {
      v5 = nullptr;
      InterlockedPushEntrySList(&ListHead, &stru_1053F390);
    }
    (*a2)(a1, &dword_1053F388);
    _InterlockedDecrement(&dword_1053F38C);
  }
  else
  {
    (*a2)(a1, (int *)&v5);
  }
  if ( v5 != nullptr )
    sub_101F2080((int *)&v5);
  return a1;
}
