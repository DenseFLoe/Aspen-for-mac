__int64 __fastcall _CxxCallCatchBlock$fin$1(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  FindAndUnlinkFrame(*(_QWORD *)(a2 + 56));
  if ( *(_DWORD *)(a2 + 32) == 0 )
  {
    v3 = *(_QWORD *)(a2 + 216);
    if ( *(_DWORD *)v3 == -529697949
      && *(_DWORD *)(v3 + 24) == 4
      && (unsigned int)(*(_DWORD *)(v3 + 32) - 429065504) <= 2
      && (unsigned int)IsExceptionObjectToBeDestroyed(*(_QWORD *)(v3 + 40)) != 0 )
    {
      _DestructExceptionObject(v3);
    }
  }
  *(_QWORD *)(getptd() + 240) = *(_QWORD *)(a2 + 224);
  result = getptd();
  *(_QWORD *)(result + 248) = *(_QWORD *)(a2 + 80);
  return result;
}
