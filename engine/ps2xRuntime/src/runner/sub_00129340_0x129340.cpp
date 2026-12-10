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

// Function: sub_00129340
// Address: 0x129340 - 0x1293f0
void sub_00129340_0x129340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129340_0x129340");
#endif

    switch (ctx->pc) {
        case 0x12937cu: goto label_12937c;
        case 0x129388u: goto label_129388;
        case 0x1293a0u: goto label_1293a0;
        case 0x1293a8u: goto label_1293a8;
        default: break;
    }

    ctx->pc = 0x129340u;

    // 0x129340: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129344: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x129344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x129348: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x129348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12934c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x129350: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x129350u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129354: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129358: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x129358u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12935c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129360: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x129360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x129364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129368: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x129368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12936c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129370: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x129370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129374: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x129374u;
    {
        const bool branch_taken_0x129374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x129378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129374u;
        // 0x129378: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129374) {
            ctx->pc = 0x129398u;
            goto label_129398;
        }
    }
    ctx->pc = 0x12937Cu;
label_12937c:
    // 0x12937c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x12937cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x129380: 0x4810007  bgez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x129380u;
    {
        const bool branch_taken_0x129380 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x129384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129380u;
        // 0x129384: 0x8eb00004  lw          $s0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129380) {
            ctx->pc = 0x1293A0u;
            goto label_1293a0;
        }
    }
    ctx->pc = 0x129388u;
label_129388:
    // 0x129388: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x129388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12938c: 0x234182a  slt         $v1, $s1, $s4
    ctx->pc = 0x12938cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x129390: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x129390u;
    {
        const bool branch_taken_0x129390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x129394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129390u;
        // 0x129394: 0x2b3a821  addu        $s5, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129390) {
            ctx->pc = 0x12937Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12937c;
        }
    }
    ctx->pc = 0x129398u;
label_129398:
    // 0x129398: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x129398u;
    {
        const bool branch_taken_0x129398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129398) {
            ctx->pc = 0x1293C8u;
            goto label_1293c8;
        }
    }
    ctx->pc = 0x1293A0u;
label_1293a0:
    // 0x1293a0: 0xc04a8bc  jal         func_12A2F0
    ctx->pc = 0x1293A0u;
    SET_GPR_U32(ctx, 31, 0x1293A8u);
    ctx->pc = 0x12A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A2F0u, 0x1293A0u, 0x1293A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1293A8u;
label_1293a8:
    // 0x1293a8: 0x1242fff7  beq         $s2, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1293A8u;
    {
        const bool branch_taken_0x1293a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1293a8) {
            ctx->pc = 0x129388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129388;
        }
    }
    ctx->pc = 0x1293B0u;
    // 0x1293b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1293b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1293b4: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1293b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1293b8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1293b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
    // 0x1293bc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1293BCu;
    {
        const bool branch_taken_0x1293bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1293C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1293BCu;
        // 0x1293c0: 0xaea30008  sw          $v1, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1293bc) {
            ctx->pc = 0x129388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129388;
        }
    }
    ctx->pc = 0x1293C4u;
    // 0x1293c4: 0x0  nop
    ctx->pc = 0x1293c4u;
    // NOP
label_1293c8:
    // 0x1293c8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1293c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1293cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1293ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1293d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1293d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1293d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1293d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1293d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1293d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1293dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1293dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1293e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1293e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1293e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1293E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1293E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1293E4u;
        // 0x1293e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1293E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1293ECu;
    // 0x1293ec: 0x0  nop
    ctx->pc = 0x1293ecu;
    // NOP
    ctx->pc = 0x1293f0u;
}
