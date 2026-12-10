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

// Function: sub_008CDEB0
// Address: 0x8cdeb0 - 0x8cdf10
void sub_008CDEB0_0x8cdeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDEB0_0x8cdeb0");
#endif

    switch (ctx->pc) {
        case 0x8cded8u: goto label_8cded8;
        case 0x8cdee4u: goto label_8cdee4;
        case 0x8cdeecu: goto label_8cdeec;
        case 0x8cdef4u: goto label_8cdef4;
        default: break;
    }

    ctx->pc = 0x8cdeb0u;

    // 0x8cdeb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cdeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cdeb4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cdeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cdeb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cdeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cdebc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cdebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cdec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cdec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cdec4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cdec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdec8: 0x8c44fab0  lw          $a0, -0x550($v0)
    ctx->pc = 0x8cdec8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CFAB0u));
    // 0x8cdecc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cdeccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cded0: 0xc0b778c  jal         func_2DDE30
    ctx->pc = 0x8CDED0u;
    SET_GPR_U32(ctx, 31, 0x8CDED8u);
    ctx->pc = 0x8CDED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDED0u;
    // 0x8cded4: 0x2610fab0  addiu       $s0, $s0, -0x550 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDE30u, 0x8CDED0u, 0x8CDED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDED8u;
label_8cded8:
    // 0x8cded8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cdedc: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CDEDCu;
    {
        const bool branch_taken_0x8cdedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cdedc) {
            ctx->pc = 0x8CDEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CDEDCu;
            // 0x8cdee0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CDEECu;
            goto label_8cdeec;
        }
    }
    ctx->pc = 0x8CDEE4u;
label_8cdee4:
    // 0x8cdee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CDEE4u;
    {
        const bool branch_taken_0x8cdee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDEE4u;
        // 0x8cdee8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdee4) {
            ctx->pc = 0x8CDEF4u;
            goto label_8cdef4;
        }
    }
    ctx->pc = 0x8CDEECu;
label_8cdeec:
    // 0x8cdeec: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x8CDEECu;
    {
        const bool branch_taken_0x8cdeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDEECu;
        // 0x8cdef0: 0xa211009f  sb          $s1, 0x9F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 159), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdeec) {
            ctx->pc = 0x8CDEE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdee4;
        }
    }
    ctx->pc = 0x8CDEF4u;
label_8cdef4:
    // 0x8cdef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cdef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cdef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cdef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cdefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdf00: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF00u;
        // 0x8cdf04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDF08u;
    // 0x8cdf08: 0x0  nop
    ctx->pc = 0x8cdf08u;
    // NOP
    // 0x8cdf0c: 0x0  nop
    ctx->pc = 0x8cdf0cu;
    // NOP
    ctx->pc = 0x8cdf10u;
}
