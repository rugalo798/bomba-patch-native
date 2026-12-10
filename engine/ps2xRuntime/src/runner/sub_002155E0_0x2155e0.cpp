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

// Function: sub_002155E0
// Address: 0x2155e0 - 0x215750
void sub_002155E0_0x2155e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002155E0_0x2155e0");
#endif

    switch (ctx->pc) {
        case 0x2155f4u: goto label_2155f4;
        case 0x215608u: goto label_215608;
        case 0x215670u: goto label_215670;
        case 0x215678u: goto label_215678;
        case 0x215680u: goto label_215680;
        case 0x21568cu: goto label_21568c;
        case 0x215710u: goto label_215710;
        default: break;
    }

    ctx->pc = 0x2155e0u;

    // 0x2155e0: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2155E0u;
    {
        const bool branch_taken_0x2155e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2155E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155E0u;
        // 0x2155e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2155e0) {
            ctx->pc = 0x215640u;
            goto label_215640;
        }
    }
    ctx->pc = 0x2155E8u;
    // 0x2155e8: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x2155e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2155ec: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2155ECu;
    {
        const bool branch_taken_0x2155ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2155F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155ECu;
        // 0x2155f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2155ec) {
            ctx->pc = 0x215640u;
            goto label_215640;
        }
    }
    ctx->pc = 0x2155F4u;
label_2155f4:
    // 0x2155f4: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x2155f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2155f8: 0xa9082a  slt         $at, $a1, $t1
    ctx->pc = 0x2155f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2155fc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2155FCu;
    {
        const bool branch_taken_0x2155fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x215600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155FCu;
        // 0x215600: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2155fc) {
            ctx->pc = 0x215630u;
            goto label_215630;
        }
    }
    ctx->pc = 0x215604u;
    // 0x215604: 0x0  nop
    ctx->pc = 0x215604u;
    // NOP
label_215608:
    // 0x215608: 0x47082a  slt         $at, $v0, $a3
    ctx->pc = 0x215608u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x21560c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21560Cu;
    {
        const bool branch_taken_0x21560c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21560c) {
            ctx->pc = 0x215640u;
            goto label_215640;
        }
    }
    ctx->pc = 0x215614u;
    // 0x215614: 0xa4cb0000  sh          $t3, 0x0($a2)
    ctx->pc = 0x215614u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x215618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x215618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21561c: 0xa4ca0002  sh          $t2, 0x2($a2)
    ctx->pc = 0x21561cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 10));
    // 0x215620: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x215620u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x215624: 0x149182a  slt         $v1, $t2, $t1
    ctx->pc = 0x215624u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x215628: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x215628u;
    {
        const bool branch_taken_0x215628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215628u;
        // 0x21562c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215628) {
            ctx->pc = 0x215608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215608;
        }
    }
    ctx->pc = 0x215630u;
label_215630:
    // 0x215630: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x215630u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x215634: 0x168182a  slt         $v1, $t3, $t0
    ctx->pc = 0x215634u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x215638: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x215638u;
    {
        const bool branch_taken_0x215638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215638u;
        // 0x21563c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215638) {
            ctx->pc = 0x2155F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2155f4;
        }
    }
    ctx->pc = 0x215640u;
label_215640:
    // 0x215640: 0x3e00008  jr          $ra
    ctx->pc = 0x215640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215648u;
    // 0x215648: 0x0  nop
    ctx->pc = 0x215648u;
    // NOP
    // 0x21564c: 0x0  nop
    ctx->pc = 0x21564cu;
    // NOP
    // 0x215650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215654: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x215654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21565c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21565cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215660: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x215660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x215664: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x215664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x215668: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x215668u;
    {
        const bool branch_taken_0x215668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215668u;
        // 0x21566c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215668) {
            ctx->pc = 0x215678u;
            goto label_215678;
        }
    }
    ctx->pc = 0x215670u;
label_215670:
    // 0x215670: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215670u;
    {
        const bool branch_taken_0x215670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215670u;
        // 0x215674: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215670) {
            ctx->pc = 0x21568Cu;
            goto label_21568c;
        }
    }
    ctx->pc = 0x215678u;
label_215678:
    // 0x215678: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x215678u;
    SET_GPR_U32(ctx, 31, 0x215680u);
    ctx->pc = 0x21567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215678u;
    // 0x21567c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x215678u, 0x215680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215680u;
