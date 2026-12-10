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

// Function: sub_00147520
// Address: 0x147520 - 0x147720
void sub_00147520_0x147520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147520_0x147520");
#endif

    switch (ctx->pc) {
        case 0x14754cu: goto label_14754c;
        case 0x147558u: goto label_147558;
        case 0x147564u: goto label_147564;
        case 0x147588u: goto label_147588;
        case 0x147594u: goto label_147594;
        case 0x1475a0u: goto label_1475a0;
        case 0x1475b4u: goto label_1475b4;
        case 0x1475ccu: goto label_1475cc;
        case 0x1475d8u: goto label_1475d8;
        case 0x1475f0u: goto label_1475f0;
        case 0x147680u: goto label_147680;
        case 0x1476a0u: goto label_1476a0;
        case 0x1476d0u: goto label_1476d0;
        case 0x1476d8u: goto label_1476d8;
        case 0x1476e0u: goto label_1476e0;
        default: break;
    }

    ctx->pc = 0x147520u;

    // 0x147520: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x147520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x147524: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x147524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x147528: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x147528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14752c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x147530: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x147534: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14753c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147544: 0xc05024c  jal         func_140930
    ctx->pc = 0x147544u;
    SET_GPR_U32(ctx, 31, 0x14754Cu);
    ctx->pc = 0x147548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147544u;
    // 0x147548: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x147544u, 0x14754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14754Cu;
label_14754c:
    // 0x14754c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14754cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147550: 0xc050248  jal         func_140920
    ctx->pc = 0x147550u;
    SET_GPR_U32(ctx, 31, 0x147558u);
    ctx->pc = 0x147554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147550u;
    // 0x147554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147550u, 0x147558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147558u;
label_147558:
    // 0x147558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14755c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14755Cu;
    SET_GPR_U32(ctx, 31, 0x147564u);
    ctx->pc = 0x147560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14755Cu;
    // 0x147560: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14755Cu, 0x147564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147564u;
label_147564:
    // 0x147564: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x147564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147568: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x147568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14756c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14756cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x147570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147574: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x147574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147578: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x147578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14757c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14757cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147580: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x147580u;
    SET_GPR_U32(ctx, 31, 0x147588u);
    ctx->pc = 0x147584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147580u;
    // 0x147584: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x147580u, 0x147588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147588u;
label_147588:
    // 0x147588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x147588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14758c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14758Cu;
    SET_GPR_U32(ctx, 31, 0x147594u);
    ctx->pc = 0x147590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14758Cu;
    // 0x147590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14758Cu, 0x147594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147594u;
label_147594:
    // 0x147594: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x147594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147598: 0xc050230  jal         func_1408C0
    ctx->pc = 0x147598u;
    SET_GPR_U32(ctx, 31, 0x1475A0u);
    ctx->pc = 0x14759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147598u;
    // 0x14759c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x147598u, 0x1475A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1475A0u;
label_1475a0:
    // 0x1475a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1475a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1475a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1475a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475ac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1475ACu;
    SET_GPR_U32(ctx, 31, 0x1475B4u);
    ctx->pc = 0x1475B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1475ACu;
    // 0x1475b0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1475ACu, 0x1475B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1475B4u;
label_1475b4:
    // 0x1475b4: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1475b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1475b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1475b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475bc: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x1475BCu;
    {
        const bool branch_taken_0x1475bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1475C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475BCu;
        // 0x1475c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475bc) {
            ctx->pc = 0x1476C8u;
            goto label_1476c8;
        }
    }
    ctx->pc = 0x1475C4u;
    // 0x1475c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1475c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475c8: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1475c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1475cc:
    // 0x1475cc: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1475ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1475d0: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1475D0u;
    {
        const bool branch_taken_0x1475d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1475D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475D0u;
        // 0x1475d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475d0) {
            ctx->pc = 0x1476B8u;
            goto label_1476b8;
        }
    }
    ctx->pc = 0x1475D8u;
