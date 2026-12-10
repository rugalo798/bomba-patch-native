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

// Function: sub_00216500
// Address: 0x216500 - 0x216710
void sub_00216500_0x216500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216500_0x216500");
#endif

    switch (ctx->pc) {
        case 0x216524u: goto label_216524;
        case 0x216550u: goto label_216550;
        case 0x216558u: goto label_216558;
        case 0x2165d0u: goto label_2165d0;
        case 0x2165ecu: goto label_2165ec;
        case 0x2165f4u: goto label_2165f4;
        case 0x2165fcu: goto label_2165fc;
        case 0x21667cu: goto label_21667c;
        case 0x21669cu: goto label_21669c;
        case 0x2166b0u: goto label_2166b0;
        case 0x2166c4u: goto label_2166c4;
        case 0x2166ccu: goto label_2166cc;
        case 0x2166d4u: goto label_2166d4;
        case 0x2166dcu: goto label_2166dc;
        case 0x2166e4u: goto label_2166e4;
        case 0x2166f0u: goto label_2166f0;
        default: break;
    }

    ctx->pc = 0x216500u;

label_216500:
    // 0x216500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216504: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x216504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216508: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x216508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21650c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21650cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x216510: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x216510u;
    {
        const bool branch_taken_0x216510 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x216514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216510u;
        // 0x216514: 0x3c020300  lui         $v0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216510) {
            ctx->pc = 0x216558u;
            goto label_216558;
        }
    }
    ctx->pc = 0x216518u;
    // 0x216518: 0x28a10039  slti        $at, $a1, 0x39
    ctx->pc = 0x216518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21651c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x21651Cu;
    {
        const bool branch_taken_0x21651c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21651c) {
            ctx->pc = 0x216558u;
            goto label_216558;
        }
    }
    ctx->pc = 0x216524u;
label_216524:
    // 0x216524: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x216524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x216528: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x216528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21652c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x21652cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x216530: 0x24637f90  addiu       $v1, $v1, 0x7F90
    ctx->pc = 0x216530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32656));
    // 0x216534: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216538: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x216538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21653c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21653cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x216540: 0x2442bf20  addiu       $v0, $v0, -0x40E0
    ctx->pc = 0x216540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950688));
    // 0x216544: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x216544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x216548: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21654c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21654cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_216550:
    // 0x216550: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x216550u;
    {
        const bool branch_taken_0x216550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216550u;
        // 0x216554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216550) {
            ctx->pc = 0x216600u;
            goto label_216600;
        }
    }
    ctx->pc = 0x216558u;
label_216558:
    // 0x216558: 0x28a30039  slti        $v1, $a1, 0x39
    ctx->pc = 0x216558u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21655c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21655Cu;
    {
        const bool branch_taken_0x21655c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21655c) {
            ctx->pc = 0x216570u;
            goto label_216570;
        }
    }
    ctx->pc = 0x216564u;
    // 0x216564: 0x28a10040  slti        $at, $a1, 0x40
    ctx->pc = 0x216564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216568: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x216568u;
    {
        const bool branch_taken_0x216568 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216568) {
            ctx->pc = 0x216524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216524;
        }
    }
    ctx->pc = 0x216570u;
label_216570:
    // 0x216570: 0x28a300ca  slti        $v1, $a1, 0xCA
    ctx->pc = 0x216570u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216574: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216574u;
    {
        const bool branch_taken_0x216574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216574) {
            ctx->pc = 0x216588u;
            goto label_216588;
        }
    }
    ctx->pc = 0x21657Cu;
    // 0x21657c: 0x28a100db  slti        $at, $a1, 0xDB
    ctx->pc = 0x21657cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x216580: 0x1420ffe8  bnez        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x216580u;
    {
        const bool branch_taken_0x216580 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216580) {
            ctx->pc = 0x216524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216524;
        }
    }
    ctx->pc = 0x216588u;
label_216588:
    // 0x216588: 0x28a300fc  slti        $v1, $a1, 0xFC
    ctx->pc = 0x216588u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21658c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21658Cu;
    {
        const bool branch_taken_0x21658c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21658c) {
            ctx->pc = 0x2165A0u;
            goto label_2165a0;
        }
    }
    ctx->pc = 0x216594u;
    // 0x216594: 0x28a1010c  slti        $at, $a1, 0x10C
    ctx->pc = 0x216594u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x216598: 0x1420ffe2  bnez        $at, . + 4 + (-0x1E << 2)
    ctx->pc = 0x216598u;
    {
        const bool branch_taken_0x216598 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216598) {
            ctx->pc = 0x216524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216524;
        }
    }
    ctx->pc = 0x2165A0u;
