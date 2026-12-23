BOOL __cdecl sub_10094BB0(int a1)
{
  BOOL v1; // esi

  v1 = !CloseHandle(*(HANDLE *)(a1 + 12));
  if ( *(_DWORD *)(a1 + 16) != 0 )
    CloseHandle(*(HANDLE *)(a1 + 16));
  return v1;
}
