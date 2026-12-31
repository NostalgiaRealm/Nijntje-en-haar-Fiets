
/* ==== FUN_1060_26dd @ 1060:26dd ==== 
 * signature: undefined4 * __stdcall16far FUN_1060_26dd(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:26dd-1060:2824
 */

undefined4 * __stdcall16far
FUN_1060_26dd(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TScrollingWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(undefined2 *)((int)puVar1 + 0x26) = 0xab;
  FUN_1058_17a9(param_1);
  FUN_1058_17cb(param_1);
  FUN_1058_17ed(param_1);
  FUN_1058_180f(param_1);
  FUN_1060_2fc7(param_1,'\0');
  FUN_1058_1fdf(param_1,0);
  FUN_1058_1eeb(param_1,0);
  FUN_1058_6556(param_1,1);
  *(undefined1 *)(puVar1 + 0x3b) = 7;
  *(undefined1 *)((int)puVar1 + 0xed) = 2;
  *(undefined1 *)((int)puVar1 + 0xee) = 0;
  uVar5 = TIcon_virtual_0c(&UNK_1050_08fc,'\x01');
  *(int *)(puVar1 + 0x3f) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xfe) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x3f] >> 0x10);
  iVar2 = (int)puVar1[0x3f];
  *(undefined2 *)(iVar2 + 4) = 0x2cb3;
  *(undefined2 *)(iVar2 + 6) = 0x1060;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(int *)(iVar2 + 10) = iVar3;
  uVar5 = FUN_1050_17cb(&UNK_1058_0096,'\x01');
  *(int *)(puVar1 + 0x3e) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xfa) = (int)((ulong)uVar5 >> 0x10);
  FUN_1058_1392(puVar1[0x3e],(int)puVar1,iVar3);
  *(undefined2 *)(puVar1 + 0x45) = *(undefined2 *)((int)DAT_1078_1122 + 0x1e);
  *(undefined1 *)((int)puVar1 + 0xf7) = 1;
  FUN_1060_5d40(DAT_1078_1122,puVar1,iVar3);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


