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

// Function: sub_00230540
// Address: 0x230540 - 0x230760
void sub_00230540_0x230540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230540_0x230540");
#endif

    switch (ctx->pc) {
        case 0x230564u: goto label_230564;
        case 0x23056cu: goto label_23056c;
        case 0x230588u: goto label_230588;
        case 0x2305a8u: goto label_2305a8;
        case 0x2305b0u: goto label_2305b0;
        case 0x2305b8u: goto label_2305b8;
        case 0x2305c0u: goto label_2305c0;
        case 0x2305d0u: goto label_2305d0;
        case 0x2305d8u: goto label_2305d8;
        case 0x230604u: goto label_230604;
        case 0x23060cu: goto label_23060c;
        case 0x230650u: goto label_230650;
        case 0x230658u: goto label_230658;
        case 0x230660u: goto label_230660;
        case 0x230680u: goto label_230680;
        case 0x2306a4u: goto label_2306a4;
        case 0x2306b8u: goto label_2306b8;
        case 0x2306c0u: goto label_2306c0;
        case 0x2306dcu: goto label_2306dc;
        case 0x2306e4u: goto label_2306e4;
        case 0x2306e8u: goto label_2306e8;
        case 0x2306f4u: goto label_2306f4;
        case 0x230724u: goto label_230724;
        case 0x230740u: goto label_230740;
        default: break;
    }

    ctx->pc = 0x230540u;

    // 0x230540: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x230540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x230544: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x230544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x230548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x230548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23054c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23054cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x230550: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x230550u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230554: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23055c: 0xc088f80  jal         func_223E00
    ctx->pc = 0x23055Cu;
    SET_GPR_U32(ctx, 31, 0x230564u);
    ctx->pc = 0x230560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23055Cu;
    // 0x230560: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x23055Cu, 0x230564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230564u;
label_230564:
    // 0x230564: 0xc08a010  jal         func_228040
    ctx->pc = 0x230564u;
    SET_GPR_U32(ctx, 31, 0x23056Cu);
    ctx->pc = 0x230568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230564u;
    // 0x230568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230564u, 0x23056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23056Cu;
label_23056c:
    // 0x23056c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23056cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230570: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x230570u;
    {
        const bool branch_taken_0x230570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230570) {
            ctx->pc = 0x230660u;
            goto label_230660;
        }
    }
    ctx->pc = 0x230578u;
    // 0x230578: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x230578u;
    {
        const bool branch_taken_0x230578 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230578) {
            ctx->pc = 0x230660u;
            goto label_230660;
        }
    }
    ctx->pc = 0x230580u;
    // 0x230580: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230580u;
    SET_GPR_U32(ctx, 31, 0x230588u);
    ctx->pc = 0x230584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230580u;
    // 0x230584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230580u, 0x230588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230588u;
label_230588:
    // 0x230588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23058c: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x23058Cu;
    {
        const bool branch_taken_0x23058c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23058c) {
            ctx->pc = 0x230660u;
            goto label_230660;
        }
    }
    ctx->pc = 0x230594u;
    // 0x230594: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x230594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x230598: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x230598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23059c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x23059cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2305a0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2305A0u;
    {
        const bool branch_taken_0x2305a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2305A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305A0u;
        // 0x2305a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305a0) {
            ctx->pc = 0x2305B0u;
            goto label_2305b0;
        }
    }
    ctx->pc = 0x2305A8u;
label_2305a8:
    // 0x2305a8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2305A8u;
    {
        const bool branch_taken_0x2305a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2305ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305A8u;
        // 0x2305ac: 0xa232000a  sb          $s2, 0xA($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305a8) {
            ctx->pc = 0x230660u;
            goto label_230660;
        }
    }
    ctx->pc = 0x2305B0u;
