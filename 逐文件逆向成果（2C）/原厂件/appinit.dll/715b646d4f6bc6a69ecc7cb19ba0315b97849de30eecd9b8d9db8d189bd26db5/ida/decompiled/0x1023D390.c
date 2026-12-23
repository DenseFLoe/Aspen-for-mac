void __cdecl sub_1023D390(int a1, const char *a2, __int16 *a3)
{
  const unsigned __int16 *v3; // ebx
  int v4; // edi
  DWORD i; // edx
  unsigned int v6; // ecx
  unsigned int v7; // edx
  __int16 *v8; // esi
  __int16 v9; // ax
  int v10; // esi
  WCHAR *v11; // edi
  WCHAR *v12; // eax
  __int16 v13; // cx
  int v14[8]; // [esp+0h] [ebp-48h] BYREF
  _DWORD v15[8]; // [esp+20h] [ebp-28h]
  DWORD CurrentThreadId; // [esp+40h] [ebp-8h]
  _WORD *v17; // [esp+44h] [ebp-4h]

  if ( a3 != nullptr && dword_103D7484 != nullptr )
  {
    v3 = L"Error";
    qmemcpy(v15, (const void *)sub_1024D940(v14), sizeof(v15));
    if ( a1 != 1 )
      v3 = L"Info";
    v4 = 0;
    CurrentThreadId = GetCurrentThreadId();
    for ( i = CurrentThreadId; i != 0; i /= 0xAu )
      ++v4;
    v6 = wcslen(v3);
    v7 = strlen(a2);
    v8 = a3;
    v17 = a3 + 1;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    v10 = v4 + v7 + v6 + v8 - v17;
    v11 = (WCHAR *)malloc(2 * v10 + 38);
    sub_1023B310((int)v11, v10 + 19, aVWxt9I3, CurrentThreadId, v15[4], v15[5], v15[6], v3, a2, a3);
    if ( WaitForSingleObject(dword_103D7484, 0xEA60u) == 0 )
      sub_10255E40((int)lpBuffer, v11);
    ReleaseMutex(dword_103D7484);
    if ( v11 != nullptr )
    {
      v12 = v11;
      do
        v13 = *v12++;
      while ( v13 != 0 );
      memset(v11, 0, 2 * (v12 - (v11 + 1)));
      free(v11);
    }
  }
}
