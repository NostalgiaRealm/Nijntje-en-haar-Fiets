
/* ==== FUN_1038_248c @ 1038:248c ==== 
 * signature: undefined __stdcall16far FUN_1038_248c(undefined2 param_1, undefined2 param_2, char param_3, undefined1 * param_4, byte * param_5, undefined4 * param_6)
 * body: 1038:248c-1038:258f
 */

void __stdcall16far
FUN_1038_248c(undefined2 param_1,undefined2 param_2,char param_3,undefined1 *param_4,byte *param_5,
             undefined4 *param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_10a [256];
  undefined1 local_a [8];
  
  puVar5 = local_a;
  puVar4 = (undefined1 *)param_4;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1070_0a77(param_5,(byte *)CONCAT13((char)((uint)unaff_SS >> 8),
                                         CONCAT12((char)unaff_SS,local_10a)));
  uVar7 = (undefined2)((ulong)param_6 >> 0x10);
  puVar6 = (undefined4 *)param_6;
  FUN_1050_178f(*(undefined4 *)((int)puVar6 + 0xf),'\x01');
  if (param_3 == '\x01') {
    OFFSETRECT(0x1050,1,1,local_a);
    FUN_1050_1007(*(undefined4 *)((int)puVar6 + 7),-1,0xff);
    FUN_1050_216c(param_6);
    DRAWTEXT(0x1050,0,local_a,unaff_SS,*param_5,local_10a,unaff_SS);
    OFFSETRECT((undefined2 *)&DAT_1078_13b0,0xffff,0xffff,local_a);
    FUN_1050_1007(*(undefined4 *)((int)puVar6 + 7),-0x7f80,0x80);
    FUN_1050_216c(param_6);
    DRAWTEXT(0x1050,0,local_a,unaff_SS,*param_5,local_10a,unaff_SS);
  }
  else {
    FUN_1050_216c(param_6);
    DRAWTEXT(0x1050,0x25,local_a,unaff_SS,0xffff,local_10a,unaff_SS);
  }
  return;
}


