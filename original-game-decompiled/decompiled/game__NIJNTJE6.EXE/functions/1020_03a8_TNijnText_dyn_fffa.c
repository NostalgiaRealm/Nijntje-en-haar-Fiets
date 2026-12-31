
/* ==== TNijnText_dyn_fffa @ 1020:03a8 ==== 
 * signature: undefined __stdcall16far TNijnText_dyn_fffa(undefined4 param_1, int param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1020:03a8-1020:05d4
 */

void __stdcall16far
TNijnText_dyn_fffa(undefined4 param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 local_5c [4];
  byte local_58 [21];
  byte local_43 [11];
  undefined1 local_38 [2];
  undefined2 local_36;
  int local_14;
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_6 = 0x3b3;
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  TControl_dyn_fffa(param_1);
  if (((*(char *)(iVar4 + 0xbd5) != '\0') || (param_5 != '\0')) &&
     ((*(char *)(iVar4 + 0xbd6) != '\0' || (param_5 != '\x01')))) {
    FUN_1050_2057(*(undefined4 *)(iVar4 + 0x8a));
    local_6 = 0;
    local_8 = 0;
    *(undefined2 *)(iVar4 + 0xddd) = 0xffff;
    *(undefined1 *)(iVar4 + 0xbdd) = 0;
    *(undefined1 *)(iVar4 + 0xcdd) = 0;
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x8e) + 0x10);
    iVar2 = (*(code *)*puVar1)();
    local_12 = iVar2 + -1;
    if (SBORROW2(iVar2,1)) {
      local_12 = FUN_1070_2888(0x1050);
    }
    if (-1 < local_12) {
      local_e = 0;
      while( true ) {
        local_8 = local_6;
        iVar6 = 0x1050;
        iVar2 = FUN_1050_1113(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x8a) + 7));
        iVar3 = -iVar2;
        if (SBORROW2(0,iVar2)) {
          iVar6 = 0x1070;
          iVar3 = FUN_1070_2888(0x1050);
        }
        iVar2 = iVar3 + 1;
        if (SCARRY2(iVar3,1)) {
          iVar2 = FUN_1070_2888(iVar6);
        }
        local_6 = local_6 + iVar2;
        if ((local_8 < param_2) && (param_2 < local_6)) {
          local_a = 0;
          local_c = 0;
          local_14 = *(int *)(iVar4 + 0xbd2);
          if (0 < local_14) {
            iVar2 = 1;
            while( true ) {
              FUN_1020_0cc5(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_38));
              uVar8 = CONCAT22(local_36,local_e + 1);
              if (SCARRY2(local_e,1)) {
                uVar8 = FUN_1070_2888(0x1020);
              }
              iVar3 = local_a;
              if ((int)uVar8 == (int)((ulong)uVar8 >> 0x10)) {
                FUN_1020_0cc5(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                uVar7 = 0x1050;
                iVar3 = FUN_1050_1fc1((undefined4 *)*(undefined4 *)(iVar4 + 0x8a),
                                      (byte *)CONCAT22(unaff_SS,local_58));
                iVar6 = iVar3 + local_a;
                if (SCARRY2(iVar3,local_a)) {
                  uVar7 = 0x1070;
                  iVar6 = FUN_1070_2888(0x1050);
                }
                local_c = iVar6;
                if ((local_a < param_3) && (param_3 <= iVar6)) {
                  *(int *)(iVar4 + 0xddd) = iVar2;
                  FUN_1020_0cc5(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                  FUN_1070_348f(0xff,(byte *)CONCAT22(uVar5,(byte *)(iVar4 + 0xbdd)),
                                (byte *)CONCAT22(unaff_SS,local_58));
                  FUN_1020_0cc5(param_1,iVar2,(undefined1 *)CONCAT22(unaff_SS,local_5c));
                  uVar7 = 0x1070;
                  FUN_1070_348f(0xff,(byte *)CONCAT22(uVar5,(byte *)(iVar4 + 0xcdd)),
                                (byte *)CONCAT22(unaff_SS,local_43));
                }
                iVar6 = FUN_1050_1fc1((undefined4 *)*(undefined4 *)(iVar4 + 0x8a),
                                      (undefined1 *)CONCAT22(uVar7,(undefined1 *)0x3a6));
                iVar3 = iVar6 + local_c;
                if (SCARRY2(iVar6,local_c)) {
                  iVar3 = FUN_1070_2888(0x1050);
                }
              }
              local_a = iVar3;
              if (iVar2 == local_14) break;
              iVar2 = iVar2 + 1;
            }
          }
        }
        if (local_e == local_12) break;
        local_e = local_e + 1;
      }
    }
  }
  return;
}


