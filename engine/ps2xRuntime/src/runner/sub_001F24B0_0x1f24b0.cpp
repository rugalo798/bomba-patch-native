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

// Function: sub_001F24B0
// Address: 0x1f24b0 - 0x1f26a0
void sub_001F24B0_0x1f24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F24B0_0x1f24b0");
#endif

    switch (ctx->pc) {
        case 0x1f24d0u: goto label_1f24d0;
        case 0x1f2518u: goto label_1f2518;
        case 0x1f2520u: goto label_1f2520;
        case 0x1f2528u: goto label_1f2528;
        case 0x1f254cu: goto label_1f254c;
        case 0x1f25a4u: goto label_1f25a4;
        case 0x1f25acu: goto label_1f25ac;
        case 0x1f25b4u: goto label_1f25b4;
        case 0x1f25c0u: goto label_1f25c0;
        case 0x1f25c8u: goto label_1f25c8;
        case 0x1f25d0u: goto label_1f25d0;
        case 0x1f25d8u: goto label_1f25d8;
        case 0x1f25e0u: goto label_1f25e0;
        case 0x1f25e8u: goto label_1f25e8;
        case 0x1f25f0u: goto label_1f25f0;
        case 0x1f25fcu: goto label_1f25fc;
        case 0x1f2604u: goto label_1f2604;
        case 0x1f260cu: goto label_1f260c;
        case 0x1f261cu: goto label_1f261c;
        case 0x1f2628u: goto label_1f2628;
        case 0x1f2634u: goto label_1f2634;
        case 0x1f264cu: goto label_1f264c;
        case 0x1f2654u: goto label_1f2654;
        case 0x1f2660u: goto label_1f2660;
        case 0x1f2668u: goto label_1f2668;
        case 0x1f2670u: goto label_1f2670;
        case 0x1f2678u: goto label_1f2678;
        default: break;
    }

    ctx->pc = 0x1f24b0u;

    // 0x1f24b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f24b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f24b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f24b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f24b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f24b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f24bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f24bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f24c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f24c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f24c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f24c8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F24C8u;
    SET_GPR_U32(ctx, 31, 0x1F24D0u);
    ctx->pc = 0x1F24CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F24C8u;
    // 0x1f24cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F24C8u, 0x1F24D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F24D0u;
label_1f24d0:
    // 0x1f24d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f24d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f24d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f24d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f24d8: 0x50620067  beql        $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1F24D8u;
    {
        const bool branch_taken_0x1f24d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f24d8) {
            ctx->pc = 0x1F24DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F24D8u;
            // 0x1f24dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2678u;
            goto label_1f2678;
        }
    }
    ctx->pc = 0x1F24E0u;
    // 0x1f24e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f24e4: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1F24E4u;
    {
        const bool branch_taken_0x1f24e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f24e4) {
            ctx->pc = 0x1F2668u;
            goto label_1f2668;
        }
    }
    ctx->pc = 0x1F24ECu;
    // 0x1f24ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f24ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f24f0: 0x1064004a  beq         $v1, $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1F24F0u;
    {
        const bool branch_taken_0x1f24f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f24f0) {
            ctx->pc = 0x1F261Cu;
            goto label_1f261c;
        }
    }
    ctx->pc = 0x1F24F8u;
    // 0x1f24f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f24f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f24fc: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1F24FCu;
    {
        const bool branch_taken_0x1f24fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f24fc) {
            ctx->pc = 0x1F2604u;
            goto label_1f2604;
        }
    }
    ctx->pc = 0x1F2504u;
    // 0x1f2504: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2504u;
    {
        const bool branch_taken_0x1f2504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2504) {
            ctx->pc = 0x1F2518u;
            goto label_1f2518;
        }
    }
    ctx->pc = 0x1F250Cu;
    // 0x1f250c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f250cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2510: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2510u;
    SET_GPR_U32(ctx, 31, 0x1F2518u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2510u, 0x1F2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2518u;
label_1f2518:
    // 0x1f2518: 0xc060f5c  jal         func_183D70
    ctx->pc = 0x1F2518u;
    SET_GPR_U32(ctx, 31, 0x1F2520u);
    ctx->pc = 0x183D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D70u, 0x1F2518u, 0x1F2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2520u;
label_1f2520:
    // 0x1f2520: 0xc069668  jal         func_1A59A0
    ctx->pc = 0x1F2520u;
    SET_GPR_U32(ctx, 31, 0x1F2528u);
    ctx->pc = 0x1F2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2520u;
    // 0x1f2524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59A0u, 0x1F2520u, 0x1F2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2528u;
label_1f2528:
    // 0x1f2528: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1f2528u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f252c: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x1f252cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x1f2530: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1f2530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1f2534: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x1f2534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2538: 0x240a0017  addiu       $t2, $zero, 0x17
    ctx->pc = 0x1f2538u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f253c: 0x2508dfb0  addiu       $t0, $t0, -0x2050
    ctx->pc = 0x1f253cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959024));
    // 0x1f2540: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x1f2540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2544: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x1f2544u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f2548: 0x3445aaab  ori         $a1, $v0, 0xAAAB
    ctx->pc = 0x1f2548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
