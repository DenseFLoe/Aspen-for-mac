_DWORD *__thiscall sub_101F5870(_DWORD *this)
{
  _DWORD *v3; // [esp+Ch] [ebp-4h]

  v3 = operator new(0x48u);
  memset(v3, 0, 0x48u);
  v3[2] = &winrt::impl::produce<winrt::implementation::Scenario1_TrackPosition,winrt::Windows::Foundation::IActivationFactory>::`vftable';
  v3[3] = &winrt::impl::produce<winrt::implementation::Scenario1_TrackPosition,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd((volatile signed __int32 *)&unk_1053F370, 1u);
  v3[1] = 1;
  v3[4] = 0;
  v3[6] = 0;
  v3[7] = 0;
  v3[8] = 0;
  *this = v3 + 2 != nullptr ? v3 : nullptr;
  v3[9] = 0;
  *(_OWORD *)(v3 + 10) = 0;
  v3[16] = -1;
  *((_QWORD *)v3 + 7) = 0;
  *((_BYTE *)v3 + 68) = 0;
  *v3 = &winrt::impl::heap_implements<winrt::implementation::Scenario1_TrackPosition>::`vftable';
  return this;
}