label_2305b0:
    // 0x2305b0: 0xc088f80  jal         func_223E00
    ctx->pc = 0x2305B0u;
    SET_GPR_U32(ctx, 31, 0x2305B8u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x2305B0u, 0x2305B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305B8u;
label_2305b8:
    // 0x2305b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2305B8u;
    SET_GPR_U32(ctx, 31, 0x2305C0u);
    ctx->pc = 0x2305BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2305B8u;
    // 0x2305bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2305B8u, 0x2305C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305C0u;
label_2305c0:
    // 0x2305c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2305c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2305c4: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2305C4u;
    {
        const bool branch_taken_0x2305c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2305c4) {
            ctx->pc = 0x230604u;
            goto label_230604;
        }
    }
    ctx->pc = 0x2305CCu;
    // 0x2305cc: 0x640400ff  daddiu      $a0, $zero, 0xFF
    ctx->pc = 0x2305ccu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_2305d0:
    // 0x2305d0: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x2305D0u;
    SET_GPR_U32(ctx, 31, 0x2305D8u);
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x2305D0u, 0x2305D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305D8u;
label_2305d8:
    // 0x2305d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2305d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2305dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2305DCu;
    {
        const bool branch_taken_0x2305dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305dc) {
            ctx->pc = 0x2305E8u;
            goto label_2305e8;
        }
    }
    ctx->pc = 0x2305E4u;
    // 0x2305e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2305e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2305e8:
    // 0x2305e8: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x2305e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x2305ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2305ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2305f0: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2305f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2305f4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2305F4u;
    {
        const bool branch_taken_0x2305f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2305f4) {
            ctx->pc = 0x2305B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305b0;
        }
    }
    ctx->pc = 0x2305FCu;
    // 0x2305fc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2305FCu;
    {
        const bool branch_taken_0x2305fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305fc) {
            ctx->pc = 0x2305A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305a8;
        }
    }
    ctx->pc = 0x230604u;
label_230604:
    // 0x230604: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230604u;
    SET_GPR_U32(ctx, 31, 0x23060Cu);
    ctx->pc = 0x230608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230604u;
    // 0x230608: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230604u, 0x23060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23060Cu;
label_23060c:
    // 0x23060c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x23060Cu;
    {
        const bool branch_taken_0x23060c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23060c) {
            ctx->pc = 0x230648u;
            goto label_230648;
        }
    }
    ctx->pc = 0x230614u;
    // 0x230614: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x230614u;
    {
        const bool branch_taken_0x230614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230614) {
            ctx->pc = 0x230650u;
            goto label_230650;
        }
    }
    ctx->pc = 0x23061Cu;
    // 0x23061c: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x23061cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x230620: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x230620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230624: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x230624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23062c: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x23062cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x230630: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x230630u;
    {
        const bool branch_taken_0x230630 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230630) {
            ctx->pc = 0x230658u;
            goto label_230658;
        }
    }
    ctx->pc = 0x230638u;
    // 0x230638: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x230638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23063c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23063Cu;
    {
        const bool branch_taken_0x23063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23063Cu;
        // 0x230640: 0x904400c4  lbu         $a0, 0xC4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23063c) {
            ctx->pc = 0x2305D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305d0;
        }
    }
    ctx->pc = 0x230644u;
    // 0x230644: 0x0  nop
    ctx->pc = 0x230644u;
    // NOP
label_230648:
    // 0x230648: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x230648u;
    {
        const bool branch_taken_0x230648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230648u;
        // 0x23064c: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230648) {
            ctx->pc = 0x2305D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305d0;
        }
    }
    ctx->pc = 0x230650u;
label_230650:
    // 0x230650: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x230650u;
    {
        const bool branch_taken_0x230650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230650u;
        // 0x230654: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230650) {
            ctx->pc = 0x2305D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305d0;
        }
    }
    ctx->pc = 0x230658u;
label_230658:
    // 0x230658: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x230658u;
    {
        const bool branch_taken_0x230658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230658u;
        // 0x23065c: 0x640400ff  daddiu      $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230658) {
            ctx->pc = 0x2305D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2305d0;
        }
    }
    ctx->pc = 0x230660u;
label_230660:
    // 0x230660: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x230660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230664: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x230664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230668: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23066c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23066cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230678: 0x3e00008  jr          $ra
    ctx->pc = 0x230678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230678u;
        // 0x23067c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230680u;
label_230680:
    // 0x230680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x230680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x230684: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x230684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x230688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x230688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23068c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230690: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x230690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230694: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x230698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23069c: 0xc08a010  jal         func_228040
    ctx->pc = 0x23069Cu;
    SET_GPR_U32(ctx, 31, 0x2306A4u);
    ctx->pc = 0x2306A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23069Cu;
    // 0x2306a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x23069Cu, 0x2306A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2306A4u;
