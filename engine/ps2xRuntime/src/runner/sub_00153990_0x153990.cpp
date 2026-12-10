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

// Function: sub_00153990
// Address: 0x153990 - 0x153a38
void sub_00153990_0x153990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153990_0x153990");
#endif

    switch (ctx->pc) {
        case 0x1539c0u: goto label_1539c0;
        case 0x1539c8u: goto label_1539c8;
        case 0x153a00u: goto label_153a00;
        case 0x153a20u: goto label_153a20;
        case 0x153a28u: goto label_153a28;
        case 0x153a30u: goto label_153a30;
        default: break;
    }

    ctx->pc = 0x153990u;

    // 0x153990: 0x8082000e  lb          $v0, 0xE($a0)
    ctx->pc = 0x153990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x153994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153998: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x153998u;
    {
        const bool branch_taken_0x153998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153998u;
        // 0x15399c: 0x9085000e  lbu         $a1, 0xE($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153998) {
            ctx->pc = 0x1539ACu;
            goto label_1539ac;
        }
    }
    ctx->pc = 0x1539A0u;
    // 0x1539a0: 0x8c8300e8  lw          $v1, 0xE8($a0)
    ctx->pc = 0x1539a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x1539a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1539A4u;
    {
        const bool branch_taken_0x1539a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1539A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539A4u;
        // 0x1539a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539a4) {
            ctx->pc = 0x1539B4u;
            goto label_1539b4;
        }
    }
    ctx->pc = 0x1539ACu;
label_1539ac:
    // 0x1539ac: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x1539acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1539b0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1539b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1539b4:
    // 0x1539b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1539B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1539B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1539BCu;
    // 0x1539bc: 0x0  nop
    ctx->pc = 0x1539bcu;
    // NOP
label_1539c0:
    // 0x1539c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1539C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1539C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539C0u;
        // 0x1539c4: 0x8082000d  lb          $v0, 0xD($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1539C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1539C8u;
label_1539c8:
    // 0x1539c8: 0x84850098  lh          $a1, 0x98($a0)
    ctx->pc = 0x1539c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x1539cc: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1539CCu;
    {
        const bool branch_taken_0x1539cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1539D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539CCu;
        // 0x1539d0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539cc) {
            ctx->pc = 0x153A20u;
            goto label_153a20;
        }
    }
    ctx->pc = 0x1539D4u;
    // 0x1539d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1539d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1539d8: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1539D8u;
    {
        const bool branch_taken_0x1539d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1539DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539D8u;
        // 0x1539dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539d8) {
            ctx->pc = 0x153A00u;
            goto label_153a00;
        }
    }
    ctx->pc = 0x1539E0u;
    // 0x1539e0: 0x8483009c  lh          $v1, 0x9C($a0)
    ctx->pc = 0x1539e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x1539e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1539e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1539e8: 0x1065000d  beq         $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1539E8u;
    {
        const bool branch_taken_0x1539e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1539ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539E8u;
        // 0x1539ec: 0x38640001  xori        $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539e8) {
            ctx->pc = 0x153A20u;
            goto label_153a20;
        }
    }
    ctx->pc = 0x1539F0u;
    // 0x1539f0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1539f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1539f4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1539f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1539f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1539F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1539FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539F8u;
        // 0x1539fc: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1539F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A00u;
label_153a00:
    // 0x153a00: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x153A00u;
    {
        const bool branch_taken_0x153a00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x153a00) {
            ctx->pc = 0x153A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153A00u;
            // 0x153a04: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153A20u;
            goto label_153a20;
        }
    }
    ctx->pc = 0x153A08u;
    // 0x153a08: 0x8483009c  lh          $v1, 0x9C($a0)
    ctx->pc = 0x153a08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x153a0c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x153a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153a10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x153a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x153a14: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x153a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x153a18: 0x3e00008  jr          $ra
    ctx->pc = 0x153A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A18u;
        // 0x153a1c: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A20u;
label_153a20:
    // 0x153a20: 0x3e00008  jr          $ra
    ctx->pc = 0x153A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A28u;
label_153a28:
    // 0x153a28: 0x3e00008  jr          $ra
    ctx->pc = 0x153A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A28u;
        // 0x153a2c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A30u;
label_153a30:
    // 0x153a30: 0x3e00008  jr          $ra
    ctx->pc = 0x153A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A30u;
        // 0x153a34: 0x8082000f  lb          $v0, 0xF($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A38u;
}
