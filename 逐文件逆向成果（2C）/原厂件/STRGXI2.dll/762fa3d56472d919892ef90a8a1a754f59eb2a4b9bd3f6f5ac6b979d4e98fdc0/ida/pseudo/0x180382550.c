void __cdecl _CxxUnregisterExceptionObject(void *storage, int rethrow)
{
  _DWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx

  if ( *((_QWORD *)storage + 2) != -1 )
  {
    FindAndUnlinkFrame((__int64)storage);
    if ( rethrow == 0 )
    {
      v4 = *(_DWORD **)(getptd(v4) + 240);
      if ( *v4 == -529697949 )
      {
        v4 = *(_DWORD **)(getptd(v4) + 240);
        if ( v4[6] == 4 )
        {
          v4 = *(_DWORD **)(getptd(v4) + 240);
          if ( v4[8] == 429065504
            || (v4 = *(_DWORD **)(getptd(v4) + 240))[8] == 429065505
            || (v4 = *(_DWORD **)(getptd(v4) + 240))[8] == 429065506 )
          {
            v5 = getptd(v4);
            if ( (unsigned int)IsExceptionObjectToBeDestroyed(*(_QWORD *)(*(_QWORD *)(v5 + 240) + 40LL)) != 0 )
            {
              v6 = getptd(v4);
              _DestructExceptionObject(*(_QWORD *)(v6 + 240));
            }
          }
        }
      }
    }
    v7 = *(_DWORD **)(getptd(v4) + 240);
    if ( *v7 == -529697949 )
    {
      v7 = *(_DWORD **)(getptd(v7) + 240);
      if ( v7[6] == 4 )
      {
        v7 = *(_DWORD **)(getptd(v7) + 240);
        if ( (v7[8] == 429065504
           || (v7 = *(_DWORD **)(getptd(v7) + 240))[8] == 429065505
           || (v7 = *(_DWORD **)(getptd(v7) + 240))[8] == 429065506)
          && rethrow != 0 )
        {
          v8 = getptd(v7);
          --*(_DWORD *)(v8 + 256);
        }
      }
    }
    v9 = getptd(v7);
    v10 = *((_QWORD *)storage + 2);
    *(_QWORD *)(v9 + 240) = v10;
    *(_QWORD *)(getptd(v10) + 248) = *((_QWORD *)storage + 3);
  }
}
