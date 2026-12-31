
/* ==== FUN_1008_07c8 @ 1008:07c8 ==== 
 * signature: undefined __stdcall16far FUN_1008_07c8(void)
 * body: 1008:07c8-1008:086d
 */

void __stdcall16far FUN_1008_07c8(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_1070_288e();
  puVar3 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,uVar2,0x140);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,uVar2,0x28);
  puVar4 = (undefined4 *)FUN_1050_5d6c(puVar3);
  FUN_1050_11f6(*(undefined4 *)((int)(undefined4 *)puVar4 + 7));
  FUN_1050_1f4b(puVar4,&UNK_1050_07b0,0,0);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e4a + 8);
  (*(code *)*puVar1)();
  FUN_1070_39c4(puVar3);
  TfrmMenu_FormDeactivate();
  return;
}


