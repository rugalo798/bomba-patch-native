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

// Function: sub_001BF420
// Address: 0x1bf420 - 0x1bf4e0
void sub_001BF420_0x1bf420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF420_0x1bf420");
#endif

    switch (ctx->pc) {
        case 0x1bf450u: goto label_1bf450;
        case 0x1bf460u: goto label_1bf460;
        default: break;
    }

    ctx->pc = 0x1bf420u;

    // 0x1bf420: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bf420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf424: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1bf424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1bf428: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BF428u;
    {
        const bool branch_taken_0x1bf428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF428u;
        // 0x1bf42c: 0x30a30001  andi        $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf428) {
            ctx->pc = 0x1BF460u;
            goto label_1bf460;
        }
    }
    ctx->pc = 0x1BF430u;
    // 0x1bf430: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BF430u;
    {
        const bool branch_taken_0x1bf430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF430u;
        // 0x1bf434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf430) {
            ctx->pc = 0x1BF4D4u;
            goto label_1bf4d4;
        }
    }
    ctx->pc = 0x1BF438u;
    // 0x1bf438: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x1bf438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1bf43c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF43Cu;
    {
        const bool branch_taken_0x1bf43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF43Cu;
        // 0x1bf440: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf43c) {
            ctx->pc = 0x1BF450u;
            goto label_1bf450;
        }
    }
    ctx->pc = 0x1BF444u;
    // 0x1bf444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf448: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF448u;
        // 0x1bf44c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF450u;
label_1bf450:
    // 0x1bf450: 0x51882  srl         $v1, $a1, 2
    ctx->pc = 0x1bf450u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x1bf454: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bf454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf458: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF458u;
        // 0x1bf45c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF460u;
label_1bf460:
    // 0x1bf460: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1bf460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bf464: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF464u;
    {
        const bool branch_taken_0x1bf464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF464u;
        // 0x1bf468: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf464) {
            ctx->pc = 0x1BF474u;
            goto label_1bf474;
        }
    }
    ctx->pc = 0x1BF46Cu;
    // 0x1bf46c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1bf46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf470: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1bf470u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
label_1bf474:
    // 0x1bf474: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1bf474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bf478: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF478u;
    {
        const bool branch_taken_0x1bf478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF478u;
        // 0x1bf47c: 0x30a2000f  andi        $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf478) {
            ctx->pc = 0x1BF48Cu;
            goto label_1bf48c;
        }
    }
    ctx->pc = 0x1BF480u;
    // 0x1bf480: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1bf480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1bf484: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x1bf484u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x1bf488: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1bf488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_1bf48c:
    // 0x1bf48c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF48Cu;
    {
        const bool branch_taken_0x1bf48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF48Cu;
        // 0x1bf490: 0x30a20003  andi        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf48c) {
            ctx->pc = 0x1BF4A0u;
            goto label_1bf4a0;
        }
    }
    ctx->pc = 0x1BF494u;
    // 0x1bf494: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1bf494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1bf498: 0x52902  srl         $a1, $a1, 4
    ctx->pc = 0x1bf498u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x1bf49c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x1bf49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_1bf4a0:
    // 0x1bf4a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF4A0u;
    {
        const bool branch_taken_0x1bf4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4A0u;
        // 0x1bf4a4: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4a0) {
            ctx->pc = 0x1BF4B4u;
            goto label_1bf4b4;
        }
    }
    ctx->pc = 0x1BF4A8u;
    // 0x1bf4a8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1bf4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1bf4ac: 0x52882  srl         $a1, $a1, 2
    ctx->pc = 0x1bf4acu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x1bf4b0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1bf4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1bf4b4:
    // 0x1bf4b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF4B4u;
    {
        const bool branch_taken_0x1bf4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4b4) {
            ctx->pc = 0x1BF4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF4B4u;
            // 0x1bf4b8: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF4D0u;
            goto label_1bf4d0;
        }
    }
    ctx->pc = 0x1BF4BCu;
    // 0x1bf4bc: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1bf4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1bf4c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf4c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF4C4u;
    {
        const bool branch_taken_0x1bf4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF4C4u;
        // 0x1bf4c8: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf4c4) {
            ctx->pc = 0x1BF4D4u;
            goto label_1bf4d4;
        }
    }
    ctx->pc = 0x1BF4CCu;
    // 0x1bf4cc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1bf4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_1bf4d0:
    // 0x1bf4d0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1bf4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1bf4d4:
    // 0x1bf4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF4DCu;
    // 0x1bf4dc: 0x0  nop
    ctx->pc = 0x1bf4dcu;
    // NOP
    ctx->pc = 0x1bf4e0u;
}
