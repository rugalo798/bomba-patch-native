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

// Function: sub_00158428
// Address: 0x158428 - 0x158498
void sub_00158428_0x158428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158428_0x158428");
#endif

    switch (ctx->pc) {
        case 0x158428u: goto label_158428;
        case 0x15842cu: goto label_15842c;
        case 0x158430u: goto label_158430;
        case 0x158434u: goto label_158434;
        case 0x158438u: goto label_158438;
        case 0x15843cu: goto label_15843c;
        case 0x158440u: goto label_158440;
        case 0x158444u: goto label_158444;
        case 0x158448u: goto label_158448;
        case 0x15844cu: goto label_15844c;
        case 0x158450u: goto label_158450;
        case 0x158454u: goto label_158454;
        case 0x158458u: goto label_158458;
        case 0x15845cu: goto label_15845c;
        case 0x158460u: goto label_158460;
        case 0x158464u: goto label_158464;
        case 0x158468u: goto label_158468;
        case 0x15846cu: goto label_15846c;
        case 0x158470u: goto label_158470;
        case 0x158474u: goto label_158474;
        case 0x158478u: goto label_158478;
        case 0x15847cu: goto label_15847c;
        case 0x158480u: goto label_158480;
        case 0x158484u: goto label_158484;
        case 0x158488u: goto label_158488;
        case 0x15848cu: goto label_15848c;
        case 0x158490u: goto label_158490;
        case 0x158494u: goto label_158494;
        default: break;
    }

    ctx->pc = 0x158428u;

label_158428:
    // 0x158428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15842c:
    // 0x15842c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15842cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_158430:
    // 0x158430: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_158434:
    // 0x158434: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_158438:
    // 0x158438: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x158438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_15843c:
    // 0x15843c: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_158440:
    if (ctx->pc == 0x158440u) {
        ctx->pc = 0x158440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15843Cu;
        // 0x158440: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158444u;
        goto label_158444;
    }
    ctx->pc = 0x15843Cu;
    {
        const bool branch_taken_0x15843c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x15843c) {
            ctx->pc = 0x158440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15843Cu;
            // 0x158440: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15848Cu;
            goto label_15848c;
        }
    }
    ctx->pc = 0x158444u;
label_158444:
    // 0x158444: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x158444u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_158448:
    // 0x158448: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_15844c:
    if (ctx->pc == 0x15844Cu) {
        ctx->pc = 0x15844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158448u;
        // 0x15844c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158450u;
        goto label_158450;
    }
    ctx->pc = 0x158448u;
    {
        const bool branch_taken_0x158448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158448) {
            ctx->pc = 0x15844Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158448u;
            // 0x15844c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15848Cu;
            goto label_15848c;
        }
    }
    ctx->pc = 0x158450u;
label_158450:
    // 0x158450: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x158450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_158454:
    // 0x158454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x158454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_158458:
    // 0x158458: 0x8c43b110  lw          $v1, -0x4EF0($v0)
    ctx->pc = 0x158458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947088)));
label_15845c:
    // 0x15845c: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
label_158460:
    if (ctx->pc == 0x158460u) {
        ctx->pc = 0x158460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15845Cu;
        // 0x158460: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158464u;
        goto label_158464;
    }
    ctx->pc = 0x15845Cu;
    {
        const bool branch_taken_0x15845c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x15845c) {
            ctx->pc = 0x158460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15845Cu;
            // 0x158460: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158478u;
            goto label_158478;
        }
    }
    ctx->pc = 0x158464u;
label_158464:
    // 0x158464: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x158464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_158468:
    // 0x158468: 0xc055aac  jal         func_156AB0
label_15846c:
    if (ctx->pc == 0x15846Cu) {
        ctx->pc = 0x15846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158468u;
        // 0x15846c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158470u;
        goto label_158470;
    }
    ctx->pc = 0x158468u;
    SET_GPR_U32(ctx, 31, 0x158470u);
    ctx->pc = 0x15846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158468u;
    // 0x15846c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156AB0u, 0x158468u, 0x158470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158470u;
label_158470:
    // 0x158470: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x158470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_158474:
    // 0x158474: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x158474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_158478:
    // 0x158478: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x158478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_15847c:
    // 0x15847c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x15847cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_158480:
    // 0x158480: 0x40f809  jalr        $v0
label_158484:
    if (ctx->pc == 0x158484u) {
        ctx->pc = 0x158484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158480u;
        // 0x158484: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158488u;
        goto label_158488;
    }
    ctx->pc = 0x158480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x158488u);
        ctx->pc = 0x158484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158480u;
        // 0x158484: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158480u, 0x158488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x158488u;
label_158488:
    // 0x158488: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158488u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15848c:
    // 0x15848c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15848cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_158490:
    // 0x158490: 0x3e00008  jr          $ra
label_158494:
    if (ctx->pc == 0x158494u) {
        ctx->pc = 0x158494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158490u;
        // 0x158494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158498u;
        goto label_fallthrough_0x158490;
    }
    ctx->pc = 0x158490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158490u;
        // 0x158494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x158490:
    ctx->pc = 0x158498u;
}
