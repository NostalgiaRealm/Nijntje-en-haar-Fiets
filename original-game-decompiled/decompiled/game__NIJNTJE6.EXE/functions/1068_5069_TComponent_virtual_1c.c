
/* ==== TComponent_virtual_1c @ 1068:5069 ==== 
 * signature: undefined __stdcall16far TComponent_virtual_1c(undefined4 * param_1, byte * param_2)
 * body: 1068:5069-1068:514e
 */

void __stdcall16far TComponent_virtual_1c(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 in_ZF;
  undefined4 *puVar5;
  byte *pbVar6;
  byte local_10a [256];
  undefined4 local_a;
  undefined1 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1070_3566(param_2,(byte *)puVar3[2]);
  if (!(bool)in_ZF) {
    if (*param_2 != 0) {
      cVar2 = FUN_1070_06af(param_2);
      if (cVar2 == '\0') {
        pbVar6 = (byte *)CONCAT22(unaff_SS,local_10a);
        local_6 = 4;
        local_a = param_2;
        FUN_1070_0810();
        puVar5 = (undefined4 *)FUN_1070_13a3(&UNK_1068_0242,'\x01',pbVar6);
        FUN_1070_3041(0x1070,puVar5);
      }
    }
    if (*(int *)(puVar3 + 1) == 0 && *(int *)((int)puVar3 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      (*(code *)*puVar1)(0x70,param_1,param_2,(int)puVar3[2],(char)((ulong)puVar3[2] >> 0x10),0,0);
    }
    else {
      puVar5 = (undefined4 *)puVar3[1];
      puVar1 = (undefined2 *)((int)*puVar5 + 0x20);
      (*(code *)*puVar1)(0x70,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),param_2,
                         (int)puVar3[2],(char)((ulong)puVar3[2] >> 0x10),param_1);
    }
    FUN_1068_5234(param_1,'\0');
    FUN_1068_514f(param_1,param_2);
    FUN_1068_5234(param_1,'\x01');
  }
  return;
}


