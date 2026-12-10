#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0016EE70
// Address: 0x16ee70 - 0x16f040
void sub_0016EE70_0x16ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EE70_0x16ee70");
#endif

    switch (ctx->pc) {
        case 0x16efe0u: goto label_16efe0;
        case 0x16f00cu: goto label_16f00c;
        case 0x16f020u: goto label_16f020;
        default: break;
    }

    ctx->pc = 0x16ee70u;

    // 0x16ee70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ee74: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x16ee74u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ee78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ee7c: 0x3c0d003b  lui         $t5, 0x3B
    ctx->pc = 0x16ee7cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)59 << 16));
    // 0x16ee80: 0x25add6f0  addiu       $t5, $t5, -0x2910
    ctx->pc = 0x16ee80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294956784));
    // 0x16ee84: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x16ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x16ee88: 0x8f03001c  lw          $v1, 0x1C($t8)
    ctx->pc = 0x16ee88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 28)));
    // 0x16ee8c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x16ee8cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x16ee90: 0x8f020020  lw          $v0, 0x20($t8)
    ctx->pc = 0x16ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x16ee94: 0x240bf211  addiu       $t3, $zero, -0xDEF
    ctx->pc = 0x16ee94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963729));
    // 0x16ee98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16ee9c: 0x240ff82a  addiu       $t7, $zero, -0x7D6
    ctx->pc = 0x16ee9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965290));
    // 0x16eea0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16eea4: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x16eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x16eea8: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x16eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x16eeac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x16eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16eeb0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x16eeb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16eeb4: 0x8f020028  lw          $v0, 0x28($t8)
    ctx->pc = 0x16eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 40)));
    // 0x16eeb8: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x16eeb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16eebc: 0x70a82818  mult1       $a1, $a1, $t0
    ctx->pc = 0x16eebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16eec0: 0x8f080008  lw          $t0, 0x8($t8)
    ctx->pc = 0x16eec0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x16eec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16eec8: 0x8f0a0014  lw          $t2, 0x14($t8)
    ctx->pc = 0x16eec8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x16eecc: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x16eeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x16eed0: 0x8f0c0024  lw          $t4, 0x24($t8)
    ctx->pc = 0x16eed0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 36)));
    // 0x16eed4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16eed8: 0x24020def  addiu       $v0, $zero, 0xDEF
    ctx->pc = 0x16eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3567));
    // 0x16eedc: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x16eedcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x16eee0: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x16eee0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x16eee4: 0xa34818  mult        $t1, $a1, $v1
    ctx->pc = 0x16eee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x16eee8: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x16eee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16eeec: 0x8f10000c  lw          $s0, 0xC($t8)
    ctx->pc = 0x16eeecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x16eef0: 0xa7080  sll         $t6, $t2, 2
    ctx->pc = 0x16eef0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x16eef4: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x16eef4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eef8: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x16eef8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x16eefc: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x16eefcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x16ef00: 0x240807d6  addiu       $t0, $zero, 0x7D6
    ctx->pc = 0x16ef00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2006));
    // 0x16ef04: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16ef04u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x16ef08: 0x94b03  sra         $t1, $t1, 12
    ctx->pc = 0x16ef08u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 12));
    // 0x16ef0c: 0x6b5818  mult        $t3, $v1, $t3
    ctx->pc = 0x16ef0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x16ef10: 0x70681818  mult1       $v1, $v1, $t0
    ctx->pc = 0x16ef10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16ef14: 0x712f7818  mult1       $t7, $t1, $t7
    ctx->pc = 0x16ef14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16ef18: 0x1224818  mult        $t1, $t1, $v0
    ctx->pc = 0x16ef18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x16ef1c: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x16ef1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x16ef20: 0x1506821  addu        $t5, $t2, $s0
    ctx->pc = 0x16ef20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x16ef24: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x16ef24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ef28: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x16ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x16ef2c: 0x8da80000  lw          $t0, 0x0($t5)
    ctx->pc = 0x16ef2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x16ef30: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x16ef30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x16ef34: 0x8d4c0000  lw          $t4, 0x0($t2)
    ctx->pc = 0x16ef34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x16ef38: 0xb5b03  sra         $t3, $t3, 12
    ctx->pc = 0x16ef38u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 12));
    // 0x16ef3c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x16ef3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16ef40: 0xadcb0000  sw          $t3, 0x0($t6)
    ctx->pc = 0x16ef40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 11));
    // 0x16ef44: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x16ef44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16ef48: 0x70822018  mult1       $a0, $a0, $v0
    ctx->pc = 0x16ef48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16ef4c: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x16ef4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x16ef50: 0x8f020014  lw          $v0, 0x14($t8)
    ctx->pc = 0x16ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x16ef54: 0x94b03  sra         $t1, $t1, 12
    ctx->pc = 0x16ef54u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 12));
    // 0x16ef58: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x16ef58u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x16ef5c: 0x240a7fff  addiu       $t2, $zero, 0x7FFF
    ctx->pc = 0x16ef5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16ef60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16ef64: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x16ef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x16ef68: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x16ef6c: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x16ef6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x16ef70: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x16ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x16ef74: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x16ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x16ef78: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x16ef78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x16ef7c: 0x240c8000  addiu       $t4, $zero, -0x8000
    ctx->pc = 0x16ef7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x16ef80: 0x8f080014  lw          $t0, 0x14($t8)
    ctx->pc = 0x16ef80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x16ef84: 0x144502a  slt         $t2, $t2, $a0
    ctx->pc = 0x16ef84u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16ef88: 0x165582a  slt         $t3, $t3, $a1
    ctx->pc = 0x16ef88u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x16ef8c: 0x28a38000  slti        $v1, $a1, -0x8000
    ctx->pc = 0x16ef8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x16ef90: 0x288d8000  slti        $t5, $a0, -0x8000
    ctx->pc = 0x16ef90u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x16ef94: 0x8f090018  lw          $t1, 0x18($t8)
    ctx->pc = 0x16ef94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 24)));
    // 0x16ef98: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x16ef98u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x16ef9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x16ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16efa0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x16efa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x16efa4: 0x18d200b  movn        $a0, $t4, $t5
    ctx->pc = 0x16efa4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 12));
    // 0x16efa8: 0x394a0000  xori        $t2, $t2, 0x0
    ctx->pc = 0x16efa8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)0);
    // 0x16efac: 0x396b0000  xori        $t3, $t3, 0x0
    ctx->pc = 0x16efacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)0);
    // 0x16efb0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x16efb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16efb4: 0x4a200b  movn        $a0, $v0, $t2
    ctx->pc = 0x16efb4u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x16efb8: 0x6b280b  movn        $a1, $v1, $t3
    ctx->pc = 0x16efb8u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x16efbc: 0x109482a  slt         $t1, $t0, $t1
    ctx->pc = 0x16efbcu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x16efc0: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16efc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16efc4: 0xaf080014  sw          $t0, 0x14($t8)
    ctx->pc = 0x16efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 20), GPR_U32(ctx, 8));
    // 0x16efc8: 0x15200002  bnez        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16EFC8u;
    {
        const bool branch_taken_0x16efc8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x16EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFC8u;
        // 0x16efcc: 0xa4e50000  sh          $a1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16efc8) {
            ctx->pc = 0x16EFD4u;
            goto label_16efd4;
        }
    }
    ctx->pc = 0x16EFD0u;
    // 0x16efd0: 0xaf000014  sw          $zero, 0x14($t8)
    ctx->pc = 0x16efd0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 20), GPR_U32(ctx, 0));
