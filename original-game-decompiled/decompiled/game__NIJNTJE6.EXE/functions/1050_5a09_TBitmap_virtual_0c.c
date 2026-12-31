
/* ==== TBitmap_virtual_0c @ 1050:5a09 ==== 
 * signature: undefined4 __stdcall16far TBitmap_virtual_0c(undefined4 param_1, char param_2)
 * body: 1050:5a09-1050:5a63
 */

undefined4 __stdcall16far TBitmap_virtual_0c(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphic_virtual_0c(param_1,'\0');
  uVar3 = FUN_1070_3995(0x80e,0x1050,'\x01');
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1050_564c(*(undefined4 *)(iVar1 + 0xe));
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


