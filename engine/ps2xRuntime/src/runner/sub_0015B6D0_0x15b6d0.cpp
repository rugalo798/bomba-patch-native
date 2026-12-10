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

// Function: sub_0015B6D0
// Address: 0x15b6d0 - 0x15b7a0
void sub_0015B6D0_0x15b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B6D0_0x15b6d0");
#endif

    switch (ctx->pc) {
        case 0x15b720u: goto label_15b720;
        case 0x15b730u: goto label_15b730;
        case 0x15b738u: goto label_15b738;
        case 0x15b740u: goto label_15b740;
        default: break;
    }

    ctx->pc = 0x15b6d0u;

    // 0x15b6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b6d4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b6d8: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b6d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b6dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b6e0: 0x26c3e150  addiu       $v1, $s6, -0x1EB0
    ctx->pc = 0x15b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959440));
    // 0x15b6e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b6e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b6ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b6f0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b6f4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b6f8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b6fc: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15b6fcu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E150u));
    // 0x15b700: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15B700u;
    {
        const bool branch_taken_0x15b700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B700u;
        // 0x15b704: 0x3c150036  lui         $s5, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b700) {
            ctx->pc = 0x15B758u;
            goto label_15b758;
        }
    }
    ctx->pc = 0x15B708u;
    // 0x15b708: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b708u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b70c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x15b70cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b710: 0x26b2e148  addiu       $s2, $s5, -0x1EB8
    ctx->pc = 0x15b710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959432));
    // 0x15b714: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15b714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b718: 0x2690e110  addiu       $s0, $s4, -0x1EF0
    ctx->pc = 0x15b718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959376));
    // 0x15b71c: 0x0  nop
    ctx->pc = 0x15b71cu;
    // NOP
label_15b720:
    // 0x15b720: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x15b720u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x15b724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b728: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B728u;
    SET_GPR_U32(ctx, 31, 0x15B730u);
    ctx->pc = 0x15B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B728u;
    // 0x15b72c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B728u, 0x15B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B730u;
label_15b730:
    // 0x15b730: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15B730u;
    SET_GPR_U32(ctx, 31, 0x15B738u);
    ctx->pc = 0x15B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B730u;
    // 0x15b734: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15B730u, 0x15B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B738u;
label_15b738:
    // 0x15b738: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15B738u;
    SET_GPR_U32(ctx, 31, 0x15B740u);
    ctx->pc = 0x15B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B738u;
    // 0x15b73c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15B738u, 0x15B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B740u;
label_15b740:
    // 0x15b740: 0xde630000  ld          $v1, 0x0($s3)
    ctx->pc = 0x15b740u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15b744: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15B744u;
    {
        const bool branch_taken_0x15b744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B744u;
        // 0x15b748: 0x26c2e150  addiu       $v0, $s6, -0x1EB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b744) {
            ctx->pc = 0x15B720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b720;
        }
    }
    ctx->pc = 0x15B74Cu;
    // 0x15b74c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15B74Cu;
    {
        const bool branch_taken_0x15b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B74Cu;
        // 0x15b750: 0xdfb60030  ld          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b74c) {
            ctx->pc = 0x15B764u;
            goto label_15b764;
        }
    }
    ctx->pc = 0x15B754u;
    // 0x15b754: 0x0  nop
    ctx->pc = 0x15b754u;
    // NOP
label_15b758:
    // 0x15b758: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b758u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b75c: 0x26c2e150  addiu       $v0, $s6, -0x1EB0
    ctx->pc = 0x15b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959440));
    // 0x15b760: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15b760u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15b764:
    // 0x15b764: 0x26a3e148  addiu       $v1, $s5, -0x1EB8
    ctx->pc = 0x15b764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959432));
    // 0x15b768: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15b768u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15b76c: 0x2684e110  addiu       $a0, $s4, -0x1EF0
    ctx->pc = 0x15b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959376));
    // 0x15b770: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15b770u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b774: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15b774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b778: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15b778u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15b77c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15b77cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b780: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15b780u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b784: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b788: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15b788u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15b78c: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15b78cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15b790: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15b790u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15b794: 0x3e00008  jr          $ra
    ctx->pc = 0x15B794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B794u;
        // 0x15b798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B79Cu;
    // 0x15b79c: 0x0  nop
    ctx->pc = 0x15b79cu;
    // NOP
    ctx->pc = 0x15b7a0u;
}
