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

// Function: sub_001B6540
// Address: 0x1b6540 - 0x1b6620
void sub_001B6540_0x1b6540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6540_0x1b6540");
#endif

    switch (ctx->pc) {
        case 0x1b6574u: goto label_1b6574;
        case 0x1b65a8u: goto label_1b65a8;
        default: break;
    }

    ctx->pc = 0x1b6540u;

    // 0x1b6540: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b6540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b6544: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b6544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b6548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b6548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b654c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b654cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b6550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b655c: 0x8f909c20  lw          $s0, -0x63E0($gp)
    ctx->pc = 0x1b655cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x1b6560: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1b6560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b6564: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B6564u;
    {
        const bool branch_taken_0x1b6564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6564u;
        // 0x1b6568: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6564) {
            ctx->pc = 0x1B65F8u;
            goto label_1b65f8;
        }
    }
    ctx->pc = 0x1B656Cu;
    // 0x1b656c: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1b656cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1b6570: 0x26524250  addiu       $s2, $s2, 0x4250
    ctx->pc = 0x1b6570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16976));
label_1b6574:
    // 0x1b6574: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x1b6574u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b6578: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6578u;
    {
        const bool branch_taken_0x1b6578 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1B657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6578u;
        // 0x1b657c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6578) {
            ctx->pc = 0x1B65B8u;
            goto label_1b65b8;
        }
    }
    ctx->pc = 0x1B6580u;
    // 0x1b6580: 0x2c610281  sltiu       $at, $v1, 0x281
    ctx->pc = 0x1b6580u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6584: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6584u;
    {
        const bool branch_taken_0x1b6584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6584) {
            ctx->pc = 0x1B65B8u;
            goto label_1b65b8;
        }
    }
    ctx->pc = 0x1B658Cu;
    // 0x1b658c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b6590: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b6594: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b6594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6598: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b659c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b659cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b65a0: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B65A0u;
    SET_GPR_U32(ctx, 31, 0x1B65A8u);
    ctx->pc = 0x1B65A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65A0u;
    // 0x1b65a4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B65A0u, 0x1B65A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65A8u;
label_1b65a8:
    // 0x1b65a8: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b65a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b65ac: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B65ACu;
    {
        const bool branch_taken_0x1b65ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b65ac) {
            ctx->pc = 0x1B65B8u;
            goto label_1b65b8;
        }
    }
    ctx->pc = 0x1B65B4u;
    // 0x1b65b4: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1b65b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b65b8:
    // 0x1b65b8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B65B8u;
    {
        const bool branch_taken_0x1b65b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b65b8) {
            ctx->pc = 0x1B65E0u;
            goto label_1b65e0;
        }
    }
    ctx->pc = 0x1B65C0u;
    // 0x1b65c0: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x1b65c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1b65c4: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x1b65c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1b65c8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1b65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b65cc: 0x4620002  bltzl       $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B65CCu;
    {
        const bool branch_taken_0x1b65cc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1b65cc) {
            ctx->pc = 0x1B65D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B65CCu;
            // 0x1b65d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B65D8u;
            goto label_1b65d8;
        }
    }
    ctx->pc = 0x1B65D4u;
    // 0x1b65d4: 0x0  nop
    ctx->pc = 0x1b65d4u;
    // NOP
label_1b65d8:
    // 0x1b65d8: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x1b65d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b65dc: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x1b65dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
label_1b65e0:
    // 0x1b65e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b65e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b65e4: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x1b65e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b65e8: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x1b65e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b65ec: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B65ECu;
    {
        const bool branch_taken_0x1b65ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65ECu;
        // 0x1b65f0: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b65ec) {
            ctx->pc = 0x1B6574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6574;
        }
    }
    ctx->pc = 0x1B65F4u;
    // 0x1b65f4: 0x0  nop
    ctx->pc = 0x1b65f4u;
    // NOP
label_1b65f8:
    // 0x1b65f8: 0xaf809c20  sw          $zero, -0x63E0($gp)
    ctx->pc = 0x1b65f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941728), GPR_U32(ctx, 0));
    // 0x1b65fc: 0x0  nop
    ctx->pc = 0x1b65fcu;
    // NOP
    // 0x1b6600: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b6600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6604: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b6604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6608: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b6608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b660c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b660cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6618: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6618u;
        // 0x1b661c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6620u;
}
