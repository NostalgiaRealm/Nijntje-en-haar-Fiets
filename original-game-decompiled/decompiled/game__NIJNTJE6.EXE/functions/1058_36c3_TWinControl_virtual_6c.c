
/* ==== TWinControl_virtual_6c @ 1058:36c3 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_6c(void)
 * body: 1058:36c3-1058:371e
 */

void __stdcall16far TWinControl_virtual_6c(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_1058_3662((int)&stack0xfffe);
  if (cVar1 == '\0') {
    FUN_1058_372a();
    return;
  }
  puVar3 = (undefined4 *)FUN_1070_3995(0x272,0x1068,'\x01');
  uVar2 = DAT_1078_0c28;
  DAT_1078_0c28 = &stack0xfff2;
  FUN_1058_34cd((int)&stack0xfffe,'\x01');
  FUN_1058_34cd((int)&stack0xfffe,'\x02');
  FUN_1058_34cd((int)&stack0xfffe,'\x03');
  FUN_1058_34cd((int)&stack0xfffe,'\x04');
  FUN_1058_34cd((int)&stack0xfffe,'\x05');
  DAT_1078_0c28 = (undefined1 *)uVar2;
  FUN_1070_39c4(puVar3);
  return;
}


