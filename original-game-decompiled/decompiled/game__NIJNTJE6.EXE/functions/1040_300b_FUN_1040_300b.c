
/* ==== FUN_1040_300b @ 1040:300b ==== 
 * signature: undefined __stdcall16far FUN_1040_300b(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1040:300b-1040:316e
 */

void __stdcall16far FUN_1040_300b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_CS;
  int iVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 local_102 [256];
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(int *)(iVar3 + 0x45) != 0 || *(int *)(iVar3 + 0x47) != 0) {
    puVar10 = local_102;
    uVar11 = (undefined1)unaff_SS;
    uVar12 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1070_07eb(0xf030,(undefined1 *)CONCAT13(uVar12,CONCAT12(uVar11,puVar10)));
    puVar8 = (undefined4 *)
             FUN_1070_13a3(&UNK_1040_1b5d,'\x01',(byte *)CONCAT13(uVar12,CONCAT12(uVar11,puVar10)));
    unaff_CS = 0x1070;
    FUN_1070_3041(0x1070,puVar8);
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x2b) == 0 && *(int *)(iVar4 + 0x2d) == 0) {
    unaff_CS = 0x1070;
    uVar9 = FUN_1070_3995(0x272,0x1068,'\x01');
    *(undefined2 *)(iVar4 + 0x2b) = (int)uVar9;
    *(undefined2 *)(iVar4 + 0x2d) = (int)((ulong)uVar9 >> 0x10);
  }
  iVar1 = param_3 + -1;
  iVar7 = unaff_CS;
  if (SBORROW2(param_3,1)) {
    iVar7 = 0x1070;
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  if (-1 < iVar1) {
    iVar2 = param_3 + -1;
    iVar1 = iVar7;
    if (SBORROW2(param_3,1)) {
      iVar1 = 0x1070;
      iVar2 = FUN_1070_2888(iVar7);
    }
    if (iVar2 < *(int *)((int)*(undefined4 *)(iVar4 + 0x2b) + 8)) {
      iVar7 = param_3 + -1;
      if (SBORROW2(param_3,1)) {
        iVar7 = FUN_1070_2888(iVar1);
      }
      uVar9 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 0x2b),iVar7);
      if (*(byte *)(iVar3 + 0x32) < *(byte *)((int)uVar9 + 0x32)) {
        iVar7 = param_3 + -1;
        if (SBORROW2(param_3,1)) {
          iVar7 = FUN_1070_2888(0x1068);
        }
        uVar9 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 0x2b),iVar7);
        FUN_1040_2eb1(param_2,*(byte *)((int)uVar9 + 0x32));
      }
    }
  }
  FUN_1040_2b70(param_1,*(byte *)(iVar3 + 0x32),param_3);
  FUN_1068_0ec8((undefined4 *)*(undefined4 *)(iVar4 + 0x2b),iVar3,uVar5,param_3);
  *(int *)(iVar3 + 0x45) = iVar4;
  *(undefined2 *)(iVar3 + 0x47) = uVar6;
  *(undefined2 *)(iVar3 + 0x33) = 0x32fc;
  *(undefined2 *)(iVar3 + 0x35) = 0x1040;
  *(int *)(iVar3 + 0x37) = iVar4;
  *(undefined2 *)(iVar3 + 0x39) = uVar6;
  if (*(int *)(iVar4 + 0x21) != 0) {
    FUN_1040_2b25(param_1);
  }
  FUN_1070_3aaf();
  return;
}