label_16efd4:
    // 0x16efd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16efd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16efd8: 0x3e00008  jr          $ra
    ctx->pc = 0x16EFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFD8u;
        // 0x16efdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EFE0u;
label_16efe0:
    // 0x16efe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16efe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16efe4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16efe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16efe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16efe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16efecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16eff0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16eff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eff4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16eff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16eff8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16eff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16effc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16effcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16f000: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16f000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16f004: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16F004u;
    SET_GPR_U32(ctx, 31, 0x16F00Cu);
    ctx->pc = 0x16F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F004u;
    // 0x16f008: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16F004u, 0x16F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F00Cu;
label_16f00c:
    // 0x16f00c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16f010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f014: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f018: 0xc05bc10  jal         func_16F040
    ctx->pc = 0x16F018u;
    SET_GPR_U32(ctx, 31, 0x16F020u);
    ctx->pc = 0x16F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F018u;
    // 0x16f01c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F040u, 0x16F018u, 0x16F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F020u;
label_16f020:
    // 0x16f020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f024: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f028: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f028u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f02c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f02cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f034: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16F034u;
    ctx->pc = 0x16F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F034u;
    // 0x16f038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16F03Cu;
    // 0x16f03c: 0x0  nop
    ctx->pc = 0x16f03cu;
    // NOP
    ctx->pc = 0x16f040u;
}