label_1475d8:
    // 0x1475d8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1475d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1475dc: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1475DCu;
    {
        const bool branch_taken_0x1475dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1475E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475DCu;
        // 0x1475e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475dc) {
            ctx->pc = 0x147640u;
            goto label_147640;
        }
    }
    ctx->pc = 0x1475E4u;
    // 0x1475e4: 0x92690000  lbu         $t1, 0x0($s3)
    ctx->pc = 0x1475e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1475e8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1475e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1475ec: 0x0  nop
    ctx->pc = 0x1475ecu;
    // NOP
label_1475f0:
    // 0x1475f0: 0x91470000  lbu         $a3, 0x0($t2)
    ctx->pc = 0x1475f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1475f4: 0x1527000e  bne         $t1, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x1475F4u;
    {
        const bool branch_taken_0x1475f4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        if (branch_taken_0x1475f4) {
            ctx->pc = 0x147630u;
            goto label_147630;
        }
    }
    ctx->pc = 0x1475FCu;
    // 0x1475fc: 0x92680001  lbu         $t0, 0x1($s3)
    ctx->pc = 0x1475fcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x147600: 0x91470001  lbu         $a3, 0x1($t2)
    ctx->pc = 0x147600u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147604: 0x1507000a  bne         $t0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x147604u;
    {
        const bool branch_taken_0x147604 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x147604) {
            ctx->pc = 0x147630u;
            goto label_147630;
        }
    }
    ctx->pc = 0x14760Cu;
    // 0x14760c: 0x92680002  lbu         $t0, 0x2($s3)
    ctx->pc = 0x14760cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x147610: 0x91470002  lbu         $a3, 0x2($t2)
    ctx->pc = 0x147610u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147614: 0x15070006  bne         $t0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x147614u;
    {
        const bool branch_taken_0x147614 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x147614) {
            ctx->pc = 0x147630u;
            goto label_147630;
        }
    }
    ctx->pc = 0x14761Cu;
    // 0x14761c: 0x92680003  lbu         $t0, 0x3($s3)
    ctx->pc = 0x14761cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x147620: 0x91470003  lbu         $a3, 0x3($t2)
    ctx->pc = 0x147620u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147624: 0x11070006  beq         $t0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x147624u;
    {
        const bool branch_taken_0x147624 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x147624) {
            ctx->pc = 0x147640u;
            goto label_147640;
        }
    }
    ctx->pc = 0x14762Cu;
    // 0x14762c: 0x0  nop
    ctx->pc = 0x14762cu;
    // NOP
label_147630:
    // 0x147630: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x147630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x147634: 0x83382a  slt         $a3, $a0, $v1
    ctx->pc = 0x147634u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x147638: 0x14e0ffed  bnez        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x147638u;
    {
        const bool branch_taken_0x147638 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x14763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147638u;
        // 0x14763c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147638) {
            ctx->pc = 0x1475F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475f0;
        }
    }
    ctx->pc = 0x147640u;
label_147640:
    // 0x147640: 0x14830027  bne         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x147640u;
    {
        const bool branch_taken_0x147640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x147640) {
            ctx->pc = 0x1476E0u;
            goto label_1476e0;
        }
    }
    ctx->pc = 0x147648u;
    // 0x147648: 0x506b0021  beql        $v1, $t3, . + 4 + (0x21 << 2)
    ctx->pc = 0x147648u;
    {
        const bool branch_taken_0x147648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x147648) {
            ctx->pc = 0x14764Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147648u;
            // 0x14764c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1476D0u;
            goto label_1476d0;
        }
    }
    ctx->pc = 0x147650u;
    // 0x147650: 0x926a0000  lbu         $t2, 0x0($s3)
    ctx->pc = 0x147650u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x147654: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x147654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x147658: 0x92690001  lbu         $t1, 0x1($s3)
    ctx->pc = 0x147658u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x14765c: 0x92680002  lbu         $t0, 0x2($s3)
    ctx->pc = 0x14765cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x147660: 0x92670003  lbu         $a3, 0x3($s3)
    ctx->pc = 0x147660u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x147664: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x147664u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x147668: 0xa0490001  sb          $t1, 0x1($v0)
    ctx->pc = 0x147668u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x14766c: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x14766cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x147670: 0xa0470003  sb          $a3, 0x3($v0)
    ctx->pc = 0x147670u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x147674: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x147674u;
    {
        const bool branch_taken_0x147674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147674u;
        // 0x147678: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147674) {
            ctx->pc = 0x1476E0u;
            goto label_1476e0;
        }
    }
    ctx->pc = 0x14767Cu;
    // 0x14767c: 0x0  nop
    ctx->pc = 0x14767cu;
    // NOP
