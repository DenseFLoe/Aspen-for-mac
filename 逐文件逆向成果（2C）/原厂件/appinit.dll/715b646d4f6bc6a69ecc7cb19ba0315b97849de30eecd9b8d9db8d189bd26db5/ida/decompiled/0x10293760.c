int __stdcall sub_10293760(LPCSTR lpFileName, char *SubStr)
{
  HANDLE FileA; // esi
  int (__stdcall *v3)(HANDLE, _DWORD, int, _DWORD, _DWORD, _DWORD); // eax
  void *v4; // esi
  int (__stdcall *v5)(void *, int, _DWORD, _DWORD, _DWORD); // edi
  int v6; // eax
  int v7; // ebx
  int v8; // edi
  const char *v9; // esi
  HANDLE hObject; // [esp+8h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]
  LPCSTR lpFileNamea; // [esp+1Ch] [ebp+8h]

  v13 = 0;
  if ( lpFileName == nullptr )
    return 0;
  if ( SubStr == nullptr )
    return 0;
  FileA = CreateFileA(lpFileName, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
  if ( FileA == (HANDLE)-1 )
    return 0;
  v3 = (int (__stdcall *)(HANDLE, _DWORD, int, _DWORD, _DWORD, _DWORD))sub_10270FB0();
  if ( v3 == nullptr )
    return 0;
  v4 = (void *)v3(FileA, 0, 2, 0, 0, 0);
  hObject = v4;
  if ( v4 == nullptr )
    return 0;
  v5 = (int (__stdcall *)(void *, int, _DWORD, _DWORD, _DWORD))sub_10275890();
  if ( v5 == nullptr )
    return 0;
  lpFileNamea = (LPCSTR)sub_10277E70();
  if ( lpFileNamea == nullptr )
    return 0;
  v6 = v5(v4, 4, 0, 0, 0);
  v12 = v6;
  if ( v6 == 0 )
    return 0;
  if ( *(_WORD *)v6 == 23117 && *(_DWORD *)(v7 = v6 + *(_DWORD *)(v6 + 60)) == 17744 )
  {
    v8 = 0;
    v9 = (const char *)(v7 + *(unsigned __int16 *)(v7 + 20) + 24);
    if ( *(_WORD *)(v7 + 6) != 0 )
    {
      while ( strstr(v9, SubStr) == nullptr )
      {
        ++v8;
        v9 += 40;
        if ( v8 >= *(unsigned __int16 *)(v7 + 6) )
          goto LABEL_16;
      }
      v13 = 1;
    }
LABEL_16:
    ((void (__stdcall *)(int))lpFileNamea)(v12);
    CloseHandle(hObject);
    return v13;
  }
  else
  {
    ((void (__stdcall *)(int))lpFileNamea)(v6);
    CloseHandle(v4);
    return 0;
  }
}
