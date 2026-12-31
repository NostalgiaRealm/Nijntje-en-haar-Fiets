
/* ==== FUN_1068_256c @ 1068:256c ==== 
 * signature: undefined4 __stdcall16far FUN_1068_256c(undefined4 param_1, char param_2, int param_3, byte * param_4)
 * body: 1068:256c-1068:2649
 */

undefined4 __stdcall16far FUN_1068_256c(undefined4 param_1,char param_2,int param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined2 uStack_112;
  byte local_10a [256];
  byte *local_a;
  undefined1 local_6;
  undefined2 uVar4;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  local_a = param_4;
  if (param_3 == -1) {
    iVar1 = FUN_1070_0889((byte *)param_4,uVar4);
    *(int *)(iVar2 + 4) = iVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_10a);
      local_6 = 4;
      FUN_1070_0810();
      puVar5 = (undefined4 *)FUN_1070_13a3("\rEFCreateError",'\x01',pbVar6);
      FUN_1070_3041(0x1070,puVar5);
    }
  }
  else {
    iVar1 = FUN_1070_0861(param_3,(byte *)param_4,uVar4);
    *(int *)(iVar2 + 4) = iVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_10a);
      local_6 = 4;
      FUN_1070_0810();
      puVar5 = (undefined4 *)FUN_1070_13a3(&UNK_1068_010c,'\x01',pbVar6);
      FUN_1070_3041(0x1070,puVar5);
    }
  }
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_112;
  }
  return param_1;
}