label_215680:
    // 0x215680: 0x3a030001  xori        $v1, $s0, 0x1
    ctx->pc = 0x215680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x215684: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x215684u;
    {
        const bool branch_taken_0x215684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215684u;
        // 0x215688: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215684) {
            ctx->pc = 0x215670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215670;
        }
    }
    ctx->pc = 0x21568Cu;
label_21568c:
    // 0x21568c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21568cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215694: 0x3e00008  jr          $ra
    ctx->pc = 0x215694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215694u;
        // 0x215698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21569Cu;
    // 0x21569c: 0x0  nop
    ctx->pc = 0x21569cu;
    // NOP
    // 0x2156a0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2156A0u;
    {
        const bool branch_taken_0x2156a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2156A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156A0u;
        // 0x2156a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156a0) {
            ctx->pc = 0x2156ACu;
            goto label_2156ac;
        }
    }
    ctx->pc = 0x2156A8u;
    // 0x2156a8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2156a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2156ac:
    // 0x2156ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2156ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2156ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2156B4u;
    // 0x2156b4: 0x0  nop
    ctx->pc = 0x2156b4u;
    // NOP
    // 0x2156b8: 0x0  nop
    ctx->pc = 0x2156b8u;
    // NOP
    // 0x2156bc: 0x0  nop
    ctx->pc = 0x2156bcu;
    // NOP
    // 0x2156c0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2156C0u;
    {
        const bool branch_taken_0x2156c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2156C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156C0u;
        // 0x2156c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156c0) {
            ctx->pc = 0x2156CCu;
            goto label_2156cc;
        }
    }
    ctx->pc = 0x2156C8u;
    // 0x2156c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2156c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2156cc:
    // 0x2156cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2156CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2156CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2156D4u;
    // 0x2156d4: 0x0  nop
    ctx->pc = 0x2156d4u;
    // NOP
    // 0x2156d8: 0x0  nop
    ctx->pc = 0x2156d8u;
    // NOP
    // 0x2156dc: 0x0  nop
    ctx->pc = 0x2156dcu;
    // NOP
    // 0x2156e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2156e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2156e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2156e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2156e8: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x2156e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x2156ec: 0x87a6000c  lh          $a2, 0xC($sp)
    ctx->pc = 0x2156ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2156f0: 0x87a5000e  lh          $a1, 0xE($sp)
    ctx->pc = 0x2156f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x2156f4: 0xac647c1c  sw          $a0, 0x7C1C($v1)
    ctx->pc = 0x2156f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C1Cu, _value); } while (0);
    // 0x2156f8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x2156f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x2156fc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2156fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215700: 0xa4867c20  sh          $a2, 0x7C20($a0)
    ctx->pc = 0x215700u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C20u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x517C20u, _value); } while (0);
    // 0x215704: 0xa4657c22  sh          $a1, 0x7C22($v1)
    ctx->pc = 0x215704u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C22u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x517C22u, _value); } while (0);
    // 0x215708: 0x3e00008  jr          $ra
    ctx->pc = 0x215708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215708u;
        // 0x21570c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215710u;
label_215710:
    // 0x215710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x215714: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x215714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215718: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x215718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x21571c: 0x87a5000e  lh          $a1, 0xE($sp)
    ctx->pc = 0x21571cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x215720: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x215720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x215724: 0x87a6000c  lh          $a2, 0xC($sp)
    ctx->pc = 0x215724u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x215728: 0xa4657c22  sh          $a1, 0x7C22($v1)
    ctx->pc = 0x215728u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C22u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x517C22u, _value); } while (0);
    // 0x21572c: 0xa4867c20  sh          $a2, 0x7C20($a0)
    ctx->pc = 0x21572cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C20u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x517C20u, _value); } while (0);
    // 0x215730: 0x3e00008  jr          $ra
    ctx->pc = 0x215730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215730u;
        // 0x215734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215738u;
    // 0x215738: 0x0  nop
    ctx->pc = 0x215738u;
    // NOP
    // 0x21573c: 0x0  nop
    ctx->pc = 0x21573cu;
    // NOP
    // 0x215740: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x215740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x215744: 0x3e00008  jr          $ra
    ctx->pc = 0x215744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215744u;
        // 0x215748: 0xac647c1c  sw          $a0, 0x7C1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31772), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21574Cu;
    // 0x21574c: 0x0  nop
    ctx->pc = 0x21574cu;
    // NOP
    ctx->pc = 0x215750u;
}
