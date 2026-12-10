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

// Function: sub_001B90F0
// Address: 0x1b90f0 - 0x1b9220
void sub_001B90F0_0x1b90f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B90F0_0x1b90f0");
#endif

    switch (ctx->pc) {
        case 0x1b9134u: goto label_1b9134;
        case 0x1b913cu: goto label_1b913c;
        case 0x1b914cu: goto label_1b914c;
        case 0x1b9154u: goto label_1b9154;
        case 0x1b915cu: goto label_1b915c;
        case 0x1b9164u: goto label_1b9164;
        case 0x1b9174u: goto label_1b9174;
        case 0x1b917cu: goto label_1b917c;
        case 0x1b918cu: goto label_1b918c;
        case 0x1b919cu: goto label_1b919c;
        case 0x1b91acu: goto label_1b91ac;
        case 0x1b91b4u: goto label_1b91b4;
        case 0x1b91c4u: goto label_1b91c4;
        case 0x1b91d4u: goto label_1b91d4;
        case 0x1b91dcu: goto label_1b91dc;
        case 0x1b91e4u: goto label_1b91e4;
        case 0x1b91ecu: goto label_1b91ec;
        case 0x1b91fcu: goto label_1b91fc;
        default: break;
    }

    ctx->pc = 0x1b90f0u;

    // 0x1b90f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b90f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b90f4: 0x8f839c30  lw          $v1, -0x63D0($gp)
    ctx->pc = 0x1b90f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941744)));
    // 0x1b90f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b90f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b90fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b90fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9100: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9104: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1B9104u;
    {
        const bool branch_taken_0x1b9104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9104u;
        // 0x1b9108: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9104) {
            ctx->pc = 0x1B91FCu;
            goto label_1b91fc;
        }
    }
    ctx->pc = 0x1B910Cu;
    // 0x1b910c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b910cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9110: 0x10640026  beq         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B9110u;
    {
        const bool branch_taken_0x1b9110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b9110) {
            ctx->pc = 0x1B91ACu;
            goto label_1b91ac;
        }
    }
    ctx->pc = 0x1B9118u;
    // 0x1b9118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b911c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B911Cu;
    {
        const bool branch_taken_0x1b911c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b911c) {
            ctx->pc = 0x1B9174u;
            goto label_1b9174;
        }
    }
    ctx->pc = 0x1B9124u;
    // 0x1b9124: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9124u;
    {
        const bool branch_taken_0x1b9124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9124) {
            ctx->pc = 0x1B9134u;
            goto label_1b9134;
        }
    }
    ctx->pc = 0x1B912Cu;
    // 0x1b912c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1B912Cu;
    {
        const bool branch_taken_0x1b912c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B912Cu;
        // 0x1b9130: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b912c) {
            ctx->pc = 0x1B9208u;
            goto label_1b9208;
        }
    }
    ctx->pc = 0x1B9134u;
label_1b9134:
    // 0x1b9134: 0xc06e7c0  jal         func_1B9F00
    ctx->pc = 0x1B9134u;
    SET_GPR_U32(ctx, 31, 0x1B913Cu);
    ctx->pc = 0x1B9F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F00u, 0x1B9134u, 0x1B913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B913Cu;
label_1b913c:
    // 0x1b913c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B913Cu;
    {
        const bool branch_taken_0x1b913c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b913c) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B9144u;
    // 0x1b9144: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x1B9144u;
    SET_GPR_U32(ctx, 31, 0x1B914Cu);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x1B9144u, 0x1B914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B914Cu;
label_1b914c:
    // 0x1b914c: 0xc0ae404  jal         func_2B9010
    ctx->pc = 0x1B914Cu;
    SET_GPR_U32(ctx, 31, 0x1B9154u);
    ctx->pc = 0x2B9010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9010u, 0x1B914Cu, 0x1B9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9154u;
label_1b9154:
    // 0x1b9154: 0xc0970bc  jal         func_25C2F0
    ctx->pc = 0x1B9154u;
    SET_GPR_U32(ctx, 31, 0x1B915Cu);
    ctx->pc = 0x25C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C2F0u, 0x1B9154u, 0x1B915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B915Cu;
label_1b915c:
    // 0x1b915c: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x1B915Cu;
    SET_GPR_U32(ctx, 31, 0x1B9164u);
    ctx->pc = 0x1B9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B915Cu;
    // 0x1b9160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x1B915Cu, 0x1B9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9164u;
