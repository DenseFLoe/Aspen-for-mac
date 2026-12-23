IErrorInfo *__thiscall sub_101F2730(int *this, int a2, int a3)
{
  int *v4; // esi
  IErrorInfo *result; // eax
  int v6; // edi
  int v7; // ecx
  struct IErrorInfoVtbl *lpVtbl; // ecx
  int v9; // [esp+Ch] [ebp-1Ch] BYREF
  int v10; // [esp+10h] [ebp-18h] BYREF
  IErrorInfo *pperrinfo[5]; // [esp+14h] [ebp-14h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  RoOriginateLanguageException(a2, a3, 0);
  if ( dword_1053F398 != nullptr )
    dword_1053F398(0, 0, 0, retaddr, a2);
  pperrinfo[0] = nullptr;
  GetErrorInfo(0, pperrinfo);
  v4 = this + 3;
  pperrinfo[4] = nullptr;
  result = pperrinfo[0];
  if ( pperrinfo[0] != nullptr )
  {
    lpVtbl = pperrinfo[0]->lpVtbl;
    v10 = 0;
    lpVtbl->QueryInterface(pperrinfo[0], &stru_103CACAC, (void **)&v10);
    v6 = v10;
    v7 = v10;
    result = pperrinfo[0];
    v9 = v10;
  }
  else
  {
    v6 = 0;
    v9 = 0;
    v7 = 0;
  }
  if ( v4 == &v9 )
  {
    if ( v7 != 0 )
    {
      sub_101F2080(&v9);
      result = pperrinfo[0];
    }
  }
  else
  {
    if ( *v4 != 0 )
    {
      sub_101F2080(v4);
      result = pperrinfo[0];
    }
    *v4 = v6;
  }
  if ( result != nullptr )
    return (IErrorInfo *)sub_101F2080((int *)pperrinfo);
  return result;
}
