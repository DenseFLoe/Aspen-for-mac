int sub_1023C350()
{
  int result; // eax
  struct _SYSTEM_POWER_STATUS SystemPowerStatus; // [esp+0h] [ebp-Ch] BYREF

  GetSystemPowerStatus(&SystemPowerStatus);
  result = 0;
  if ( SystemPowerStatus.BatteryFlag != 0xFF )
  {
    LOBYTE(result) = SystemPowerStatus.BatteryFlag != 0x80;
    ++result;
  }
  return result;
}
