__int64 __fastcall sub_1802A0CA0(__int64 a1)
{
  HRESULT FreeThreadedMarshaler; // [rsp+20h] [rbp-28h]

  FreeThreadedMarshaler = -2147467259;
  if ( *(_QWORD *)(a1 + 16) == 0 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)a1, (LPUNKNOWN *)(a1 + 8));
    if ( FreeThreadedMarshaler >= 0 && *(_QWORD *)(a1 + 8) != 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 8))(
                             *(_QWORD *)(a1 + 8),
                             &unk_1803DFD60,
                             a1 + 16);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