label_1f254c:
    // 0x1f254c: 0x518b0003  beql        $t4, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F254Cu;
    {
        const bool branch_taken_0x1f254c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 11));
        if (branch_taken_0x1f254c) {
            ctx->pc = 0x1F2550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F254Cu;
            // 0x1f2550: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F255Cu;
            goto label_1f255c;
        }
    }
    ctx->pc = 0x1F2554u;
    // 0x1f2554: 0x18a001a  div         $zero, $t4, $t2
    ctx->pc = 0x1f2554u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f2558: 0x1810  mfhi        $v1
    ctx->pc = 0x1f2558u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_1f255c:
    // 0x1f255c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f255cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2564: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1f2564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f2568: 0x1023821  addu        $a3, $t0, $v0
    ctx->pc = 0x1f2568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1f256c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1f256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1f2570: 0xa046002c  sb          $a2, 0x2C($v0)
    ctx->pc = 0x1f2570u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f2574: 0xac0018  mult        $zero, $a1, $t4
    ctx->pc = 0x1f2574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f2578: 0xc27c2  srl         $a0, $t4, 31
    ctx->pc = 0x1f2578u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 31));
    // 0x1f257c: 0x0  nop
    ctx->pc = 0x1f257cu;
    // NOP
    // 0x1f2580: 0x1810  mfhi        $v1
    ctx->pc = 0x1f2580u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1f2584: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f2584u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f2588: 0x29820017  slti        $v0, $t4, 0x17
    ctx->pc = 0x1f2588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f258c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1f258cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1f2590: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f2590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f2594: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F2594u;
    {
        const bool branch_taken_0x1f2594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2594u;
        // 0x1f2598: 0xa0e30012  sb          $v1, 0x12($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 18), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2594) {
            ctx->pc = 0x1F254Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f254c;
        }
    }
    ctx->pc = 0x1F259Cu;
    // 0x1f259c: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x1F259Cu;
    SET_GPR_U32(ctx, 31, 0x1F25A4u);
    ctx->pc = 0x1F25A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F259Cu;
    // 0x1f25a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x1F259Cu, 0x1F25A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25A4u;
label_1f25a4:
    // 0x1f25a4: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x1F25A4u;
    SET_GPR_U32(ctx, 31, 0x1F25ACu);
    ctx->pc = 0x1F25A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25A4u;
    // 0x1f25a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x1F25A4u, 0x1F25ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25ACu;
label_1f25ac:
    // 0x1f25ac: 0xc09ef94  jal         func_27BE50
    ctx->pc = 0x1F25ACu;
    SET_GPR_U32(ctx, 31, 0x1F25B4u);
    ctx->pc = 0x27BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BE50u, 0x1F25ACu, 0x1F25B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25B4u;
label_1f25b4:
    // 0x1f25b4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f25b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f25b8: 0xc2db2d0  jal         func_B6CB40
    ctx->pc = 0x1F25B8u;
    SET_GPR_U32(ctx, 31, 0x1F25C0u);
    ctx->pc = 0x1F25BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25B8u;
    // 0x1f25bc: 0x2484dfb0  addiu       $a0, $a0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6CB40u, 0x1F25B8u, 0x1F25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25C0u;
label_1f25c0:
    // 0x1f25c0: 0xc0990f8  jal         func_2643E0
    ctx->pc = 0x1F25C0u;
    SET_GPR_U32(ctx, 31, 0x1F25C8u);
    ctx->pc = 0x2643E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2643E0u, 0x1F25C0u, 0x1F25C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25C8u;
label_1f25c8:
    // 0x1f25c8: 0xc069b64  jal         func_1A6D90
    ctx->pc = 0x1F25C8u;
    SET_GPR_U32(ctx, 31, 0x1F25D0u);
    ctx->pc = 0x1A6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6D90u, 0x1F25C8u, 0x1F25D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25D0u;
label_1f25d0:
    // 0x1f25d0: 0xc06863c  jal         func_1A18F0
    ctx->pc = 0x1F25D0u;
    SET_GPR_U32(ctx, 31, 0x1F25D8u);
    ctx->pc = 0x1A18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18F0u, 0x1F25D0u, 0x1F25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25D8u;
label_1f25d8:
    // 0x1f25d8: 0xc068910  jal         func_1A2440
    ctx->pc = 0x1F25D8u;
    SET_GPR_U32(ctx, 31, 0x1F25E0u);
    ctx->pc = 0x1A2440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2440u, 0x1F25D8u, 0x1F25E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25E0u;
label_1f25e0:
    // 0x1f25e0: 0xc069294  jal         func_1A4A50
    ctx->pc = 0x1F25E0u;
    SET_GPR_U32(ctx, 31, 0x1F25E8u);
    ctx->pc = 0x1A4A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4A50u, 0x1F25E0u, 0x1F25E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25E8u;
