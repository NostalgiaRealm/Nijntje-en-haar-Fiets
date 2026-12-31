
/* ==== FUN_1018_34e0 @ 1018:34e0 ==== 
 * signature: undefined __stdcall16far FUN_1018_34e0(undefined4 param_1, undefined4 param_2)
 * body: 1018:34e0-1018:3597
 */

void __stdcall16far FUN_1018_34e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar6;
  byte *pbVar5;
  int *piVar7;
  int *piVar8;
  byte local_108 [256];
  undefined2 local_8;
  int local_6;
  
  local_6 = 0x34eb;
  FUN_1070_288e();
  FUN_1018_3432(param_1);
  piVar8 = (int *)(ZEXT24(DAT_1078_0c28) << 0x10);
  DAT_1078_0c28 = (int *)&stack0xfef0;
  local_6 = ENUMCLIPBOARDFORMATS();
  while( true ) {
    if (local_6 == 0) {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_108);
      FUN_1070_07eb(0xf0a7,pbVar5);
      piVar7 = (int *)piVar8;
      puVar3 = (undefined4 *)FUN_1070_13a3(0x10700022,'\x01',pbVar5);
      FUN_1070_3041(0x1070,puVar3);
      DAT_1078_0c28 = piVar7;
      FUN_1018_33e9(param_1);
      return;
    }
    cVar1 = FUN_1050_47d3(0x6c6,0x1050,local_6);
    if (cVar1 != '\0') break;
    local_6 = ENUMCLIPBOARDFORMATS(0x1050);
  }
  iVar6 = local_6;
  uVar2 = GETCLIPBOARDDATA(0x1050);
  uVar4 = 9;
  local_8 = GETCLIPBOARDDATA((undefined2 *)&DAT_1078_13b0);
  FUN_1050_46b2(param_2,local_8,uVar2,local_6);
  FUN_1070_3112(uVar4,iVar6,piVar8);
  FUN_1018_35a3();
  return;
}


