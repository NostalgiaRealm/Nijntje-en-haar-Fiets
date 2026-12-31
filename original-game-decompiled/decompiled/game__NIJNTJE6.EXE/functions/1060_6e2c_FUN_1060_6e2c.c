
/* ==== FUN_1060_6e2c @ 1060:6e2c ==== 
 * signature: undefined1 __stdcall16far FUN_1060_6e2c(undefined4 param_1, int * param_2)
 * body: 1060:6e2c-1060:6ec2
 */

undefined1 __stdcall16far FUN_1060_6e2c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined1 local_3;
  
  local_3 = 0;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if ((0xff < (uint)piVar2[1]) && ((uint)piVar2[1] < 0x109)) {
    puVar5 = (undefined2 *)&DAT_1078_13b0;
    iVar1 = GETCAPTURE();
    if (iVar1 == 0) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      iVar1 = (int)param_1;
      if ((*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0) &&
         (*param_2 == *(int *)((int)*(undefined4 *)(iVar1 + 0x20) + 0x10e))) {
        puVar5 = (undefined2 *)0x1058;
        FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar1 + 0x20));
      }
      iVar1 = piVar2[1] + 0x2000;
      puVar6 = puVar5;
      if (0xdfff < (uint)piVar2[1]) {
        puVar6 = (undefined2 *)0x1070;
        iVar1 = FUN_1070_2888((int)puVar5);
      }
      lVar7 = SENDMESSAGE(puVar6,piVar2[3],piVar2[4],piVar2[2],iVar1);
      if (lVar7 != 0) {
        local_3 = 1;
      }
    }
  }
  return local_3;
}