label_147680:
    // 0x147680: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x147680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x147684: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x147684u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x147688: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x147688u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14768c: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x14768cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x147690: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x147690u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x147694: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x147694u;
    {
        const bool branch_taken_0x147694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147694u;
        // 0x147698: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147694) {
            ctx->pc = 0x1476A8u;
            goto label_1476a8;
        }
    }
    ctx->pc = 0x14769Cu;
    // 0x14769c: 0x0  nop
    ctx->pc = 0x14769cu;
    // NOP
label_1476a0:
    // 0x1476a0: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x1476a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1476a4: 0x0  nop
    ctx->pc = 0x1476a4u;
    // NOP
label_1476a8:
    // 0x1476a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1476a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1476ac: 0xd5202a  slt         $a0, $a2, $s5
    ctx->pc = 0x1476acu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1476b0: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1476B0u;
    {
        const bool branch_taken_0x1476b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1476B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476B0u;
        // 0x1476b4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476b0) {
            ctx->pc = 0x1475D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475d8;
        }
    }
    ctx->pc = 0x1476B8u;
label_1476b8:
    // 0x1476b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1476b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1476bc: 0xb4202a  slt         $a0, $a1, $s4
    ctx->pc = 0x1476bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1476c0: 0x1480ffc2  bnez        $a0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1476C0u;
    {
        const bool branch_taken_0x1476c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1476c0) {
            ctx->pc = 0x1475CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475cc;
        }
    }
    ctx->pc = 0x1476C8u;
label_1476c8:
    // 0x1476c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1476C8u;
    {
        const bool branch_taken_0x1476c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476C8u;
        // 0x1476cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476c8) {
            ctx->pc = 0x1476F8u;
            goto label_1476f8;
        }
    }
    ctx->pc = 0x1476D0u;
label_1476d0:
    // 0x1476d0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1476D0u;
    SET_GPR_U32(ctx, 31, 0x1476D8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1476D0u, 0x1476D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476D8u;
label_1476d8:
    // 0x1476d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1476D8u;
    {
        const bool branch_taken_0x1476d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476D8u;
        // 0x1476dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476d8) {
            ctx->pc = 0x1476F8u;
            goto label_1476f8;
        }
    }
    ctx->pc = 0x1476E0u;
label_1476e0:
    // 0x1476e0: 0x30c70001  andi        $a3, $a2, 0x1
    ctx->pc = 0x1476e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1476e4: 0x10e0ffee  beqz        $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1476E4u;
    {
        const bool branch_taken_0x1476e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1476e4) {
            ctx->pc = 0x1476A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1476a0;
        }
    }
    ctx->pc = 0x1476ECu;
    // 0x1476ec: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1476ECu;
    {
        const bool branch_taken_0x1476ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1476ec) {
            ctx->pc = 0x147680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147680;
        }
    }
    ctx->pc = 0x1476F4u;
    // 0x1476f4: 0x0  nop
    ctx->pc = 0x1476f4u;
    // NOP
label_1476f8:
    // 0x1476f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1476f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1476fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1476fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x147700: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x147700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x147704: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x147704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14770c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14770cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147714: 0x3e00008  jr          $ra
    ctx->pc = 0x147714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147714u;
        // 0x147718: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14771Cu;
    // 0x14771c: 0x0  nop
    ctx->pc = 0x14771cu;
    // NOP
    ctx->pc = 0x147720u;
}