label_1f25e8:
    // 0x1f25e8: 0xc06b0d0  jal         func_1AC340
    ctx->pc = 0x1F25E8u;
    SET_GPR_U32(ctx, 31, 0x1F25F0u);
    ctx->pc = 0x1AC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC340u, 0x1F25E8u, 0x1F25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25F0u;
label_1f25f0:
    // 0x1f25f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f25f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f25f4: 0xc2db280  jal         func_B6CA00
    ctx->pc = 0x1F25F4u;
    SET_GPR_U32(ctx, 31, 0x1F25FCu);
    ctx->pc = 0x1F25F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25F4u;
    // 0x1f25f8: 0x2484dfb0  addiu       $a0, $a0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6CA00u, 0x1F25F4u, 0x1F25FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25FCu;
label_1f25fc:
    // 0x1f25fc: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F25FCu;
    SET_GPR_U32(ctx, 31, 0x1F2604u);
    ctx->pc = 0x1F2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25FCu;
    // 0x1f2600: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F25FCu, 0x1F2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2604u;
label_1f2604:
    // 0x1f2604: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2604u;
    SET_GPR_U32(ctx, 31, 0x1F260Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2604u, 0x1F260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F260Cu;
label_1f260c:
    // 0x1f260c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F260Cu;
    {
        const bool branch_taken_0x1f260c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f260c) {
            ctx->pc = 0x1F2678u;
            goto label_1f2678;
        }
    }
    ctx->pc = 0x1F2614u;
    // 0x1f2614: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2614u;
    SET_GPR_U32(ctx, 31, 0x1F261Cu);
    ctx->pc = 0x1F2618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2614u;
    // 0x1f2618: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2614u, 0x1F261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F261Cu;
label_1f261c:
    // 0x1f261c: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x1f261cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x1f2620: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f2620u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2624: 0x2631e1f0  addiu       $s1, $s1, -0x1E10
    ctx->pc = 0x1f2624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959600));
label_1f2628:
    // 0x1f2628: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1f2628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f262c: 0xc069b78  jal         func_1A6DE0
    ctx->pc = 0x1F262Cu;
    SET_GPR_U32(ctx, 31, 0x1F2634u);
    ctx->pc = 0x1F2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F262Cu;
    // 0x1f2630: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6DE0u, 0x1F262Cu, 0x1F2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2634u;
label_1f2634:
    // 0x1f2634: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f2634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f2638: 0x2a420017  slti        $v0, $s2, 0x17
    ctx->pc = 0x1f2638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f263c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F263Cu;
    {
        const bool branch_taken_0x1f263c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F263Cu;
        // 0x1f2640: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f263c) {
            ctx->pc = 0x1F2628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2628;
        }
    }
    ctx->pc = 0x1F2644u;
    // 0x1f2644: 0xc069a58  jal         func_1A6960
    ctx->pc = 0x1F2644u;
    SET_GPR_U32(ctx, 31, 0x1F264Cu);
    ctx->pc = 0x1A6960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6960u, 0x1F2644u, 0x1F264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F264Cu;
label_1f264c:
    // 0x1f264c: 0xc069e48  jal         func_1A7920
    ctx->pc = 0x1F264Cu;
    SET_GPR_U32(ctx, 31, 0x1F2654u);
    ctx->pc = 0x1A7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7920u, 0x1F264Cu, 0x1F2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2654u;
label_1f2654:
    // 0x1f2654: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f2654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f2658: 0xc2db264  jal         func_B6C990
    ctx->pc = 0x1F2658u;
    SET_GPR_U32(ctx, 31, 0x1F2660u);
    ctx->pc = 0x1F265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2658u;
    // 0x1f265c: 0x2484dfb0  addiu       $a0, $a0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6C990u, 0x1F2658u, 0x1F2660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2660u;
label_1f2660:
    // 0x1f2660: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2660u;
    SET_GPR_U32(ctx, 31, 0x1F2668u);
    ctx->pc = 0x1F2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2660u;
    // 0x1f2664: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2660u, 0x1F2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2668u;
label_1f2668:
    // 0x1f2668: 0xc069dfc  jal         func_1A77F0
    ctx->pc = 0x1F2668u;
    SET_GPR_U32(ctx, 31, 0x1F2670u);
    ctx->pc = 0x1A77F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A77F0u, 0x1F2668u, 0x1F2670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2670u;
label_1f2670:
    // 0x1f2670: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2670u;
    SET_GPR_U32(ctx, 31, 0x1F2678u);
    ctx->pc = 0x1F2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2670u;
    // 0x1f2674: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2670u, 0x1F2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2678u;
label_1f2678:
    // 0x1f2678: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f267c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f267cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f2680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2688: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f268c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F268Cu;
        // 0x1f2690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2694u;
    // 0x1f2694: 0x0  nop
    ctx->pc = 0x1f2694u;
    // NOP
    // 0x1f2698: 0x0  nop
    ctx->pc = 0x1f2698u;
    // NOP
    // 0x1f269c: 0x0  nop
    ctx->pc = 0x1f269cu;
    // NOP
    ctx->pc = 0x1f26a0u;
}
