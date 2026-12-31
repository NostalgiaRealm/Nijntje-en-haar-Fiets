
/* ==== FUN_1060_336d @ 1060:336d ==== 
 * signature: undefined4 __stdcall16far FUN_1060_336d(undefined4 param_1)
 * body: 1060:336d-1060:33b4
 */

undefined4 __stdcall16far FUN_1060_336d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = 0;
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (uVar3 = 0, *(int *)((int)param_1 + 0x10e) != 0)
     ) {
    iVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x229);
    uVar3 = FUN_1058_0b4f(iVar1);
  }
  return uVar3;
}


