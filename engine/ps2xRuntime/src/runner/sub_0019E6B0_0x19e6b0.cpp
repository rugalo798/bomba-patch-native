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

// Function: sub_0019E6B0
// Address: 0x19e6b0 - 0x19e710
void sub_0019E6B0_0x19e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E6B0_0x19e6b0");
#endif

    switch (ctx->pc) {
        case 0x19e6c8u: goto label_19e6c8;
        case 0x19e6d0u: goto label_19e6d0;
        case 0x19e6d8u: goto label_19e6d8;
        case 0x19e6f8u: goto label_19e6f8;
        case 0x19e704u: goto label_19e704;
        default: break;
    }

    ctx->pc = 0x19e6b0u;

    // 0x19e6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19e6b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e6b8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E6B8u;
    {
        const bool branch_taken_0x19e6b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x19E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6B8u;
        // 0x19e6bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6b8) {
            ctx->pc = 0x19E6D0u;
            goto label_19e6d0;
        }
    }
    ctx->pc = 0x19E6C0u;
    // 0x19e6c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e6c4: 0xa060f9d1  sb          $zero, -0x62F($v1)
    ctx->pc = 0x19e6c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9D1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9D1u, _value); } while (0);
label_19e6c8:
    // 0x19e6c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19E6C8u;
    {
        const bool branch_taken_0x19e6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6C8u;
        // 0x19e6cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6c8) {
            ctx->pc = 0x19E704u;
            goto label_19e704;
        }
    }
    ctx->pc = 0x19E6D0u;
label_19e6d0:
    // 0x19e6d0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x19E6D0u;
    SET_GPR_U32(ctx, 31, 0x19E6D8u);
    ctx->pc = 0x19E6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E6D0u;
    // 0x19e6d4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x19E6D0u, 0x19E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E6D8u;
label_19e6d8:
    // 0x19e6d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19e6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19e6dc: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x19e6dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x19e6e0: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E6E0u;
    {
        const bool branch_taken_0x19e6e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e6e0) {
            ctx->pc = 0x19E6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E6E0u;
            // 0x19e6e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E6F8u;
            goto label_19e6f8;
        }
    }
    ctx->pc = 0x19E6E8u;
    // 0x19e6e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e6ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e6f0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19E6F0u;
    {
        const bool branch_taken_0x19e6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6F0u;
        // 0x19e6f4: 0xa064f9d1  sb          $a0, -0x62F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965713), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6f0) {
            ctx->pc = 0x19E6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e6c8;
        }
    }
    ctx->pc = 0x19E6F8u;
label_19e6f8:
    // 0x19e6f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e6fc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x19E6FCu;
    {
        const bool branch_taken_0x19e6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6FCu;
        // 0x19e700: 0xa064f9d1  sb          $a0, -0x62F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965713), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6fc) {
            ctx->pc = 0x19E6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e6c8;
        }
    }
    ctx->pc = 0x19E704u;
label_19e704:
    // 0x19e704: 0x3e00008  jr          $ra
    ctx->pc = 0x19E704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E704u;
        // 0x19e708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E70Cu;
    // 0x19e70c: 0x0  nop
    ctx->pc = 0x19e70cu;
    // NOP
    ctx->pc = 0x19e710u;
}
