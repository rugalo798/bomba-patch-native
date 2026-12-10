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

// Function: sub_0015B9A0
// Address: 0x15b9a0 - 0x15ba70
void sub_0015B9A0_0x15b9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B9A0_0x15b9a0");
#endif

    switch (ctx->pc) {
        case 0x15b9f0u: goto label_15b9f0;
        case 0x15ba00u: goto label_15ba00;
        case 0x15ba08u: goto label_15ba08;
        case 0x15ba10u: goto label_15ba10;
        default: break;
    }

    ctx->pc = 0x15b9a0u;

    // 0x15b9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b9a4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b9a8: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b9a8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b9ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b9b0: 0x26c3e130  addiu       $v1, $s6, -0x1ED0
    ctx->pc = 0x15b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959408));
    // 0x15b9b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b9b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b9bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b9c0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b9c4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b9c8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b9cc: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15b9ccu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E130u));
    // 0x15b9d0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15B9D0u;
    {
        const bool branch_taken_0x15b9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B9D0u;
        // 0x15b9d4: 0x3c150036  lui         $s5, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b9d0) {
            ctx->pc = 0x15BA28u;
            goto label_15ba28;
        }
    }
    ctx->pc = 0x15B9D8u;
    // 0x15b9d8: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b9d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b9dc: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x15b9dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b9e0: 0x26b2e128  addiu       $s2, $s5, -0x1ED8
    ctx->pc = 0x15b9e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959400));
    // 0x15b9e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15b9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b9e8: 0x2690e108  addiu       $s0, $s4, -0x1EF8
    ctx->pc = 0x15b9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959368));
    // 0x15b9ec: 0x0  nop
    ctx->pc = 0x15b9ecu;
    // NOP
label_15b9f0:
    // 0x15b9f0: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x15b9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x15b9f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b9f8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B9F8u;
    SET_GPR_U32(ctx, 31, 0x15BA00u);
    ctx->pc = 0x15B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B9F8u;
    // 0x15b9fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B9F8u, 0x15BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BA00u;
label_15ba00:
    // 0x15ba00: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15BA00u;
    SET_GPR_U32(ctx, 31, 0x15BA08u);
    ctx->pc = 0x15BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BA00u;
    // 0x15ba04: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15BA00u, 0x15BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BA08u;
label_15ba08:
    // 0x15ba08: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15BA08u;
    SET_GPR_U32(ctx, 31, 0x15BA10u);
    ctx->pc = 0x15BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BA08u;
    // 0x15ba0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15BA08u, 0x15BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BA10u;
label_15ba10:
    // 0x15ba10: 0xde630000  ld          $v1, 0x0($s3)
    ctx->pc = 0x15ba10u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15ba14: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15BA14u;
    {
        const bool branch_taken_0x15ba14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA14u;
        // 0x15ba18: 0x26c2e130  addiu       $v0, $s6, -0x1ED0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ba14) {
            ctx->pc = 0x15B9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b9f0;
        }
    }
    ctx->pc = 0x15BA1Cu;
    // 0x15ba1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15BA1Cu;
    {
        const bool branch_taken_0x15ba1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA1Cu;
        // 0x15ba20: 0xdfb60030  ld          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ba1c) {
            ctx->pc = 0x15BA34u;
            goto label_15ba34;
        }
    }
    ctx->pc = 0x15BA24u;
    // 0x15ba24: 0x0  nop
    ctx->pc = 0x15ba24u;
    // NOP
label_15ba28:
    // 0x15ba28: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15ba28u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15ba2c: 0x26c2e130  addiu       $v0, $s6, -0x1ED0
    ctx->pc = 0x15ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959408));
    // 0x15ba30: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15ba30u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15ba34:
    // 0x15ba34: 0x26a3e128  addiu       $v1, $s5, -0x1ED8
    ctx->pc = 0x15ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959400));
    // 0x15ba38: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15ba38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ba3c: 0x2684e108  addiu       $a0, $s4, -0x1EF8
    ctx->pc = 0x15ba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959368));
    // 0x15ba40: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15ba40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ba44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ba44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ba48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ba48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ba4c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15ba4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ba50: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15ba50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ba54: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15ba54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ba58: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15ba58u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15ba5c: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15ba5cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15ba60: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15ba64: 0x3e00008  jr          $ra
    ctx->pc = 0x15BA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA64u;
        // 0x15ba68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BA6Cu;
    // 0x15ba6c: 0x0  nop
    ctx->pc = 0x15ba6cu;
    // NOP
    ctx->pc = 0x15ba70u;
}
