
/* ==== TGraphic_virtual_30 @ 1050:425b ==== 
 * signature: undefined __stdcall16near TGraphic_virtual_30(undefined2 param_1, undefined4 * param_2, byte * param_3)
 * body: 1050:425b-1050:42a7
 */

void TGraphic_virtual_30(undefined2 param_1,undefined4 *param_2,byte *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_256c(&UNK_1068_04bb,'\x01',0,param_3);
  DAT_1078_0c28 = (undefined4 *)&stack0xfff2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x38);
  (*(code *)*puVar1)(0x1068,param_2,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  DAT_1078_0c28 = (undefined4 *)param_2;
  FUN_1070_39c4(puVar2);
  return;
}


