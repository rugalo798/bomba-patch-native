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

// Function: sub_00243490
// Address: 0x243490 - 0x243620
void sub_00243490_0x243490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243490_0x243490");
#endif

    switch (ctx->pc) {
        case 0x2434c8u: goto label_2434c8;
        case 0x2434d8u: goto label_2434d8;
        case 0x2434f8u: goto label_2434f8;
        case 0x243518u: goto label_243518;
        case 0x243528u: goto label_243528;
        case 0x24354cu: goto label_24354c;
        case 0x243558u: goto label_243558;
        case 0x243560u: goto label_243560;
        case 0x243588u: goto label_243588;
        case 0x243590u: goto label_243590;
        case 0x2435b4u: goto label_2435b4;
        case 0x2435c4u: goto label_2435c4;
        case 0x2435d8u: goto label_2435d8;
        case 0x2435e8u: goto label_2435e8;
        case 0x2435f0u: goto label_2435f0;
        case 0x2435f8u: goto label_2435f8;
        default: break;
    }

    ctx->pc = 0x243490u;

    // 0x243490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x243490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x243494: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x243494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x243498: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x243498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24349c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24349cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2434a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2434a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2434a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2434a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2434a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2434a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2434ac: 0x3c120052  lui         $s2, 0x52
    ctx->pc = 0x2434acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)82 << 16));
    // 0x2434b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2434b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2434b4: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x2434b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x2434b8: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x2434b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x2434bc: 0x2652c550  addiu       $s2, $s2, -0x3AB0
    ctx->pc = 0x2434bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952272));
    // 0x2434c0: 0x2631c5a0  addiu       $s1, $s1, -0x3A60
    ctx->pc = 0x2434c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952352));
    // 0x2434c4: 0x2610c910  addiu       $s0, $s0, -0x36F0
    ctx->pc = 0x2434c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953232));
label_2434c8:
    // 0x2434c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2434c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2434cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2434ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2434d0: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2434D0u;
    {
        const bool branch_taken_0x2434d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2434d0) {
            ctx->pc = 0x2434D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2434D0u;
            // 0x2434d4: 0x82270002  lb          $a3, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243560u;
            goto label_243560;
        }
    }
    ctx->pc = 0x2434D8u;
label_2434d8:
    // 0x2434d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2434d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2434dc: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x2434dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2434e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2434e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2434e4: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x2434e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x2434e8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2434E8u;
    {
        const bool branch_taken_0x2434e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2434ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434E8u;
        // 0x2434ec: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434e8) {
            ctx->pc = 0x2434C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2434c8;
        }
    }
    ctx->pc = 0x2434F0u;
    // 0x2434f0: 0xc08ed54  jal         func_23B550
    ctx->pc = 0x2434F0u;
    SET_GPR_U32(ctx, 31, 0x2434F8u);
    ctx->pc = 0x23B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B550u, 0x2434F0u, 0x2434F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434F8u;
label_2434f8:
    // 0x2434f8: 0x8f839e20  lw          $v1, -0x61E0($gp)
    ctx->pc = 0x2434f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942240)));
    // 0x2434fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2434fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243500: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x243500u;
    {
        const bool branch_taken_0x243500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243500) {
            ctx->pc = 0x243540u;
            goto label_243540;
        }
    }
    ctx->pc = 0x243508u;
    // 0x243508: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x243508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x24350c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243510: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x243510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x243514: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x243514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_243518:
    // 0x243518: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x243518u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24351c: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x24351Cu;
    {
        const bool branch_taken_0x24351c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24351c) {
            ctx->pc = 0x2435F0u;
            goto label_2435f0;
        }
    }
    ctx->pc = 0x243524u;
    // 0x243524: 0x0  nop
    ctx->pc = 0x243524u;
    // NOP
label_243528:
    // 0x243528: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x243528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24352c: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x24352cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243530: 0x24a50034  addiu       $a1, $a1, 0x34
    ctx->pc = 0x243530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    // 0x243534: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x243534u;
    {
        const bool branch_taken_0x243534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243534) {
            ctx->pc = 0x243518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243518;
        }
    }
    ctx->pc = 0x24353Cu;
    // 0x24353c: 0x0  nop
    ctx->pc = 0x24353cu;
    // NOP
label_243540:
    // 0x243540: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243544: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243544u;
    SET_GPR_U32(ctx, 31, 0x24354Cu);
    ctx->pc = 0x243548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243544u;
    // 0x243548: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243544u, 0x24354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24354Cu;
