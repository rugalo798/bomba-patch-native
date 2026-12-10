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

// Function: sub_00105A60
// Address: 0x105a60 - 0x105b10
void sub_00105A60_0x105a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105A60_0x105a60");
#endif

    switch (ctx->pc) {
        case 0x105a88u: goto label_105a88;
        case 0x105aacu: goto label_105aac;
        case 0x105ab8u: goto label_105ab8;
        case 0x105accu: goto label_105acc;
        case 0x105ae8u: goto label_105ae8;
        default: break;
    }

    ctx->pc = 0x105a60u;

    // 0x105a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x105a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x105a64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x105a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x105a68: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x105a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x105a6c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105a70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105a74: 0x40116000  mfc0        $s1, Status
    ctx->pc = 0x105a74u;
    SET_GPR_S32(ctx, 17, (int32_t)ctx->cop0_status);
    // 0x105a78: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105a7c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x105a7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x105a80: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x105A80u;
    {
        const bool branch_taken_0x105a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x105A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A80u;
        // 0x105a84: 0x3c120035  lui         $s2, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105a80) {
            ctx->pc = 0x105AACu;
            goto label_105aac;
        }
    }
    ctx->pc = 0x105A88u;
label_105a88:
    // 0x105a88: 0x42000039  di
    ctx->pc = 0x105a88u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x105a8c: 0x40f  sync.p
    ctx->pc = 0x105a8cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105a90: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x105a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x105a94: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x105a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x105a98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x105a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x105a9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x105A9Cu;
    {
        const bool branch_taken_0x105a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x105a9c) {
            ctx->pc = 0x105A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105a88;
        }
    }
    ctx->pc = 0x105AA4u;
    // 0x105aa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x105AA4u;
    {
        const bool branch_taken_0x105aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AA4u;
        // 0x105aa8: 0x8e423b64  lw          $v0, 0x3B64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105aa4) {
            ctx->pc = 0x105AB0u;
            goto label_105ab0;
        }
    }
    ctx->pc = 0x105AACu;
label_105aac:
    // 0x105aac: 0x8e423b64  lw          $v0, 0x3B64($s2)
    ctx->pc = 0x105aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15204)));
label_105ab0:
    // 0x105ab0: 0xc0414d0  jal         func_105340
    ctx->pc = 0x105AB0u;
    SET_GPR_U32(ctx, 31, 0x105AB8u);
    ctx->pc = 0x105AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105AB0u;
    // 0x105ab4: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105340u, 0x105AB0u, 0x105AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105AB8u;
label_105ab8:
    // 0x105ab8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x105ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x105abc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x105ABCu;
    {
        const bool branch_taken_0x105abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105ABCu;
        // 0x105ac0: 0x8e423b64  lw          $v0, 0x3B64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105abc) {
            ctx->pc = 0x105AE8u;
            goto label_105ae8;
        }
    }
    ctx->pc = 0x105AC4u;
    // 0x105ac4: 0xc06f46a  jal         func_1BD1A8
    ctx->pc = 0x105AC4u;
    SET_GPR_U32(ctx, 31, 0x105ACCu);
    ctx->pc = 0x1BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD1A8u, 0x105AC4u, 0x105ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105ACCu;
label_105acc:
    // 0x105acc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x105accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x105ad0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x105AD0u;
    {
        const bool branch_taken_0x105ad0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AD0u;
        // 0x105ad4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ad0) {
            ctx->pc = 0x105ADCu;
            goto label_105adc;
        }
    }
    ctx->pc = 0x105AD8u;
    // 0x105ad8: 0x42000038  ei
    ctx->pc = 0x105ad8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_105adc:
    // 0x105adc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x105adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x105ae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x105AE0u;
    {
        const bool branch_taken_0x105ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AE0u;
        // 0x105ae4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ae0) {
            ctx->pc = 0x105AF4u;
            goto label_105af4;
        }
    }
    ctx->pc = 0x105AE8u;
label_105ae8:
    // 0x105ae8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x105AE8u;
    {
        const bool branch_taken_0x105ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AE8u;
        // 0x105aec: 0xae503b64  sw          $s0, 0x3B64($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 15204), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ae8) {
            ctx->pc = 0x105AF4u;
            goto label_105af4;
        }
    }
    ctx->pc = 0x105AF0u;
    // 0x105af0: 0x42000038  ei
    ctx->pc = 0x105af0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_105af4:
    // 0x105af4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x105af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x105af8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105af8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105afc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105b00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105b00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105b04: 0x3e00008  jr          $ra
    ctx->pc = 0x105B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B04u;
        // 0x105b08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105B0Cu;
    // 0x105b0c: 0x0  nop
    ctx->pc = 0x105b0cu;
    // NOP
    ctx->pc = 0x105b10u;
}
