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

// Function: sub_002EB4E0
// Address: 0x2eb4e0 - 0x2eb5c0
void sub_002EB4E0_0x2eb4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB4E0_0x2eb4e0");
#endif

    switch (ctx->pc) {
        case 0x2eb4fcu: goto label_2eb4fc;
        case 0x2eb518u: goto label_2eb518;
        case 0x2eb534u: goto label_2eb534;
        case 0x2eb550u: goto label_2eb550;
        case 0x2eb568u: goto label_2eb568;
        case 0x2eb5a4u: goto label_2eb5a4;
        default: break;
    }

    ctx->pc = 0x2eb4e0u;

    // 0x2eb4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eb4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eb4e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eb4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eb4e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eb4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eb4ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eb4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eb4f0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eb4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eb4f4: 0xc0bac1c  jal         func_2EB070
    ctx->pc = 0x2EB4F4u;
    SET_GPR_U32(ctx, 31, 0x2EB4FCu);
    ctx->pc = 0x2EB4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB4F4u;
    // 0x2eb4f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EB070u, 0x2EB4F4u, 0x2EB4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB4FCu;
label_2eb4fc:
    // 0x2eb4fc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2eb4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2eb500: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eb500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb504: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eb504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb508: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB508u;
    {
        const bool branch_taken_0x2eb508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eb508) {
            ctx->pc = 0x2EB518u;
            goto label_2eb518;
        }
    }
    ctx->pc = 0x2EB510u;
    // 0x2eb510: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2EB510u;
    {
        const bool branch_taken_0x2eb510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB510u;
        // 0x2eb514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb510) {
            ctx->pc = 0x2EB5A8u;
            goto label_2eb5a8;
        }
    }
    ctx->pc = 0x2EB518u;
label_2eb518:
    // 0x2eb518: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eb518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eb51c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb51cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eb520: 0x24426e40  addiu       $v0, $v0, 0x6E40
    ctx->pc = 0x2eb520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28224));
    // 0x2eb524: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb528: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2eb528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eb52c: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EB52Cu;
    SET_GPR_U32(ctx, 31, 0x2EB534u);
    ctx->pc = 0x2EB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB52Cu;
    // 0x2eb530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EB52Cu, 0x2EB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB534u;
label_2eb534:
    // 0x2eb534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb538: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB538u;
    {
        const bool branch_taken_0x2eb538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eb538) {
            ctx->pc = 0x2EB53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB538u;
            // 0x2eb53c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB550u;
            goto label_2eb550;
        }
    }
    ctx->pc = 0x2EB540u;
    // 0x2eb540: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2eb540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb544: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eb544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb548: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2EB548u;
    {
        const bool branch_taken_0x2eb548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB548u;
        // 0x2eb54c: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb548) {
            ctx->pc = 0x2EB5A8u;
            goto label_2eb5a8;
        }
    }
    ctx->pc = 0x2EB550u;
label_2eb550:
    // 0x2eb550: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eb550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eb554: 0x24426e40  addiu       $v0, $v0, 0x6E40
    ctx->pc = 0x2eb554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28224));
    // 0x2eb558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eb55c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb560: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EB560u;
    SET_GPR_U32(ctx, 31, 0x2EB568u);
    ctx->pc = 0x2EB564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB560u;
    // 0x2eb564: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EB560u, 0x2EB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB568u;
label_2eb568:
    // 0x2eb568: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x2eb568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eb56c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2eb56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2eb570: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eb570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eb574: 0x24636e40  addiu       $v1, $v1, 0x6E40
    ctx->pc = 0x2eb574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28224));
    // 0x2eb578: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eb578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eb57c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eb580: 0x24a5b3e0  addiu       $a1, $a1, -0x4C20
    ctx->pc = 0x2eb580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947808));
    // 0x2eb584: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2eb584u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2eb588: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2eb588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2eb58c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2eb58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2eb590: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2eb590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2eb594: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2eb594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
    // 0x2eb598: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2eb598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2eb59c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EB59Cu;
    SET_GPR_U32(ctx, 31, 0x2EB5A4u);
    ctx->pc = 0x2EB5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB59Cu;
    // 0x2eb5a0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EB59Cu, 0x2EB5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB5A4u;
label_2eb5a4:
    // 0x2eb5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb5a8:
    // 0x2eb5a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eb5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eb5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eb5b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eb5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB5B4u;
        // 0x2eb5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB5BCu;
    // 0x2eb5bc: 0x0  nop
    ctx->pc = 0x2eb5bcu;
    // NOP
    ctx->pc = 0x2eb5c0u;
}