label_24354c:
    // 0x24354c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x24354cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243550: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243550u;
    SET_GPR_U32(ctx, 31, 0x243558u);
    ctx->pc = 0x243554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243550u;
    // 0x243554: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243550u, 0x243558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243558u;
label_243558:
    // 0x243558: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x243558u;
    {
        const bool branch_taken_0x243558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243558) {
            ctx->pc = 0x2435F8u;
            goto label_2435f8;
        }
    }
    ctx->pc = 0x243560u;
label_243560:
    // 0x243560: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x243560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x243564: 0x82260032  lb          $a2, 0x32($s1)
    ctx->pc = 0x243564u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x243568: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x243568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x24356c: 0x82230033  lb          $v1, 0x33($s1)
    ctx->pc = 0x24356cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 51)));
    // 0x243570: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x243570u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x243574: 0xa2070002  sb          $a3, 0x2($s0)
    ctx->pc = 0x243574u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x243578: 0xa2060032  sb          $a2, 0x32($s0)
    ctx->pc = 0x243578u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 6));
    // 0x24357c: 0xa2030033  sb          $v1, 0x33($s0)
    ctx->pc = 0x24357cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x243580: 0xc070482  jal         func_1C1208
    ctx->pc = 0x243580u;
    SET_GPR_U32(ctx, 31, 0x243588u);
    ctx->pc = 0x243584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243580u;
    // 0x243584: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x243580u, 0x243588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243588u;
label_243588:
    // 0x243588: 0xc08ecc4  jal         func_23B310
    ctx->pc = 0x243588u;
    SET_GPR_U32(ctx, 31, 0x243590u);
    ctx->pc = 0x24358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243588u;
    // 0x24358c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B310u, 0x243588u, 0x243590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243590u;
label_243590:
    // 0x243590: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x243590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243594: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x243594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x243598: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x243598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x24359c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2435a0: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2435a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2435a4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2435A4u;
    {
        const bool branch_taken_0x2435a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2435a4) {
            ctx->pc = 0x2435D0u;
            goto label_2435d0;
        }
    }
    ctx->pc = 0x2435ACu;
    // 0x2435ac: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x2435ACu;
    SET_GPR_U32(ctx, 31, 0x2435B4u);
    ctx->pc = 0x2435B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2435ACu;
    // 0x2435b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x2435ACu, 0x2435B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2435B4u;
label_2435b4:
    // 0x2435b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2435b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2435b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2435b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2435bc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2435BCu;
    SET_GPR_U32(ctx, 31, 0x2435C4u);
    ctx->pc = 0x2435C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2435BCu;
    // 0x2435c0: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2435BCu, 0x2435C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2435C4u;
label_2435c4:
    // 0x2435c4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2435C4u;
    {
        const bool branch_taken_0x2435c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2435c4) {
            ctx->pc = 0x2434D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2434d8;
        }
    }
    ctx->pc = 0x2435CCu;
    // 0x2435cc: 0x0  nop
    ctx->pc = 0x2435ccu;
    // NOP
label_2435d0:
    // 0x2435d0: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x2435D0u;
    SET_GPR_U32(ctx, 31, 0x2435D8u);
    ctx->pc = 0x2435D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2435D0u;
    // 0x2435d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x2435D0u, 0x2435D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2435D8u;
label_2435d8:
    // 0x2435d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2435d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2435dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2435dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2435e0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2435E0u;
    SET_GPR_U32(ctx, 31, 0x2435E8u);
    ctx->pc = 0x2435E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2435E0u;
    // 0x2435e4: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2435E0u, 0x2435E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2435E8u;
label_2435e8:
    // 0x2435e8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x2435E8u;
    {
        const bool branch_taken_0x2435e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2435e8) {
            ctx->pc = 0x2434D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2434d8;
        }
    }
    ctx->pc = 0x2435F0u;
label_2435f0:
    // 0x2435f0: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2435F0u;
    {
        const bool branch_taken_0x2435f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2435F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2435F0u;
        // 0x2435f4: 0xa0a20002  sb          $v0, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2435f0) {
            ctx->pc = 0x243528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243528;
        }
    }
    ctx->pc = 0x2435F8u;
label_2435f8:
    // 0x2435f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2435f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2435fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2435fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243600: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x243600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243604: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x243604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24360c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24360cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243610: 0x3e00008  jr          $ra
    ctx->pc = 0x243610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243610u;
        // 0x243614: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243618u;
    // 0x243618: 0x0  nop
    ctx->pc = 0x243618u;
    // NOP
    // 0x24361c: 0x0  nop
    ctx->pc = 0x24361cu;
    // NOP
    ctx->pc = 0x243620u;
}
