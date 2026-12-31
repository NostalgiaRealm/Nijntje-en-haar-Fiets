
/* ==== FUN_1038_1c25 @ 1038:1c25 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_1c25(undefined4 param_1, char param_2)
 * body: 1038:1c25-1038:1ce5
 */

undefined4 __stdcall16far FUN_1038_1c25(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_c;
  char local_3;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_3995(iVar1,uVar3,'\0');
  uVar5 = TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  *(undefined2 *)(iVar1 + 4) = (int)uVar5;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 4);
  *(undefined2 *)(iVar2 + 4) = 0x1dc0;
  *(undefined2 *)(iVar2 + 6) = 0x1038;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  *(undefined2 *)(iVar1 + 0x14) = 0x8080;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  *(undefined1 *)(iVar1 + 0x18) = 1;
  for (local_3 = '\0'; *(undefined2 *)(iVar1 + local_3 * 2 + 0xc) = 0xffff,
      uVar5 = CONCAT22(DAT_1078_1000._2_2_,(int)DAT_1078_1000), local_3 != '\x03';
      local_3 = local_3 + '\x01') {
  }
  if ((int)DAT_1078_1000 == 0 && DAT_1078_1000._2_2_ == 0) {
    uVar5 = FUN_1038_1abd(&UNK_1038_1611,'\x01');
  }
  DAT_1078_1000._2_2_ = (int)((ulong)uVar5 >> 0x10);
  DAT_1078_1000._0_2_ = (int)uVar5;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_c;
  }
  return param_1;
}


