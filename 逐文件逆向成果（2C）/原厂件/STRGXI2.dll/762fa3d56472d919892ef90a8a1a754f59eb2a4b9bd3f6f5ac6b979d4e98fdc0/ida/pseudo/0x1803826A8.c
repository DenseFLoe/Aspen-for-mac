__int64 __fastcall _FrameUnwindFilter(_DWORD **a1)
{
  _DWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v1 = *a1;
  if ( **a1 == -532462766 || *v1 == -532459699 )
  {
    if ( *(int *)(getptd(a1) + 256) > 0 )
    {
      v3 = getptd(v2);
      --*(_DWORD *)(v3 + 256);
    }
  }
  else if ( *v1 == -529697949 )
  {
    *(_DWORD *)(getptd(a1) + 256) = 0;
    terminate(v6, v5, v7);
  }
  return 0;
}