label_2306a4:
    // 0x2306a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2306a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2306a8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2306A8u;
    {
        const bool branch_taken_0x2306a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2306a8) {
            ctx->pc = 0x2306ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2306A8u;
            // 0x2306ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2306B8u;
            goto label_2306b8;
        }
    }
    ctx->pc = 0x2306B0u;
    // 0x2306b0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2306B0u;
    {
        const bool branch_taken_0x2306b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306B0u;
        // 0x2306b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306b0) {
            ctx->pc = 0x230740u;
            goto label_230740;
        }
    }
    ctx->pc = 0x2306B8u;
label_2306b8:
    // 0x2306b8: 0xc088f58  jal         func_223D60
    ctx->pc = 0x2306B8u;
    SET_GPR_U32(ctx, 31, 0x2306C0u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x2306B8u, 0x2306C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2306C0u;
label_2306c0:
    // 0x2306c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2306c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2306c4: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2306C4u;
    {
        const bool branch_taken_0x2306c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2306c4) {
            ctx->pc = 0x2306C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2306C4u;
            // 0x2306c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230740u;
            goto label_230740;
        }
    }
    ctx->pc = 0x2306CCu;
    // 0x2306cc: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x2306ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2306d0: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2306d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2306d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2306D4u;
    {
        const bool branch_taken_0x2306d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2306D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306D4u;
        // 0x2306d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306d4) {
            ctx->pc = 0x2306E4u;
            goto label_2306e4;
        }
    }
    ctx->pc = 0x2306DCu;
label_2306dc:
    // 0x2306dc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2306DCu;
    {
        const bool branch_taken_0x2306dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306DCu;
        // 0x2306e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306dc) {
            ctx->pc = 0x230740u;
            goto label_230740;
        }
    }
    ctx->pc = 0x2306E4u;
label_2306e4:
    // 0x2306e4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2306e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2306e8:
    // 0x2306e8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2306e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2306ec: 0xc088f08  jal         func_223C20
    ctx->pc = 0x2306ECu;
    SET_GPR_U32(ctx, 31, 0x2306F4u);
    ctx->pc = 0x2306F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2306ECu;
    // 0x2306f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x2306ECu, 0x2306F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2306F4u;
label_2306f4:
    // 0x2306f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2306F4u;
    {
        const bool branch_taken_0x2306f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2306f4) {
            ctx->pc = 0x230724u;
            goto label_230724;
        }
    }
    ctx->pc = 0x2306FCu;
    // 0x2306fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2306fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230700: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x230700u;
    {
        const bool branch_taken_0x230700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x230700) {
            ctx->pc = 0x230724u;
            goto label_230724;
        }
    }
    ctx->pc = 0x230708u;
    // 0x230708: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x230708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x23070c: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x23070cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x230710: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x230710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x230714: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230714u;
    {
        const bool branch_taken_0x230714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230714) {
            ctx->pc = 0x230724u;
            goto label_230724;
        }
    }
    ctx->pc = 0x23071Cu;
    // 0x23071c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23071Cu;
    {
        const bool branch_taken_0x23071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23071Cu;
        // 0x230720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23071c) {
            ctx->pc = 0x230740u;
            goto label_230740;
        }
    }
    ctx->pc = 0x230724u;
label_230724:
    // 0x230724: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x230724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x230728: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x230728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23072c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x23072cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x230730: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x230730u;
    {
        const bool branch_taken_0x230730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230730) {
            ctx->pc = 0x2306E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2306e8;
        }
    }
    ctx->pc = 0x230738u;
    // 0x230738: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x230738u;
    {
        const bool branch_taken_0x230738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230738) {
            ctx->pc = 0x2306DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2306dc;
        }
    }
    ctx->pc = 0x230740u;
label_230740:
    // 0x230740: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x230740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230744: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230748: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23074c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23074cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230754: 0x3e00008  jr          $ra
    ctx->pc = 0x230754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230754u;
        // 0x230758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23075Cu;
    // 0x23075c: 0x0  nop
    ctx->pc = 0x23075cu;
    // NOP
    ctx->pc = 0x230760u;
}
