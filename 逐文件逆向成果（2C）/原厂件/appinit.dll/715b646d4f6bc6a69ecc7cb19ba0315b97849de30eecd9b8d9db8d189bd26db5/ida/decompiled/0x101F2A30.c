void __cdecl __noreturn sub_101F2A30(int a1)
{
  _BYTE pExceptionObject[16]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( dword_1053F398 != nullptr )
    dword_1053F398(0, 0, 0, retaddr, a1);
  switch ( a1 )
  {
    case -2147024882:
      std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_alloc_std__);
    case -2147024891:
      sub_101F2830(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_access_denied_winrt__);
    case -2147417842:
      sub_101F2880(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_wrong_thread_winrt__);
    case -2147467263:
      sub_101F28A0(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_not_implemented_winrt__);
    case -2147024809:
      sub_101F28C0(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_invalid_argument_winrt__);
    case -2147483637:
      sub_101F28E0(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_out_of_bounds_winrt__);
    case -2147467262:
      sub_101F2900(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_no_interface_winrt__);
    case -2147221231:
      sub_101F2920(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_class_not_available_winrt__);
    case -2147221164:
      sub_101F2940(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_class_not_registered_winrt__);
    case -2147483636:
      sub_101F2960(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_changed_state_winrt__);
    case -2147483634:
      sub_101F2980(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_illegal_method_call_winrt__);
    case -2147483635:
      sub_101F29A0(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_illegal_state_change_winrt__);
    case -2147483624:
      sub_101F29C0(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_illegal_delegate_assignment_winrt__);
    case -2147023673:
      sub_101F2A10(pExceptionObject, 0);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_canceled_winrt__);
    default:
      break;
  }
  sub_101F2410((int)pExceptionObject, a1, 0);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI1?AUhresult_error_winrt__);
}
