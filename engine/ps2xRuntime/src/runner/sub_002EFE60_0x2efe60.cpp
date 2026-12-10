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

// Function: sub_002EFE60
// Address: 0x2efe60 - 0x2eff00
void sub_002EFE60_0x2efe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFE60_0x2efe60");
#endif

    switch (ctx->pc) {
        case 0x2efe80u: goto label_2efe80;
        case 0x2efe8cu: goto label_2efe8c;
        case 0x2efe98u: goto label_2efe98;
        case 0x2efea0u: goto label_2efea0;
        case 0x2efea8u: goto label_2efea8;
        case 0x2efeb0u: goto label_2efeb0;
        case 0x2efeb8u: goto label_2efeb8;
        case 0x2efec0u: goto label_2efec0;
        case 0x2efec8u: goto label_2efec8;
        case 0x2efed0u: goto label_2efed0;
        case 0x2efed8u: goto label_2efed8;
        case 0x2efee0u: goto label_2efee0;
        case 0x2efee8u: goto label_2efee8;
        default: break;
    }

    ctx->pc = 0x2efe60u;

    // 0x2efe60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2efe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2efe64: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x2efe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2efe68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2efe68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2efe6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2efe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2efe70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2efe70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efe74: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2EFE74u;
    {
        const bool branch_taken_0x2efe74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efe74) {
            ctx->pc = 0x2EFE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE74u;
            // 0x2efe78: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFEA8u;
            goto label_2efea8;
        }
    }
    ctx->pc = 0x2EFE7Cu;
    // 0x2efe7c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2efe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2efe80:
    // 0x2efe80: 0x5202000d  beql        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2EFE80u;
    {
        const bool branch_taken_0x2efe80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efe80) {
            ctx->pc = 0x2EFE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE80u;
            // 0x2efe84: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFEB8u;
            goto label_2efeb8;
        }
    }
    ctx->pc = 0x2EFE88u;
    // 0x2efe88: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x2efe88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_2efe8c:
    // 0x2efe8c: 0x5202000e  beql        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2EFE8Cu;
    {
        const bool branch_taken_0x2efe8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efe8c) {
            ctx->pc = 0x2EFE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE8Cu;
            // 0x2efe90: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFEC8u;
            goto label_2efec8;
        }
    }
    ctx->pc = 0x2EFE94u;
    // 0x2efe94: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x2efe94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_2efe98:
    // 0x2efe98: 0x5202000f  beql        $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2EFE98u;
    {
        const bool branch_taken_0x2efe98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efe98) {
            ctx->pc = 0x2EFE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFE98u;
            // 0x2efe9c: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFED8u;
            goto label_2efed8;
        }
    }
    ctx->pc = 0x2EFEA0u;
label_2efea0:
    // 0x2efea0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2EFEA0u;
    {
        const bool branch_taken_0x2efea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEA0u;
        // 0x2efea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efea0) {
            ctx->pc = 0x2EFEE8u;
            goto label_2efee8;
        }
    }
    ctx->pc = 0x2EFEA8u;
label_2efea8:
    // 0x2efea8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2EFEA8u;
    SET_GPR_U32(ctx, 31, 0x2EFEB0u);
    ctx->pc = 0x2EFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFEA8u;
    // 0x2efeac: 0x34440117  ori         $a0, $v0, 0x117 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2EFEA8u, 0x2EFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFEB0u;
label_2efeb0:
    // 0x2efeb0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2EFEB0u;
    {
        const bool branch_taken_0x2efeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEB0u;
        // 0x2efeb4: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efeb0) {
            ctx->pc = 0x2EFE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efe80;
        }
    }
    ctx->pc = 0x2EFEB8u;
label_2efeb8:
    // 0x2efeb8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2EFEB8u;
    SET_GPR_U32(ctx, 31, 0x2EFEC0u);
    ctx->pc = 0x2EFEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFEB8u;
    // 0x2efebc: 0x34440117  ori         $a0, $v0, 0x117 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2EFEB8u, 0x2EFEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFEC0u;
label_2efec0:
    // 0x2efec0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2EFEC0u;
    {
        const bool branch_taken_0x2efec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEC0u;
        // 0x2efec4: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efec0) {
            ctx->pc = 0x2EFE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efe8c;
        }
    }
    ctx->pc = 0x2EFEC8u;
label_2efec8:
    // 0x2efec8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2EFEC8u;
    SET_GPR_U32(ctx, 31, 0x2EFED0u);
    ctx->pc = 0x2EFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFEC8u;
    // 0x2efecc: 0x34440117  ori         $a0, $v0, 0x117 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2EFEC8u, 0x2EFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFED0u;
label_2efed0:
    // 0x2efed0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2EFED0u;
    {
        const bool branch_taken_0x2efed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFED0u;
        // 0x2efed4: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efed0) {
            ctx->pc = 0x2EFE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efe98;
        }
    }
    ctx->pc = 0x2EFED8u;
label_2efed8:
    // 0x2efed8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2EFED8u;
    SET_GPR_U32(ctx, 31, 0x2EFEE0u);
    ctx->pc = 0x2EFEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFED8u;
    // 0x2efedc: 0x34440117  ori         $a0, $v0, 0x117 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2EFED8u, 0x2EFEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFEE0u;
label_2efee0:
    // 0x2efee0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2EFEE0u;
    {
        const bool branch_taken_0x2efee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efee0) {
            ctx->pc = 0x2EFEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efea0;
        }
    }
    ctx->pc = 0x2EFEE8u;
label_2efee8:
    // 0x2efee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2efee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2efeec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2efeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2efef0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EFEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFEF0u;
        // 0x2efef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFEF8u;
    // 0x2efef8: 0x0  nop
    ctx->pc = 0x2efef8u;
    // NOP
    // 0x2efefc: 0x0  nop
    ctx->pc = 0x2efefcu;
    // NOP
    ctx->pc = 0x2eff00u;
}
