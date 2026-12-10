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

// Function: sub_003098B0
// Address: 0x3098b0 - 0x3099d0
void sub_003098B0_0x3098b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003098B0_0x3098b0");
#endif

    switch (ctx->pc) {
        case 0x309920u: goto label_309920;
        case 0x309938u: goto label_309938;
        case 0x309950u: goto label_309950;
        case 0x309980u: goto label_309980;
        case 0x309994u: goto label_309994;
        case 0x3099a8u: goto label_3099a8;
        default: break;
    }

    ctx->pc = 0x3098b0u;

    // 0x3098b0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3098b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3098b4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x3098b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3098b8: 0x10a30040  beq         $a1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x3098B8u;
    {
        const bool branch_taken_0x3098b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x3098BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3098B8u;
        // 0x3098bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3098b8) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x3098C0u;
    // 0x3098c0: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x3098c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3098c4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x3098c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3098c8: 0x10a30021  beq         $a1, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x3098C8u;
    {
        const bool branch_taken_0x3098c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3098c8) {
            ctx->pc = 0x309950u;
            goto label_309950;
        }
    }
    ctx->pc = 0x3098D0u;
    // 0x3098d0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x3098d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3098d4: 0x10a30018  beq         $a1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x3098D4u;
    {
        const bool branch_taken_0x3098d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3098d4) {
            ctx->pc = 0x309938u;
            goto label_309938;
        }
    }
    ctx->pc = 0x3098DCu;
    // 0x3098dc: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x3098dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x3098e0: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3098E0u;
    {
        const bool branch_taken_0x3098e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3098e0) {
            ctx->pc = 0x309938u;
            goto label_309938;
        }
    }
    ctx->pc = 0x3098E8u;
    // 0x3098e8: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x3098e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3098ec: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3098ECu;
    {
        const bool branch_taken_0x3098ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3098ec) {
            ctx->pc = 0x309938u;
            goto label_309938;
        }
    }
    ctx->pc = 0x3098F4u;
    // 0x3098f4: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x3098f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x3098f8: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3098F8u;
    {
        const bool branch_taken_0x3098f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3098f8) {
            ctx->pc = 0x309938u;
            goto label_309938;
        }
    }
    ctx->pc = 0x309900u;
    // 0x309900: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x309900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309904: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x309904u;
    {
        const bool branch_taken_0x309904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x309904) {
            ctx->pc = 0x309920u;
            goto label_309920;
        }
    }
    ctx->pc = 0x30990Cu;
    // 0x30990c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x30990cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x309910: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x309910u;
    {
        const bool branch_taken_0x309910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x309910) {
            ctx->pc = 0x309920u;
            goto label_309920;
        }
    }
    ctx->pc = 0x309918u;
    // 0x309918: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x309918u;
    {
        const bool branch_taken_0x309918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x309918) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309920u;
label_309920:
    // 0x309920: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x309920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x309924: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x309924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x309928: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x309928u;
    {
        const bool branch_taken_0x309928 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x309928) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309930u;
    // 0x309930: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x309930u;
    {
        const bool branch_taken_0x309930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309930u;
        // 0x309934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309930) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309938u;
label_309938:
    // 0x309938: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x309938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x30993c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30993cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309940: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x309940u;
    {
        const bool branch_taken_0x309940 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x309940) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309948u;
    // 0x309948: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x309948u;
    {
        const bool branch_taken_0x309948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309948u;
        // 0x30994c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309948) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309950u;
label_309950:
    // 0x309950: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x309950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x309954: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x309954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x309958: 0x10e60013  beq         $a3, $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x309958u;
    {
        const bool branch_taken_0x309958 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x309958) {
            ctx->pc = 0x3099A8u;
            goto label_3099a8;
        }
    }
    ctx->pc = 0x309960u;
    // 0x309960: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x309960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x309964: 0x10e5000b  beq         $a3, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x309964u;
    {
        const bool branch_taken_0x309964 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x309964) {
            ctx->pc = 0x309994u;
            goto label_309994;
        }
    }
    ctx->pc = 0x30996Cu;
    // 0x30996c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x30996cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309970: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x309970u;
    {
        const bool branch_taken_0x309970 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x309970) {
            ctx->pc = 0x309980u;
            goto label_309980;
        }
    }
    ctx->pc = 0x309978u;
    // 0x309978: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x309978u;
    {
        const bool branch_taken_0x309978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x309978) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309980u;
label_309980:
    // 0x309980: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x309980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x309984: 0x1466000d  bne         $v1, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x309984u;
    {
        const bool branch_taken_0x309984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x309984) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x30998Cu;
    // 0x30998c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x30998Cu;
    {
        const bool branch_taken_0x30998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30998Cu;
        // 0x309990: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30998c) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x309994u;
label_309994:
    // 0x309994: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x309994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x309998: 0x14650008  bne         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x309998u;
    {
        const bool branch_taken_0x309998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x309998) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x3099A0u;
    // 0x3099a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3099A0u;
    {
        const bool branch_taken_0x3099a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3099A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3099A0u;
        // 0x3099a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3099a0) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x3099A8u;
label_3099a8:
    // 0x3099a8: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x3099a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3099ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3099acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3099b0: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3099B0u;
    {
        const bool branch_taken_0x3099b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3099b0) {
            ctx->pc = 0x3099BCu;
            goto label_3099bc;
        }
    }
    ctx->pc = 0x3099B8u;
    // 0x3099b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3099b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3099bc:
    // 0x3099bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3099BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3099BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3099C4u;
    // 0x3099c4: 0x0  nop
    ctx->pc = 0x3099c4u;
    // NOP
    // 0x3099c8: 0x0  nop
    ctx->pc = 0x3099c8u;
    // NOP
    // 0x3099cc: 0x0  nop
    ctx->pc = 0x3099ccu;
    // NOP
    ctx->pc = 0x3099d0u;
}
