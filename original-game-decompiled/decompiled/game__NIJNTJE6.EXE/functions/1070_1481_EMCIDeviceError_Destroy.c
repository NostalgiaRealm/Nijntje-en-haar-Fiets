
/* ==== EMCIDeviceError_Destroy @ 1070:1481 ==== 
 * signature: undefined __stdcall16far EMCIDeviceError_Destroy(undefined4 param_1, char param_2)
 * body: 1070:1481-1070:14a2
 */

void __stdcall16far EMCIDeviceError_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_0548((char *)CONCAT22(*(undefined2 *)((int)param_1 + 6),
                                 (char *)*(undefined2 *)((int)param_1 + 4)));
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


