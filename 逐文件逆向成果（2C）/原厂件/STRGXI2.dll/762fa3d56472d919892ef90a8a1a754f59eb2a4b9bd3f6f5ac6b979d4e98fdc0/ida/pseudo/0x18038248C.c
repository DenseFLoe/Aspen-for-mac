int __cdecl _CxxRegisterExceptionObject(void *exception, void *storage)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( exception != nullptr && (v3 = *(_QWORD *)exception, *(_QWORD *)exception != 0) )
  {
    if ( *(_DWORD *)v3 == -529697949
      && *(_DWORD *)(v3 + 24) == 4
      && (unsigned int)(*(_DWORD *)(v3 + 32) - 429065504) <= 2
      && *(_QWORD *)(v3 + 48) == 0 )
    {
      v3 = *(_QWORD *)(getptd(exception) + 240);
    }
    CreateFrameInfo(storage, *(_QWORD *)(v3 + 40));
    v5 = *(_QWORD *)(getptd(v4) + 240);
    *((_QWORD *)storage + 2) = v5;
    v6 = *(_QWORD *)(getptd(v5) + 248);
    *((_QWORD *)storage + 3) = v6;
    *(_QWORD *)(getptd(v6) + 240) = v3;
  }
  else
  {
    *((_QWORD *)storage + 2) = -1;
    *((_QWORD *)storage + 3) = -1;
  }
  v7 = getptd(exception);
  --*(_DWORD *)(v7 + 256);
  if ( *(int *)(getptd(v8) + 256) < 0 )
    *(_DWORD *)(getptd(v9) + 256) = 0;
  return 1;
}
