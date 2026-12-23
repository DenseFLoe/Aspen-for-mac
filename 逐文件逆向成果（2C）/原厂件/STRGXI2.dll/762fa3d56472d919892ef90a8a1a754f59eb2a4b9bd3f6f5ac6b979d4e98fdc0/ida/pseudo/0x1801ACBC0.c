__int64 __fastcall sub_1801ACBC0(__int64 a1, void *a2, int a3)
{
  __int64 v7; // rbx
  unsigned int v8; // ebx
  WCHAR *v9; // rax
  WCHAR *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx

  if ( a2 == nullptr )
    return -1;
  if ( a3 == 0 )
    return -1;
  memset(a2, 0, a3);
  if ( a1 == 0 )
    return -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  v8 = v7 + 1;
  v9 = (WCHAR *)sub_18019E280(2 * v8);
  v10 = v9;
  if ( v9 == nullptr )
    return 0xFFFFFFFFLL;
  v11 = sub_1801AD6A0(a1, v9, v8);
  v12 = 0;
  if ( v11 == -1 )
    v12 = 0xFFFFFFFF;
  if ( WideCharToMultiByte(0, 0x200u, v10, -1, (LPSTR)a2, a3, nullptr, nullptr) == 0 )
    v12 = 0xFFFFFFFF;
  free(v10);
  return v12;
}
