__int64 __fastcall sub_18028C9C0(LPVOID *a1, const IID *a2, IUnknown *a3, DWORD a4)
{
  __int64 v4; // rax
  const IID *v5; // rax
  HRESULT Instance; // [rsp+30h] [rbp-38h]
  LPUNKNOWN pUnknown; // [rsp+38h] [rbp-30h] BYREF
  LPVOID *v9; // [rsp+40h] [rbp-28h]
  struct IUnknownVtbl *lpVtbl; // [rsp+48h] [rbp-20h]

  sub_18028DCB0(a1);
  if ( (a4 & 0x14) != 0 )
  {
    Instance = CoCreateInstance(a2, a3, a4, &stru_1803CE780, (LPVOID *)&pUnknown);
    if ( Instance >= 0 )
    {
      Instance = OleRun(pUnknown);
      if ( Instance >= 0 )
      {
        v9 = a1;
        v4 = sub_18028CB00();
        lpVtbl = pUnknown->lpVtbl;
        Instance = ((__int64 (__fastcall *)(LPUNKNOWN, __int64, LPVOID *))lpVtbl->QueryInterface)(pUnknown, v4, v9);
      }
      ((void (__fastcall *)(LPUNKNOWN))pUnknown->lpVtbl->Release)(pUnknown);
    }
  }
  else
  {
    v5 = (const IID *)sub_18028CB00();
    Instance = CoCreateInstance(a2, a3, a4, v5, a1);
  }
  if ( Instance < 0 )
    *a1 = nullptr;
  return (unsigned int)Instance;
}
