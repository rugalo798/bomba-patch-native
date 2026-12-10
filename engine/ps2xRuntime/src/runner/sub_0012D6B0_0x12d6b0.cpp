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

// Function: sub_0012D6B0
// Address: 0x12d6b0 - 0x12d740
void sub_0012D6B0_0x12d6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D6B0_0x12d6b0");
#endif

    switch (ctx->pc) {
        case 0x12d6d4u: goto label_12d6d4;
        case 0x12d700u: goto label_12d700;
        default: break;
    }

    ctx->pc = 0x12d6b0u;

    // 0x12d6b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12d6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12d6b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12d6b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12d6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12d6bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d6c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d6c4: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x12d6c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12d6c8: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x12D6C8u;
    {
        const bool branch_taken_0x12d6c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6C8u;
        // 0x12d6cc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6c8) {
            ctx->pc = 0x12D710u;
            goto label_12d710;
        }
    }
    ctx->pc = 0x12D6D0u;
    // 0x12d6d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12d6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12d6d4:
    // 0x12d6d4: 0x7a070000  lq          $a3, 0x0($s0)
    ctx->pc = 0x12d6d4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d6d8: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x12d6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x12d6dc: 0x7a060010  lq          $a2, 0x10($s0)
    ctx->pc = 0x12d6dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12d6e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12d6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6e4: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x12d6e4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x12d6e8: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x12d6e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x12d6ec: 0x7e270000  sq          $a3, 0x0($s1)
    ctx->pc = 0x12d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 7));
    // 0x12d6f0: 0x7e260010  sq          $a2, 0x10($s1)
    ctx->pc = 0x12d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 6));
    // 0x12d6f4: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x12d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x12d6f8: 0xc049c24  jal         func_127090
    ctx->pc = 0x12D6F8u;
    SET_GPR_U32(ctx, 31, 0x12D700u);
    ctx->pc = 0x12D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D6F8u;
    // 0x12d6fc: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12D6F8u, 0x12D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D700u;
label_12d700:
    // 0x12d700: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12d700u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12d704: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D704u;
    {
        const bool branch_taken_0x12d704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D704u;
        // 0x12d708: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d704) {
            ctx->pc = 0x12D6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d6d4;
        }
    }
    ctx->pc = 0x12D70Cu;
    // 0x12d70c: 0x0  nop
    ctx->pc = 0x12d70cu;
    // NOP
label_12d710:
    // 0x12d710: 0x8244001d  lb          $a0, 0x1D($s2)
    ctx->pc = 0x12d710u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x12d714: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x12d714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12d718: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x12d718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x12d71c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x12d71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x12d720: 0xa243001d  sb          $v1, 0x1D($s2)
    ctx->pc = 0x12d720u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x12d724: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12d724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12d728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12d728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d72c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12d72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d734: 0x3e00008  jr          $ra
    ctx->pc = 0x12D734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D734u;
        // 0x12d738: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D73Cu;
    // 0x12d73c: 0x0  nop
    ctx->pc = 0x12d73cu;
    // NOP
    ctx->pc = 0x12d740u;
}
