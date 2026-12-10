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

// Function: sub_002E1C10
// Address: 0x2e1c10 - 0x2e1d00
void sub_002E1C10_0x2e1c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E1C10_0x2e1c10");
#endif

    switch (ctx->pc) {
        case 0x2e1c20u: goto label_2e1c20;
        case 0x2e1c48u: goto label_2e1c48;
        case 0x2e1c50u: goto label_2e1c50;
        case 0x2e1c58u: goto label_2e1c58;
        case 0x2e1c60u: goto label_2e1c60;
        case 0x2e1c68u: goto label_2e1c68;
        case 0x2e1c78u: goto label_2e1c78;
        case 0x2e1c80u: goto label_2e1c80;
        case 0x2e1c88u: goto label_2e1c88;
        case 0x2e1cb4u: goto label_2e1cb4;
        case 0x2e1cbcu: goto label_2e1cbc;
        case 0x2e1cc4u: goto label_2e1cc4;
        case 0x2e1cd0u: goto label_2e1cd0;
        case 0x2e1cd8u: goto label_2e1cd8;
        case 0x2e1ce0u: goto label_2e1ce0;
        case 0x2e1ce8u: goto label_2e1ce8;
        case 0x2e1cf0u: goto label_2e1cf0;
        default: break;
    }

    ctx->pc = 0x2e1c10u;

    // 0x2e1c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e1c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e1c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e1c18: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2E1C18u;
    SET_GPR_U32(ctx, 31, 0x2E1C20u);
    ctx->pc = 0x2E1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1C18u;
    // 0x2e1c1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2E1C18u, 0x2E1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C20u;
label_2e1c20:
    // 0x2e1c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e1c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e1c24: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E1C24u;
    {
        const bool branch_taken_0x2e1c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1c24) {
            ctx->pc = 0x2E1C80u;
            goto label_2e1c80;
        }
    }
    ctx->pc = 0x2E1C2Cu;
    // 0x2e1c2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e1c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1c30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2E1C30u;
    {
        const bool branch_taken_0x2e1c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1c30) {
            ctx->pc = 0x2E1C60u;
            goto label_2e1c60;
        }
    }
    ctx->pc = 0x2E1C38u;
    // 0x2e1c38: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1C38u;
    {
        const bool branch_taken_0x2e1c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1c38) {
            ctx->pc = 0x2E1C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1C38u;
            // 0x2e1c3c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1C48u;
            goto label_2e1c48;
        }
    }
    ctx->pc = 0x2E1C40u;
    // 0x2e1c40: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2E1C40u;
    {
        const bool branch_taken_0x2e1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C40u;
        // 0x2e1c44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c40) {
            ctx->pc = 0x2E1CF4u;
            goto label_2e1cf4;
        }
    }
    ctx->pc = 0x2E1C48u;
label_2e1c48:
    // 0x2e1c48: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2E1C48u;
    SET_GPR_U32(ctx, 31, 0x2E1C50u);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2E1C48u, 0x2E1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C50u;
label_2e1c50:
    // 0x2e1c50: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x2E1C50u;
    SET_GPR_U32(ctx, 31, 0x2E1C58u);
    ctx->pc = 0x2E1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1C50u;
    // 0x2e1c54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x2E1C50u, 0x2E1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C58u;
label_2e1c58:
    // 0x2e1c58: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2E1C58u;
    {
        const bool branch_taken_0x2e1c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1c58) {
            ctx->pc = 0x2E1CF0u;
            goto label_2e1cf0;
        }
    }
    ctx->pc = 0x2E1C60u;
label_2e1c60:
    // 0x2e1c60: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E1C60u;
    SET_GPR_U32(ctx, 31, 0x2E1C68u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E1C60u, 0x2E1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C68u;
label_2e1c68:
    // 0x2e1c68: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2E1C68u;
    {
        const bool branch_taken_0x2e1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1c68) {
            ctx->pc = 0x2E1CF0u;
            goto label_2e1cf0;
        }
    }
    ctx->pc = 0x2E1C70u;
    // 0x2e1c70: 0xc0b8518  jal         func_2E1460
    ctx->pc = 0x2E1C70u;
    SET_GPR_U32(ctx, 31, 0x2E1C78u);
    ctx->pc = 0x2E1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1460u, 0x2E1C70u, 0x2E1C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C78u;
