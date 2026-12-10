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

// Function: sub_00287340
// Address: 0x287340 - 0x287450
void sub_00287340_0x287340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287340_0x287340");
#endif

    switch (ctx->pc) {
        case 0x2873c0u: goto label_2873c0;
        case 0x287440u: goto label_287440;
        default: break;
    }

    ctx->pc = 0x287340u;

    // 0x287340: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287344: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287348: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287348u;
    {
        const bool branch_taken_0x287348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287348) {
            ctx->pc = 0x28734Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287348u;
            // 0x28734c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287354u;
            goto label_287354;
        }
    }
    ctx->pc = 0x287350u;
    // 0x287350: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287354:
    // 0x287354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287358: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287358u;
    {
        const bool branch_taken_0x287358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287358) {
            ctx->pc = 0x28735Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287358u;
            // 0x28735c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287368u;
            goto label_287368;
        }
    }
    ctx->pc = 0x287360u;
    // 0x287360: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287364: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x287364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_287368:
    // 0x287368: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287368u;
    {
        const bool branch_taken_0x287368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287368) {
            ctx->pc = 0x28736Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287368u;
            // 0x28736c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287374u;
            goto label_287374;
        }
    }
    ctx->pc = 0x287370u;
    // 0x287370: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287374:
    // 0x287374: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x287374u;
    {
        const bool branch_taken_0x287374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x287374) {
            ctx->pc = 0x287378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287374u;
            // 0x287378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287444u;
            goto label_287444;
        }
    }
    ctx->pc = 0x28737Cu;
    // 0x28737c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28737cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287380: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287384: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287384u;
    {
        const bool branch_taken_0x287384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287384) {
            ctx->pc = 0x287388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287384u;
            // 0x287388: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287390u;
            goto label_287390;
        }
    }
    ctx->pc = 0x28738Cu;
    // 0x28738c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28738cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287390:
    // 0x287390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287394: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287394u;
    {
        const bool branch_taken_0x287394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287394) {
            ctx->pc = 0x287398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287394u;
            // 0x287398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2873A4u;
            goto label_2873a4;
        }
    }
    ctx->pc = 0x28739Cu;
    // 0x28739c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28739cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2873a0: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x2873a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_2873a4:
    // 0x2873a4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2873A4u;
    {
        const bool branch_taken_0x2873a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2873a4) {
            ctx->pc = 0x2873A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2873A4u;
            // 0x2873a8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2873B0u;
            goto label_2873b0;
        }
    }
    ctx->pc = 0x2873ACu;
    // 0x2873ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2873acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2873b0:
    // 0x2873b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2873B0u;
    {
        const bool branch_taken_0x2873b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2873b0) {
            ctx->pc = 0x2873C0u;
            goto label_2873c0;
        }
    }
    ctx->pc = 0x2873B8u;
    // 0x2873b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2873B8u;
    {
        const bool branch_taken_0x2873b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2873BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2873B8u;
        // 0x2873bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2873b8) {
            ctx->pc = 0x2873ECu;
            goto label_2873ec;
        }
    }
    ctx->pc = 0x2873C0u;
label_2873c0:
    // 0x2873c0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2873c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2873c4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2873c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2873c8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2873C8u;
    {
        const bool branch_taken_0x2873c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2873c8) {
            ctx->pc = 0x2873CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2873C8u;
            // 0x2873cc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2873D4u;
            goto label_2873d4;
        }
    }
    ctx->pc = 0x2873D0u;
    // 0x2873d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2873d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2873d4:
    // 0x2873d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2873d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2873d8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2873D8u;
    {
        const bool branch_taken_0x2873d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2873d8) {
            ctx->pc = 0x2873DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2873D8u;
            // 0x2873dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2873E8u;
            goto label_2873e8;
        }
    }
    ctx->pc = 0x2873E0u;
    // 0x2873e0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2873e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2873e4: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x2873e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_2873e8:
    // 0x2873e8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2873e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_2873ec:
    // 0x2873ec: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2873ECu;
    {
        const bool branch_taken_0x2873ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2873ec) {
            ctx->pc = 0x2873F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2873ECu;
            // 0x2873f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287444u;
            goto label_287444;
        }
    }
    ctx->pc = 0x2873F4u;
    // 0x2873f4: 0x4800012  bltz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2873F4u;
    {
        const bool branch_taken_0x2873f4 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2873f4) {
            ctx->pc = 0x287440u;
            goto label_287440;
        }
    }
    ctx->pc = 0x2873FCu;
    // 0x2873fc: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2873fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x287400: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x287400u;
    {
        const bool branch_taken_0x287400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x287400) {
            ctx->pc = 0x287440u;
            goto label_287440;
        }
    }
    ctx->pc = 0x287408u;
    // 0x287408: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28740c: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x28740cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287410: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287410u;
    {
        const bool branch_taken_0x287410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287410) {
            ctx->pc = 0x287414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287410u;
            // 0x287414: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28741Cu;
            goto label_28741c;
        }
    }
    ctx->pc = 0x287418u;
    // 0x287418: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28741c:
    // 0x28741c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287420: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287420u;
    {
        const bool branch_taken_0x287420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287420) {
            ctx->pc = 0x287424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287420u;
            // 0x287424: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287430u;
            goto label_287430;
        }
    }
    ctx->pc = 0x287428u;
    // 0x287428: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x287428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28742c: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x28742cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_287430:
    // 0x287430: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x287430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x287434: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x287434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x287438: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287438u;
    {
        const bool branch_taken_0x287438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287438u;
        // 0x28743c: 0x84420002  lh          $v0, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287438) {
            ctx->pc = 0x287444u;
            goto label_287444;
        }
    }
    ctx->pc = 0x287440u;
label_287440:
    // 0x287440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287444:
    // 0x287444: 0x3e00008  jr          $ra
    ctx->pc = 0x287444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28744Cu;
    // 0x28744c: 0x0  nop
    ctx->pc = 0x28744cu;
    // NOP
    ctx->pc = 0x287450u;
}