label_2165a0:
    // 0x2165a0: 0x28a3010e  slti        $v1, $a1, 0x10E
    ctx->pc = 0x2165a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2165a4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2165A4u;
    {
        const bool branch_taken_0x2165a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2165a4) {
            ctx->pc = 0x2165B8u;
            goto label_2165b8;
        }
    }
    ctx->pc = 0x2165ACu;
    // 0x2165ac: 0x28a10110  slti        $at, $a1, 0x110
    ctx->pc = 0x2165acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x2165b0: 0x1420ffdc  bnez        $at, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2165B0u;
    {
        const bool branch_taken_0x2165b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2165b0) {
            ctx->pc = 0x216524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216524;
        }
    }
    ctx->pc = 0x2165B8u;
label_2165b8:
    // 0x2165b8: 0x24a3fedb  addiu       $v1, $a1, -0x125
    ctx->pc = 0x2165b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967003));
    // 0x2165bc: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2165bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2165c0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2165C0u;
    {
        const bool branch_taken_0x2165c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2165c0) {
            ctx->pc = 0x2165FCu;
            goto label_2165fc;
        }
    }
    ctx->pc = 0x2165C8u;
    // 0x2165c8: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2165C8u;
    SET_GPR_U32(ctx, 31, 0x2165D0u);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2165C8u, 0x2165D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2165D0u;
label_2165d0:
    // 0x2165d0: 0x94440170  lhu         $a0, 0x170($v0)
    ctx->pc = 0x2165d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x2165d4: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x2165d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x2165d8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2165d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2165dc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2165DCu;
    {
        const bool branch_taken_0x2165dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2165dc) {
            ctx->pc = 0x2165ECu;
            goto label_2165ec;
        }
    }
    ctx->pc = 0x2165E4u;
    // 0x2165e4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2165E4u;
    {
        const bool branch_taken_0x2165e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2165E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165E4u;
        // 0x2165e8: 0x3c020300  lui         $v0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165e4) {
            ctx->pc = 0x216550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216550;
        }
    }
    ctx->pc = 0x2165ECu;
label_2165ec:
    // 0x2165ec: 0xc085940  jal         func_216500
    ctx->pc = 0x2165ECu;
    SET_GPR_U32(ctx, 31, 0x2165F4u);
    ctx->pc = 0x216500u;
    goto label_216500;
    ctx->pc = 0x2165F4u;
label_2165f4:
    // 0x2165f4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2165F4u;
    {
        const bool branch_taken_0x2165f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2165f4) {
            ctx->pc = 0x216550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216550;
        }
    }
    ctx->pc = 0x2165FCu;
label_2165fc:
    // 0x2165fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2165fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_216600:
    // 0x216600: 0x3e00008  jr          $ra
    ctx->pc = 0x216600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216600u;
        // 0x216604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216608u;
    // 0x216608: 0x0  nop
    ctx->pc = 0x216608u;
    // NOP
    // 0x21660c: 0x0  nop
    ctx->pc = 0x21660cu;
    // NOP
    // 0x216610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x216610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x216614: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x216614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x216618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x216618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21661c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21661cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x216620: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x216620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216628: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x216628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21662c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216630: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x216630u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x216634: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x216634u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216638: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x216638u;
    {
        const bool branch_taken_0x216638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216638u;
        // 0x21663c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216638) {
            ctx->pc = 0x21664Cu;
            goto label_21664c;
        }
    }
    ctx->pc = 0x216640u;
    // 0x216640: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216640u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x216644: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x216644u;
    {
        const bool branch_taken_0x216644 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x216644) {
            ctx->pc = 0x21665Cu;
            goto label_21665c;
        }
    }
    ctx->pc = 0x21664Cu;
label_21664c:
    // 0x21664c: 0x2603fedb  addiu       $v1, $s0, -0x125
    ctx->pc = 0x21664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x216650: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x216650u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x216654: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x216654u;
    {
        const bool branch_taken_0x216654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216654) {
            ctx->pc = 0x2166F0u;
            goto label_2166f0;
        }
    }
    ctx->pc = 0x21665Cu;
