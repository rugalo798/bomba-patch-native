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

// Function: sub_002B8E70
// Address: 0x2b8e70 - 0x2b8f30
void sub_002B8E70_0x2b8e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8E70_0x2b8e70");
#endif

    switch (ctx->pc) {
        case 0x2b8e8cu: goto label_2b8e8c;
        case 0x2b8e94u: goto label_2b8e94;
        case 0x2b8e9cu: goto label_2b8e9c;
        case 0x2b8ea4u: goto label_2b8ea4;
        case 0x2b8eacu: goto label_2b8eac;
        case 0x2b8ec4u: goto label_2b8ec4;
        case 0x2b8eccu: goto label_2b8ecc;
        case 0x2b8ed8u: goto label_2b8ed8;
        case 0x2b8ee0u: goto label_2b8ee0;
        case 0x2b8ee8u: goto label_2b8ee8;
        case 0x2b8ef0u: goto label_2b8ef0;
        case 0x2b8f08u: goto label_2b8f08;
        case 0x2b8f10u: goto label_2b8f10;
        default: break;
    }

    ctx->pc = 0x2b8e70u;

    // 0x2b8e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8e78: 0x8f829da8  lw          $v0, -0x6258($gp)
    ctx->pc = 0x2b8e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942120)));
    // 0x2b8e7c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B8E7Cu;
    {
        const bool branch_taken_0x2b8e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8e7c) {
            ctx->pc = 0x2B8E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8E7Cu;
            // 0x2b8e80: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8ED8u;
            goto label_2b8ed8;
        }
    }
    ctx->pc = 0x2B8E84u;
    // 0x2b8e84: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8E84u;
    SET_GPR_U32(ctx, 31, 0x2B8E8Cu);
    ctx->pc = 0x2B8E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E84u;
    // 0x2b8e88: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8E84u, 0x2B8E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E8Cu;
label_2b8e8c:
    // 0x2b8e8c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8E8Cu;
    SET_GPR_U32(ctx, 31, 0x2B8E94u);
    ctx->pc = 0x2B8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E8Cu;
    // 0x2b8e90: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8E8Cu, 0x2B8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E94u;
label_2b8e94:
    // 0x2b8e94: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8E94u;
    SET_GPR_U32(ctx, 31, 0x2B8E9Cu);
    ctx->pc = 0x2B8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E94u;
    // 0x2b8e98: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8E94u, 0x2B8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E9Cu;
label_2b8e9c:
    // 0x2b8e9c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8E9Cu;
    SET_GPR_U32(ctx, 31, 0x2B8EA4u);
    ctx->pc = 0x2B8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E9Cu;
    // 0x2b8ea0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8E9Cu, 0x2B8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EA4u;
label_2b8ea4:
    // 0x2b8ea4: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8EA4u;
    SET_GPR_U32(ctx, 31, 0x2B8EACu);
    ctx->pc = 0x2B8EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8EA4u;
    // 0x2b8ea8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8EA4u, 0x2B8EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EACu;
label_2b8eac:
    // 0x2b8eac: 0x3c0500e1  lui         $a1, 0xE1
    ctx->pc = 0x2b8eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)225 << 16));
    // 0x2b8eb0: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x2b8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x2b8eb4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8eb8: 0x24a5a000  addiu       $a1, $a1, -0x6000
    ctx->pc = 0x2b8eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942720));
    // 0x2b8ebc: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8EBCu;
    SET_GPR_U32(ctx, 31, 0x2B8EC4u);
    ctx->pc = 0x2B8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8EBCu;
    // 0x2b8ec0: 0x3446e000  ori         $a2, $v0, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8EBCu, 0x2B8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EC4u;
label_2b8ec4:
    // 0x2b8ec4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8EC4u;
    SET_GPR_U32(ctx, 31, 0x2B8ECCu);
    ctx->pc = 0x2B8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8EC4u;
    // 0x2b8ec8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8EC4u, 0x2B8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8ECCu;
label_2b8ecc:
    // 0x2b8ecc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8ed0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8ED0u;
    {
        const bool branch_taken_0x2b8ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8ED0u;
        // 0x2b8ed4: 0xa383a018  sb          $v1, -0x5FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942744), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ed0) {
            ctx->pc = 0x2B8F18u;
            goto label_2b8f18;
        }
    }
    ctx->pc = 0x2B8ED8u;
label_2b8ed8:
    // 0x2b8ed8: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8ED8u;
    SET_GPR_U32(ctx, 31, 0x2B8EE0u);
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8ED8u, 0x2B8EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EE0u;
label_2b8ee0:
    // 0x2b8ee0: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8EE0u;
    SET_GPR_U32(ctx, 31, 0x2B8EE8u);
    ctx->pc = 0x2B8EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8EE0u;
    // 0x2b8ee4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8EE0u, 0x2B8EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EE8u;
label_2b8ee8:
    // 0x2b8ee8: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8EE8u;
    SET_GPR_U32(ctx, 31, 0x2B8EF0u);
    ctx->pc = 0x2B8EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8EE8u;
    // 0x2b8eec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8EE8u, 0x2B8EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8EF0u;
label_2b8ef0:
    // 0x2b8ef0: 0x3c0500e1  lui         $a1, 0xE1
    ctx->pc = 0x2b8ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)225 << 16));
    // 0x2b8ef4: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x2b8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x2b8ef8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8efc: 0x24a5a000  addiu       $a1, $a1, -0x6000
    ctx->pc = 0x2b8efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942720));
    // 0x2b8f00: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8F00u;
    SET_GPR_U32(ctx, 31, 0x2B8F08u);
    ctx->pc = 0x2B8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F00u;
    // 0x2b8f04: 0x3446e000  ori         $a2, $v0, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8F00u, 0x2B8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F08u;
label_2b8f08:
    // 0x2b8f08: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8F08u;
    SET_GPR_U32(ctx, 31, 0x2B8F10u);
    ctx->pc = 0x2B8F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F08u;
    // 0x2b8f0c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8F08u, 0x2B8F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F10u;
label_2b8f10:
    // 0x2b8f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8f14: 0xa383a018  sb          $v1, -0x5FE8($gp)
    ctx->pc = 0x2b8f14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942744), (uint8_t)GPR_U32(ctx, 3));
label_2b8f18:
    // 0x2b8f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F1Cu;
        // 0x2b8f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8F24u;
    // 0x2b8f24: 0x0  nop
    ctx->pc = 0x2b8f24u;
    // NOP
    // 0x2b8f28: 0x0  nop
    ctx->pc = 0x2b8f28u;
    // NOP
    // 0x2b8f2c: 0x0  nop
    ctx->pc = 0x2b8f2cu;
    // NOP
    ctx->pc = 0x2b8f30u;
}
