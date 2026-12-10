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

// Function: sub_00227E70
// Address: 0x227e70 - 0x227f60
void sub_00227E70_0x227e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227E70_0x227e70");
#endif

    switch (ctx->pc) {
        case 0x227e80u: goto label_227e80;
        case 0x227f1cu: goto label_227f1c;
        case 0x227f24u: goto label_227f24;
        case 0x227f2cu: goto label_227f2c;
        case 0x227f34u: goto label_227f34;
        default: break;
    }

    ctx->pc = 0x227e70u;

    // 0x227e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227e78: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227E78u;
    SET_GPR_U32(ctx, 31, 0x227E80u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227E78u, 0x227E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E80u;
label_227e80:
    // 0x227e80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227e84: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x227e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x227e88: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x227E88u;
    {
        const bool branch_taken_0x227e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227e88) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227E90u;
    // 0x227e90: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x227e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x227e94: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x227E94u;
    {
        const bool branch_taken_0x227e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227e94) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227E9Cu;
    // 0x227e9c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x227e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x227ea0: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x227EA0u;
    {
        const bool branch_taken_0x227ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ea0) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EA8u;
    // 0x227ea8: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x227ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x227eac: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x227EACu;
    {
        const bool branch_taken_0x227eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227eac) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EB4u;
    // 0x227eb4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x227eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x227eb8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x227EB8u;
    {
        const bool branch_taken_0x227eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227eb8) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EC0u;
    // 0x227ec0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x227ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x227ec4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x227EC4u;
    {
        const bool branch_taken_0x227ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ec4) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227ECCu;
    // 0x227ecc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x227eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x227ed0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x227ED0u;
    {
        const bool branch_taken_0x227ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ed0) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227ED8u;
    // 0x227ed8: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x227ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x227edc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x227EDCu;
    {
        const bool branch_taken_0x227edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227edc) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EE4u;
    // 0x227ee4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x227ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x227ee8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x227EE8u;
    {
        const bool branch_taken_0x227ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ee8) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EF0u;
    // 0x227ef0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x227ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227ef4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x227EF4u;
    {
        const bool branch_taken_0x227ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ef4) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227EFCu;
    // 0x227efc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x227efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x227f00: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227F00u;
    {
        const bool branch_taken_0x227f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f00) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227F08u;
    // 0x227f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227f0c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x227F0Cu;
    {
        const bool branch_taken_0x227f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227f0c) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227F14u;
    // 0x227f14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227F14u;
    {
        const bool branch_taken_0x227f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227f14) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227F1Cu;
label_227f1c:
    // 0x227f1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x227F1Cu;
    {
        const bool branch_taken_0x227f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F1Cu;
        // 0x227f20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f1c) {
            ctx->pc = 0x227F4Cu;
            goto label_227f4c;
        }
    }
    ctx->pc = 0x227F24u;
label_227f24:
    // 0x227f24: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x227F24u;
    SET_GPR_U32(ctx, 31, 0x227F2Cu);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x227F24u, 0x227F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F2Cu;
label_227f2c:
    // 0x227f2c: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x227F2Cu;
    SET_GPR_U32(ctx, 31, 0x227F34u);
    ctx->pc = 0x227F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227F2Cu;
    // 0x227f30: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x227F2Cu, 0x227F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F34u;
label_227f34:
    // 0x227f34: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x227F34u;
    {
        const bool branch_taken_0x227f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227f34) {
            ctx->pc = 0x227F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227F34u;
            // 0x227f38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227F4Cu;
            goto label_227f4c;
        }
    }
    ctx->pc = 0x227F3Cu;
    // 0x227f3c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x227f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x227f40: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x227F40u;
    {
        const bool branch_taken_0x227f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227f40) {
            ctx->pc = 0x227F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227f1c;
        }
    }
    ctx->pc = 0x227F48u;
    // 0x227f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227f4c:
    // 0x227f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227f50: 0x3e00008  jr          $ra
    ctx->pc = 0x227F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F50u;
        // 0x227f54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227F58u;
    // 0x227f58: 0x0  nop
    ctx->pc = 0x227f58u;
    // NOP
    // 0x227f5c: 0x0  nop
    ctx->pc = 0x227f5cu;
    // NOP
    ctx->pc = 0x227f60u;
}