label_1b9164:
    // 0x1b9164: 0x8f829c30  lw          $v0, -0x63D0($gp)
    ctx->pc = 0x1b9164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941744)));
    // 0x1b9168: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b916c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1B916Cu;
    {
        const bool branch_taken_0x1b916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B916Cu;
        // 0x1b9170: 0xaf829c30  sw          $v0, -0x63D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b916c) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B9174u;
label_1b9174:
    // 0x1b9174: 0xc074214  jal         func_1D0850
    ctx->pc = 0x1B9174u;
    SET_GPR_U32(ctx, 31, 0x1B917Cu);
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x1B9174u, 0x1B917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B917Cu;
label_1b917c:
    // 0x1b917c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B917Cu;
    {
        const bool branch_taken_0x1b917c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b917c) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B9184u;
    // 0x1b9184: 0xc074214  jal         func_1D0850
    ctx->pc = 0x1B9184u;
    SET_GPR_U32(ctx, 31, 0x1B918Cu);
    ctx->pc = 0x1B9188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9184u;
    // 0x1b9188: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x1B9184u, 0x1B918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B918Cu;
label_1b918c:
    // 0x1b918c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B918Cu;
    {
        const bool branch_taken_0x1b918c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b918c) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B9194u;
    // 0x1b9194: 0xc08104c  jal         func_204130
    ctx->pc = 0x1B9194u;
    SET_GPR_U32(ctx, 31, 0x1B919Cu);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x1B9194u, 0x1B919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B919Cu;
label_1b919c:
    // 0x1b919c: 0x8f829c30  lw          $v0, -0x63D0($gp)
    ctx->pc = 0x1b919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941744)));
    // 0x1b91a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b91a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b91a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B91A4u;
    {
        const bool branch_taken_0x1b91a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B91A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B91A4u;
        // 0x1b91a8: 0xaf829c30  sw          $v0, -0x63D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b91a4) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B91ACu;
label_1b91ac:
    // 0x1b91ac: 0xc08101c  jal         func_204070
    ctx->pc = 0x1B91ACu;
    SET_GPR_U32(ctx, 31, 0x1B91B4u);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x1B91ACu, 0x1B91B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91B4u;
label_1b91b4:
    // 0x1b91b4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B91B4u;
    {
        const bool branch_taken_0x1b91b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b91b4) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B91BCu;
    // 0x1b91bc: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x1B91BCu;
    SET_GPR_U32(ctx, 31, 0x1B91C4u);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x1B91BCu, 0x1B91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91C4u;
label_1b91c4:
    // 0x1b91c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B91C4u;
    {
        const bool branch_taken_0x1b91c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b91c4) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B91CCu;
    // 0x1b91cc: 0xc096fd4  jal         func_25BF50
    ctx->pc = 0x1B91CCu;
    SET_GPR_U32(ctx, 31, 0x1B91D4u);
    ctx->pc = 0x25BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BF50u, 0x1B91CCu, 0x1B91D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91D4u;
label_1b91d4:
    // 0x1b91d4: 0xc081000  jal         func_204000
    ctx->pc = 0x1B91D4u;
    SET_GPR_U32(ctx, 31, 0x1B91DCu);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x1B91D4u, 0x1B91DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91DCu;
label_1b91dc:
    // 0x1b91dc: 0xc06e780  jal         func_1B9E00
    ctx->pc = 0x1B91DCu;
    SET_GPR_U32(ctx, 31, 0x1B91E4u);
    ctx->pc = 0x1B91E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B91DCu;
    // 0x1b91e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9E00u, 0x1B91DCu, 0x1B91E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91E4u;
label_1b91e4:
    // 0x1b91e4: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x1B91E4u;
    SET_GPR_U32(ctx, 31, 0x1B91ECu);
    ctx->pc = 0x1B91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B91E4u;
    // 0x1b91e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x1B91E4u, 0x1B91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91ECu;
label_1b91ec:
    // 0x1b91ec: 0x8f829c30  lw          $v0, -0x63D0($gp)
    ctx->pc = 0x1b91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941744)));
    // 0x1b91f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b91f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b91f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B91F4u;
    {
        const bool branch_taken_0x1b91f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B91F4u;
        // 0x1b91f8: 0xaf829c30  sw          $v0, -0x63D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b91f4) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B91FCu;
label_1b91fc:
    // 0x1b91fc: 0xaf809c30  sw          $zero, -0x63D0($gp)
    ctx->pc = 0x1b91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941744), GPR_U32(ctx, 0));
    // 0x1b9200: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b9200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9204:
    // 0x1b9204: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b9208:
    // 0x1b9208: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b920c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b920cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9210: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9210u;
        // 0x1b9214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9218u;
    // 0x1b9218: 0x0  nop
    ctx->pc = 0x1b9218u;
    // NOP
    // 0x1b921c: 0x0  nop
    ctx->pc = 0x1b921cu;
    // NOP
    ctx->pc = 0x1b9220u;
}
