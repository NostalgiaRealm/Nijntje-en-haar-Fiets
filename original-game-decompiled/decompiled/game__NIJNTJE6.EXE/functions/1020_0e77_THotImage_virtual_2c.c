
/* ==== THotImage_virtual_2c @ 1020:0e77 ==== 
 * signature: undefined4 * __stdcall16far THotImage_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:0e77-1020:0fdb
 */

undefined4 * __stdcall16far
THotImage_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TPaintBox_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1058_180f(param_1);
  FUN_1058_17ed(param_1);
  FUN_1020_11c3(param_1,'\0');
  *(undefined1 *)((int)puVar1 + 0x96) = 1;
  uVar5 = FUN_1050_12ac(&UNK_1050_0411,'\x01');
  *(int *)(puVar1 + 0x26) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x9a) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x26] >> 0x10);
  iVar2 = (int)puVar1[0x26];
  *(undefined2 *)(iVar2 + 4) = (undefined2 *)&DAT_1078_1114;
  *(undefined2 *)(iVar2 + 6) = (undefined4 *)&DAT_1078_1020;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1050_13e2(puVar1[0x26],0,0);
  FUN_1050_14fd(puVar1[0x26],5);
  uVar5 = FUN_1050_12ac(&UNK_1050_0411,'\x01');
  *(int *)(puVar1 + 0x27) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x9e) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x27] >> 0x10);
  iVar2 = (int)puVar1[0x27];
  *(undefined2 *)(iVar2 + 4) = (undefined2 *)&DAT_1078_1114;
  *(undefined2 *)(iVar2 + 6) = (undefined4 *)&DAT_1078_1020;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1050_13e2(puVar1[0x27],0,0);
  FUN_1050_14fd(puVar1[0x27],5);
  uVar5 = FUN_1070_3995(0x6c6,0x1050,'\x01');
  *(int *)(puVar1 + 0x28) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xa2) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x28] >> 0x10);
  iVar2 = (int)puVar1[0x28];
  *(undefined2 *)(iVar2 + 8) = 0x102f;
  *(undefined2 *)(iVar2 + 10) = (undefined4 *)&DAT_1078_1020;
  *(int *)(iVar2 + 0xc) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


