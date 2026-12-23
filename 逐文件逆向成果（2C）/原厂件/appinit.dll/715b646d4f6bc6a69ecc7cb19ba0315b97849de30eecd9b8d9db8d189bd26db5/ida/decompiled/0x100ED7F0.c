int __usercall sub_100ED7F0@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
  _BYTE *v5; // edi

  if ( *(_DWORD *)(a4 + 68) != 0 )
  {
    if ( sub_100EC4E0((int *)(a4 + 400), a3, a1 - 3 * *(_DWORD *)(a3 + 68), a2 + 4 * *(_DWORD *)(a3 + 68)) != 0
      && (*(_DWORD *)(a4 + 412) != *(_DWORD *)(a4 + 408) || sub_100EB580((int *)(a4 + 400)) != 0)
      && (**(_BYTE **)(a4 + 412) = 0, v5 = *(_BYTE **)(a4 + 416), ++*(_DWORD *)(a4 + 412), v5 != nullptr) )
    {
      sub_100EB090(v5);
      (*(void (__cdecl **)(_DWORD, _BYTE *))(a4 + 68))(*(_DWORD *)(a4 + 4), v5);
      sub_100EB540((_DWORD *)(a4 + 400));
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( *(_DWORD *)(a4 + 80) != 0 )
      sub_100EB0D0(a1, a3, a4, a2);
    return 1;
  }
}
