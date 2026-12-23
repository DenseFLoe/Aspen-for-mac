int __usercall sub_100A11C0@<eax>(char *a1@<ecx>, _DWORD *a2@<edi>, int a3@<esi>)
{
  int v3; // eax
  char *EndPtr; // [esp+0h] [ebp-4h] BYREF

  EndPtr = a1;
  v3 = sub_100BB190((char *)(a3 + *a2), &EndPtr, 10);
  if ( v3 == 0 || *EndPtr != 36 )
    return -1;
  *a2 = &EndPtr[-a3 + 1];
  return v3 - 1;
}
