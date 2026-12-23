int __cdecl getdrive()
{
  WCHAR *v0; // rbx
  int v1; // ebp
  signed int CurrentDirectoryW; // eax
  DWORD v3; // edi
  DWORD v4; // esi
  WCHAR *v5; // rax
  int v6; // esi
  int v7; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = Buffer;
  v1 = 0;
  CurrentDirectoryW = GetCurrentDirectoryW(0x105u, Buffer);
  v3 = CurrentDirectoryW;
  if ( CurrentDirectoryW > 260 )
  {
    v4 = CurrentDirectoryW + 1;
    v5 = (WCHAR *)calloc_crt(CurrentDirectoryW + 1, 2);
    v0 = v5;
    if ( v5 != nullptr )
    {
      v1 = 1;
      if ( v3 != 0 )
        v3 = GetCurrentDirectoryW(v4, v5);
    }
    else
    {
      v3 = 0;
      *errno() = 12;
    }
  }
  v6 = 0;
  if ( v3 != 0 )
  {
    if ( v0[1] == 58 )
    {
      v7 = *v0;
      if ( (unsigned __int16)(*v0 - 97) <= 0x19u )
        v7 -= 32;
      v6 = v7 - 64;
    }
  }
  else
  {
    *errno() = 12;
  }
  if ( v1 != 0 )
    free(v0);
  return v6;
}