label_21665c:
    // 0x21665c: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x21665cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x216660: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x216660u;
    {
        const bool branch_taken_0x216660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216660) {
            ctx->pc = 0x21669Cu;
            goto label_21669c;
        }
    }
    ctx->pc = 0x216668u;
    // 0x216668: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x216668u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21666c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21666Cu;
    {
        const bool branch_taken_0x21666c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21666c) {
            ctx->pc = 0x21669Cu;
            goto label_21669c;
        }
    }
    ctx->pc = 0x216674u;
    // 0x216674: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x216674u;
    SET_GPR_U32(ctx, 31, 0x21667Cu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x216674u, 0x21667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21667Cu;
label_21667c:
    // 0x21667c: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x21667cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x216680: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x216680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216684: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216688: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x216688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21668c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21668cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216690: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216694: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x216694u;
    {
        const bool branch_taken_0x216694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216694u;
        // 0x216698: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216694) {
            ctx->pc = 0x2166B0u;
            goto label_2166b0;
        }
    }
    ctx->pc = 0x21669Cu;
label_21669c:
    // 0x21669c: 0x2603fedb  addiu       $v1, $s0, -0x125
    ctx->pc = 0x21669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2166a0: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2166a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2166a4: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2166A4u;
    {
        const bool branch_taken_0x2166a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2166a4) {
            ctx->pc = 0x2166CCu;
            goto label_2166cc;
        }
    }
    ctx->pc = 0x2166ACu;
    // 0x2166ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2166acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2166b0:
    // 0x2166b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2166b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2166b4: 0x12250009  beq         $s1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2166B4u;
    {
        const bool branch_taken_0x2166b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x2166b4) {
            ctx->pc = 0x2166DCu;
            goto label_2166dc;
        }
    }
    ctx->pc = 0x2166BCu;
    // 0x2166bc: 0xa2120050  sb          $s2, 0x50($s0)
    ctx->pc = 0x2166bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 18));
    // 0x2166c0: 0xa2050052  sb          $a1, 0x52($s0)
    ctx->pc = 0x2166c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 5));
label_2166c4:
    // 0x2166c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2166C4u;
    {
        const bool branch_taken_0x2166c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2166C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2166C4u;
        // 0x2166c8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2166c4) {
            ctx->pc = 0x2166F4u;
            goto label_2166f4;
        }
    }
    ctx->pc = 0x2166CCu;
label_2166cc:
    // 0x2166cc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2166CCu;
    SET_GPR_U32(ctx, 31, 0x2166D4u);
    ctx->pc = 0x2166D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166CCu;
    // 0x2166d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2166CCu, 0x2166D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166D4u;
label_2166d4:
    // 0x2166d4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2166D4u;
    {
        const bool branch_taken_0x2166d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2166D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2166D4u;
        // 0x2166d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2166d4) {
            ctx->pc = 0x2166B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2166b0;
        }
    }
    ctx->pc = 0x2166DCu;
label_2166dc:
    // 0x2166dc: 0xc0859cc  jal         func_216730
    ctx->pc = 0x2166DCu;
    SET_GPR_U32(ctx, 31, 0x2166E4u);
    ctx->pc = 0x2166E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166DCu;
    // 0x2166e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x2166DCu, 0x2166E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166E4u;
label_2166e4:
    // 0x2166e4: 0xa2020050  sb          $v0, 0x50($s0)
    ctx->pc = 0x2166e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x2166e8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2166E8u;
    {
        const bool branch_taken_0x2166e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2166ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2166E8u;
        // 0x2166ec: 0xa2000052  sb          $zero, 0x52($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2166e8) {
            ctx->pc = 0x2166C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2166c4;
        }
    }
    ctx->pc = 0x2166F0u;
label_2166f0:
    // 0x2166f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2166f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2166f4:
    // 0x2166f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2166f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2166f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2166f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2166fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2166fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216704: 0x3e00008  jr          $ra
    ctx->pc = 0x216704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216704u;
        // 0x216708: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21670Cu;
    // 0x21670c: 0x0  nop
    ctx->pc = 0x21670cu;
    // NOP
    ctx->pc = 0x216710u;
}
