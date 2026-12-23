__int64 __fastcall sub_1800828E0(__int16 *a1, _QWORD *a2)
{
  void (*v2)(void); // rax
  OLECHAR *v5; // rcx
  OLECHAR *v6; // rcx
  OLECHAR *v7; // rcx
  unsigned __int16 v8; // ax
  ICreateErrorInfo *pperrinfo; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((void (**)(void))a1 + 6);
  if ( v2 != nullptr )
    v2();
  pperrinfo = nullptr;
  if ( a2 != nullptr && CreateErrorInfo(&pperrinfo) >= 0 )
  {
    ((void (__fastcall *)(ICreateErrorInfo *, void *))pperrinfo->lpVtbl->SetGUID)(pperrinfo, &unk_1803E3948);
    if ( *((_QWORD *)a1 + 1) != 0 )
      ((void (__fastcall *)(ICreateErrorInfo *))pperrinfo->lpVtbl->SetSource)(pperrinfo);
    if ( *((_QWORD *)a1 + 2) != 0 )
      ((void (__fastcall *)(ICreateErrorInfo *))pperrinfo->lpVtbl->SetDescription)(pperrinfo);
    if ( *((_QWORD *)a1 + 3) != 0 )
      ((void (__fastcall *)(ICreateErrorInfo *))pperrinfo->lpVtbl->SetHelpFile)(pperrinfo);
    ((void (__fastcall *)(ICreateErrorInfo *, _QWORD))pperrinfo->lpVtbl->SetHelpContext)(
      pperrinfo,
      *((unsigned int *)a1 + 8));
    if ( ((__int64 (__fastcall *)(ICreateErrorInfo *, void *, _QWORD *))pperrinfo->lpVtbl->QueryInterface)(
           pperrinfo,
           &unk_1803E3938,
           a2) < 0 )
      *a2 = 0;
    ((void (__fastcall *)(ICreateErrorInfo *))pperrinfo->lpVtbl->Release)(pperrinfo);
  }
  v5 = *((OLECHAR **)a1 + 1);
  if ( v5 != nullptr )
    SysFreeString(v5);
  v6 = *((OLECHAR **)a1 + 2);
  if ( v6 != nullptr )
    SysFreeString(v6);
  v7 = *((OLECHAR **)a1 + 3);
  if ( v7 != nullptr )
    SysFreeString(v7);
  v8 = *a1;
  if ( *a1 == 0 )
    return *((unsigned int *)a1 + 14);
  if ( v8 < 0xFE00u )
    return (unsigned int)v8 - 2147220992;
  return 2147811327LL;
}