label_2e1c78:
    // 0x2e1c78: 0xc05d6a0  jal         func_175A80
    ctx->pc = 0x2E1C78u;
    SET_GPR_U32(ctx, 31, 0x2E1C80u);
    ctx->pc = 0x2E1C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1C78u;
    // 0x2e1c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A80u, 0x2E1C78u, 0x2E1C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C80u;
label_2e1c80:
    // 0x2e1c80: 0xc0b842c  jal         func_2E10B0
    ctx->pc = 0x2E1C80u;
    SET_GPR_U32(ctx, 31, 0x2E1C88u);
    ctx->pc = 0x2E10B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E10B0u, 0x2E1C80u, 0x2E1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C88u;
label_2e1c88:
    // 0x2e1c88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e1c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e1c8c: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E1C8Cu;
    {
        const bool branch_taken_0x2e1c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1c8c) {
            ctx->pc = 0x2E1C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1C8Cu;
            // 0x2e1c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1CE8u;
            goto label_2e1ce8;
        }
    }
    ctx->pc = 0x2E1C94u;
    // 0x2e1c94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e1c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e1c98: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2E1C98u;
    {
        const bool branch_taken_0x2e1c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1c98) {
            ctx->pc = 0x2E1C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1C98u;
            // 0x2e1c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1CD8u;
            goto label_2e1cd8;
        }
    }
    ctx->pc = 0x2E1CA0u;
    // 0x2e1ca0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1ca4: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1CA4u;
    {
        const bool branch_taken_0x2e1ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1ca4) {
            ctx->pc = 0x2E1CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1CA4u;
            // 0x2e1ca8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1CB4u;
            goto label_2e1cb4;
        }
    }
    ctx->pc = 0x2E1CACu;
    // 0x2e1cac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E1CACu;
    {
        const bool branch_taken_0x2e1cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1cac) {
            ctx->pc = 0x2E1CF0u;
            goto label_2e1cf0;
        }
    }
    ctx->pc = 0x2E1CB4u;
label_2e1cb4:
    // 0x2e1cb4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2E1CB4u;
    SET_GPR_U32(ctx, 31, 0x2E1CBCu);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2E1CB4u, 0x2E1CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CBCu;
label_2e1cbc:
    // 0x2e1cbc: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x2E1CBCu;
    SET_GPR_U32(ctx, 31, 0x2E1CC4u);
    ctx->pc = 0x2E1CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CBCu;
    // 0x2e1cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x2E1CBCu, 0x2E1CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CC4u;
label_2e1cc4:
    // 0x2e1cc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e1cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1cc8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x2E1CC8u;
    SET_GPR_U32(ctx, 31, 0x2E1CD0u);
    ctx->pc = 0x2E1CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CC8u;
    // 0x2e1ccc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x2E1CC8u, 0x2E1CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CD0u;
label_2e1cd0:
    // 0x2e1cd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E1CD0u;
    {
        const bool branch_taken_0x2e1cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1cd0) {
            ctx->pc = 0x2E1CF0u;
            goto label_2e1cf0;
        }
    }
    ctx->pc = 0x2E1CD8u;
label_2e1cd8:
    // 0x2e1cd8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x2E1CD8u;
    SET_GPR_U32(ctx, 31, 0x2E1CE0u);
    ctx->pc = 0x2E1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CD8u;
    // 0x2e1cdc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x2E1CD8u, 0x2E1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CE0u;
label_2e1ce0:
    // 0x2e1ce0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1CE0u;
    {
        const bool branch_taken_0x2e1ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ce0) {
            ctx->pc = 0x2E1CF0u;
            goto label_2e1cf0;
        }
    }
    ctx->pc = 0x2E1CE8u;
label_2e1ce8:
    // 0x2e1ce8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x2E1CE8u;
    SET_GPR_U32(ctx, 31, 0x2E1CF0u);
    ctx->pc = 0x2E1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CE8u;
    // 0x2e1cec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x2E1CE8u, 0x2E1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CF0u;
label_2e1cf0:
    // 0x2e1cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1cf4:
    // 0x2e1cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CF4u;
        // 0x2e1cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1CFCu;
    // 0x2e1cfc: 0x0  nop
    ctx->pc = 0x2e1cfcu;
    // NOP
    ctx->pc = 0x2e1d00u;
}
