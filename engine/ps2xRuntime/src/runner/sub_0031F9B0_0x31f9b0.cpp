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

// Function: sub_0031F9B0
// Address: 0x31f9b0 - 0x31fdc0
void sub_0031F9B0_0x31f9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F9B0_0x31f9b0");
#endif

    switch (ctx->pc) {
        case 0x31f9e8u: goto label_31f9e8;
        case 0x31f9fcu: goto label_31f9fc;
        case 0x31fa48u: goto label_31fa48;
        case 0x31fa50u: goto label_31fa50;
        case 0x31fa5cu: goto label_31fa5c;
        case 0x31fae0u: goto label_31fae0;
        case 0x31fae8u: goto label_31fae8;
        case 0x31faf0u: goto label_31faf0;
        case 0x31fafcu: goto label_31fafc;
        case 0x31fb08u: goto label_31fb08;
        case 0x31fb20u: goto label_31fb20;
        case 0x31fb34u: goto label_31fb34;
        case 0x31fb48u: goto label_31fb48;
        case 0x31fb58u: goto label_31fb58;
        case 0x31fb68u: goto label_31fb68;
        case 0x31fb7cu: goto label_31fb7c;
        case 0x31fb8cu: goto label_31fb8c;
        case 0x31fb9cu: goto label_31fb9c;
        case 0x31fbb0u: goto label_31fbb0;
        case 0x31fbc0u: goto label_31fbc0;
        case 0x31fbd0u: goto label_31fbd0;
        case 0x31fbe4u: goto label_31fbe4;
        case 0x31fbf4u: goto label_31fbf4;
        case 0x31fc04u: goto label_31fc04;
        case 0x31fc18u: goto label_31fc18;
        case 0x31fc28u: goto label_31fc28;
        case 0x31fc38u: goto label_31fc38;
        case 0x31fc4cu: goto label_31fc4c;
        case 0x31fc5cu: goto label_31fc5c;
        case 0x31fc6cu: goto label_31fc6c;
        case 0x31fc80u: goto label_31fc80;
        case 0x31fc90u: goto label_31fc90;
        case 0x31fca0u: goto label_31fca0;
        case 0x31fcb4u: goto label_31fcb4;
        case 0x31fcc4u: goto label_31fcc4;
        case 0x31fcd4u: goto label_31fcd4;
        case 0x31fce8u: goto label_31fce8;
        case 0x31fcf8u: goto label_31fcf8;
        case 0x31fd08u: goto label_31fd08;
        case 0x31fd1cu: goto label_31fd1c;
        case 0x31fd2cu: goto label_31fd2c;
        case 0x31fd3cu: goto label_31fd3c;
        case 0x31fd50u: goto label_31fd50;
        case 0x31fd60u: goto label_31fd60;
        case 0x31fd70u: goto label_31fd70;
        case 0x31fd80u: goto label_31fd80;
        case 0x31fd94u: goto label_31fd94;
        default: break;
    }

    ctx->pc = 0x31f9b0u;

    // 0x31f9b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31f9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x31f9b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x31f9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x31f9b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31f9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31f9bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31f9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31f9c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31f9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31f9c4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31f9c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f9c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31f9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31f9cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31f9d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31f9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31f9d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31f9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f9d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31f9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31f9dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31f9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f9e0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F9E0u;
    SET_GPR_U32(ctx, 31, 0x31F9E8u);
    ctx->pc = 0x31F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F9E0u;
    // 0x31f9e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F9E0u, 0x31F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F9E8u;
label_31f9e8:
    // 0x31f9e8: 0x8e300044  lw          $s0, 0x44($s1)
    ctx->pc = 0x31f9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x31f9ec: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x31f9ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31f9f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31f9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f9f4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F9F4u;
    SET_GPR_U32(ctx, 31, 0x31F9FCu);
    ctx->pc = 0x31F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F9F4u;
    // 0x31f9f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F9F4u, 0x31F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F9FCu;
label_31f9fc:
    // 0x31f9fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31fa00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31fa00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fa04: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x31fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31fa08: 0x546200e3  bnel        $v1, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x31FA08u;
    {
        const bool branch_taken_0x31fa08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31fa08) {
            ctx->pc = 0x31FA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FA08u;
            // 0x31fa0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FA10u;
    // 0x31fa10: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x31fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x31fa14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31fa18: 0x506200df  beql        $v1, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x31FA18u;
    {
        const bool branch_taken_0x31fa18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31fa18) {
            ctx->pc = 0x31FA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FA18u;
            // 0x31fa1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FA20u;
    // 0x31fa20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31fa24: 0x506200dc  beql        $v1, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x31FA24u;
    {
        const bool branch_taken_0x31fa24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31fa24) {
            ctx->pc = 0x31FA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FA24u;
            // 0x31fa28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FA2Cu;
    // 0x31fa2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31fa30: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x31fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x31fa34: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x31fa34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x31fa38: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31FA38u;
    {
        const bool branch_taken_0x31fa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31fa38) {
            ctx->pc = 0x31FA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FA38u;
            // 0x31fa3c: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FA48u;
            goto label_31fa48;
        }
    }
    ctx->pc = 0x31FA40u;
    // 0x31fa40: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x31FA40u;
    {
        const bool branch_taken_0x31fa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA40u;
        // 0x31fa44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fa40) {
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FA48u;
label_31fa48:
    // 0x31fa48: 0xc0c261c  jal         func_309870
    ctx->pc = 0x31FA48u;
    SET_GPR_U32(ctx, 31, 0x31FA50u);
    ctx->pc = 0x31FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FA48u;
    // 0x31fa4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x31FA48u, 0x31FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FA50u;
label_31fa50:
    // 0x31fa50: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x31fa50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x31fa54: 0xc0c25ac  jal         func_3096B0
    ctx->pc = 0x31FA54u;
    SET_GPR_U32(ctx, 31, 0x31FA5Cu);
    ctx->pc = 0x31FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FA54u;
    // 0x31fa58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3096B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3096B0u, 0x31FA54u, 0x31FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FA5Cu;
label_31fa5c:
    // 0x31fa5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31fa5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fa60: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x31FA60u;
    {
        const bool branch_taken_0x31fa60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x31fa60) {
            ctx->pc = 0x31FAE0u;
            goto label_31fae0;
        }
    }
    ctx->pc = 0x31FA68u;
    // 0x31fa68: 0x920208f7  lbu         $v0, 0x8F7($s0)
    ctx->pc = 0x31fa68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2295)));
    // 0x31fa6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x31FA6Cu;
    {
        const bool branch_taken_0x31fa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31fa6c) {
            ctx->pc = 0x31FAE0u;
            goto label_31fae0;
        }
    }
    ctx->pc = 0x31FA74u;
    // 0x31fa74: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x31fa74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x31fa78: 0x544000c7  bnel        $v0, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x31FA78u;
    {
        const bool branch_taken_0x31fa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fa78) {
            ctx->pc = 0x31FA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FA78u;
            // 0x31fa7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FA80u;
    // 0x31fa80: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x31fa80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x31fa84: 0x260308f4  addiu       $v1, $s0, 0x8F4
    ctx->pc = 0x31fa84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2292));
    // 0x31fa88: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x31fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x31fa8c: 0x86250004  lh          $a1, 0x4($s1)
    ctx->pc = 0x31fa8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31fa90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31fa94: 0x84440148  lh          $a0, 0x148($v0)
    ctx->pc = 0x31fa94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 328)));
    // 0x31fa98: 0x14850006  bne         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31FA98u;
    {
        const bool branch_taken_0x31fa98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA98u;
        // 0x31fa9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fa98) {
            ctx->pc = 0x31FAB4u;
            goto label_31fab4;
        }
    }
    ctx->pc = 0x31FAA0u;
    // 0x31faa0: 0x90420150  lbu         $v0, 0x150($v0)
    ctx->pc = 0x31faa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x31faa4: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x31faa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x31faa8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31FAA8u;
    {
        const bool branch_taken_0x31faa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31faa8) {
            ctx->pc = 0x31FAB4u;
            goto label_31fab4;
        }
    }
    ctx->pc = 0x31FAB0u;
    // 0x31fab0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x31fab0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31fab4:
    // 0x31fab4: 0x5843c  dsll32      $s0, $a1, 16
    ctx->pc = 0x31fab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) << (32 + 16));
    // 0x31fab8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x31fab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x31fabc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x31fabcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x31fac0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31fac0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31fac4: 0x202a02a  slt         $s4, $s0, $v0
    ctx->pc = 0x31fac4u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31fac8: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x31fac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x31facc: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x31faccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x31fad0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x31FAD0u;
    {
        const bool branch_taken_0x31fad0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fad0) {
            ctx->pc = 0x31FAE8u;
            goto label_31fae8;
        }
    }
    ctx->pc = 0x31FAD8u;
    // 0x31fad8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x31FAD8u;
    {
        const bool branch_taken_0x31fad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FAD8u;
        // 0x31fadc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fad8) {
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FAE0u;
label_31fae0:
    // 0x31fae0: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x31FAE0u;
    {
        const bool branch_taken_0x31fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FAE0u;
        // 0x31fae4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fae0) {
            ctx->pc = 0x31FD98u;
            goto label_31fd98;
        }
    }
    ctx->pc = 0x31FAE8u;
label_31fae8:
    // 0x31fae8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31FAE8u;
    SET_GPR_U32(ctx, 31, 0x31FAF0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31FAE8u, 0x31FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FAF0u;
label_31faf0:
    // 0x31faf0: 0xac50102c  sw          $s0, 0x102C($v0)
    ctx->pc = 0x31faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4140), GPR_U32(ctx, 16));
    // 0x31faf4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31FAF4u;
    SET_GPR_U32(ctx, 31, 0x31FAFCu);
    ctx->pc = 0x31FAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FAF4u;
    // 0x31faf8: 0x9236000c  lbu         $s6, 0xC($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31FAF4u, 0x31FAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FAFCu;
label_31fafc:
    // 0x31fafc: 0xac561028  sw          $s6, 0x1028($v0)
    ctx->pc = 0x31fafcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4136), GPR_U32(ctx, 22));
    // 0x31fb00: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31FB00u;
    SET_GPR_U32(ctx, 31, 0x31FB08u);
    ctx->pc = 0x31FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB00u;
    // 0x31fb04: 0x9236000c  lbu         $s6, 0xC($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31FB00u, 0x31FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB08u;
label_31fb08:
    // 0x31fb08: 0xac561024  sw          $s6, 0x1024($v0)
    ctx->pc = 0x31fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4132), GPR_U32(ctx, 22));
    // 0x31fb0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb10: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x31fb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31fb14: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x31fb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x31fb18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB18u;
    SET_GPR_U32(ctx, 31, 0x31FB20u);
    ctx->pc = 0x31FB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB18u;
    // 0x31fb1c: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB18u, 0x31FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB20u;
label_31fb20:
    // 0x31fb20: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x31fb20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x31fb24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb28: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x31fb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x31fb2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB2Cu;
    SET_GPR_U32(ctx, 31, 0x31FB34u);
    ctx->pc = 0x31FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB2Cu;
    // 0x31fb30: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB2Cu, 0x31FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB34u;
label_31fb34:
    // 0x31fb34: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x31fb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x31fb38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fb3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fb40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB40u;
    SET_GPR_U32(ctx, 31, 0x31FB48u);
    ctx->pc = 0x31FB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB40u;
    // 0x31fb44: 0x24050099  addiu       $a1, $zero, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB40u, 0x31FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB48u;
label_31fb48:
    // 0x31fb48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb4c: 0x2405009a  addiu       $a1, $zero, 0x9A
    ctx->pc = 0x31fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x31fb50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB50u;
    SET_GPR_U32(ctx, 31, 0x31FB58u);
    ctx->pc = 0x31FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB50u;
    // 0x31fb54: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB50u, 0x31FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB58u;
label_31fb58:
    // 0x31fb58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb5c: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x31fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x31fb60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB60u;
    SET_GPR_U32(ctx, 31, 0x31FB68u);
    ctx->pc = 0x31FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB60u;
    // 0x31fb64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB60u, 0x31FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB68u;
label_31fb68:
    // 0x31fb68: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x31fb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x31fb6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fb70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fb74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB74u;
    SET_GPR_U32(ctx, 31, 0x31FB7Cu);
    ctx->pc = 0x31FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB74u;
    // 0x31fb78: 0x2405009c  addiu       $a1, $zero, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB74u, 0x31FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB7Cu;
label_31fb7c:
    // 0x31fb7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb80: 0x2405009d  addiu       $a1, $zero, 0x9D
    ctx->pc = 0x31fb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x31fb84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB84u;
    SET_GPR_U32(ctx, 31, 0x31FB8Cu);
    ctx->pc = 0x31FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB84u;
    // 0x31fb88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB84u, 0x31FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB8Cu;
label_31fb8c:
    // 0x31fb8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fb90: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x31fb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x31fb94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FB94u;
    SET_GPR_U32(ctx, 31, 0x31FB9Cu);
    ctx->pc = 0x31FB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FB94u;
    // 0x31fb98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FB94u, 0x31FB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FB9Cu;
label_31fb9c:
    // 0x31fb9c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x31fb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x31fba0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fba4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fba4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fba8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBA8u;
    SET_GPR_U32(ctx, 31, 0x31FBB0u);
    ctx->pc = 0x31FBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBA8u;
    // 0x31fbac: 0x2405009f  addiu       $a1, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBA8u, 0x31FBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FBB0u;
label_31fbb0:
    // 0x31fbb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fbb4: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x31fbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x31fbb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBB8u;
    SET_GPR_U32(ctx, 31, 0x31FBC0u);
    ctx->pc = 0x31FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBB8u;
    // 0x31fbbc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBB8u, 0x31FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FBC0u;
label_31fbc0:
    // 0x31fbc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fbc4: 0x240500a1  addiu       $a1, $zero, 0xA1
    ctx->pc = 0x31fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x31fbc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBC8u;
    SET_GPR_U32(ctx, 31, 0x31FBD0u);
    ctx->pc = 0x31FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBC8u;
    // 0x31fbcc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBC8u, 0x31FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FBD0u;
label_31fbd0:
    // 0x31fbd0: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x31fbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x31fbd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fbd8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fbd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fbdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBDCu;
    SET_GPR_U32(ctx, 31, 0x31FBE4u);
    ctx->pc = 0x31FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBDCu;
    // 0x31fbe0: 0x240500a2  addiu       $a1, $zero, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBDCu, 0x31FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FBE4u;
label_31fbe4:
    // 0x31fbe4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fbe8: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x31fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x31fbec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBECu;
    SET_GPR_U32(ctx, 31, 0x31FBF4u);
    ctx->pc = 0x31FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBECu;
    // 0x31fbf0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBECu, 0x31FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FBF4u;
label_31fbf4:
    // 0x31fbf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fbf8: 0x240500a4  addiu       $a1, $zero, 0xA4
    ctx->pc = 0x31fbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x31fbfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FBFCu;
    SET_GPR_U32(ctx, 31, 0x31FC04u);
    ctx->pc = 0x31FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FBFCu;
    // 0x31fc00: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FBFCu, 0x31FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC04u;
label_31fc04:
    // 0x31fc04: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x31fc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x31fc08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fc0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fc10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC10u;
    SET_GPR_U32(ctx, 31, 0x31FC18u);
    ctx->pc = 0x31FC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC10u;
    // 0x31fc14: 0x240500a5  addiu       $a1, $zero, 0xA5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC10u, 0x31FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC18u;
label_31fc18:
    // 0x31fc18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc1c: 0x240500a6  addiu       $a1, $zero, 0xA6
    ctx->pc = 0x31fc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x31fc20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC20u;
    SET_GPR_U32(ctx, 31, 0x31FC28u);
    ctx->pc = 0x31FC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC20u;
    // 0x31fc24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC20u, 0x31FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC28u;
label_31fc28:
    // 0x31fc28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc2c: 0x240500a7  addiu       $a1, $zero, 0xA7
    ctx->pc = 0x31fc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x31fc30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC30u;
    SET_GPR_U32(ctx, 31, 0x31FC38u);
    ctx->pc = 0x31FC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC30u;
    // 0x31fc34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC30u, 0x31FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC38u;
label_31fc38:
    // 0x31fc38: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x31fc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x31fc3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc40: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fc40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fc44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC44u;
    SET_GPR_U32(ctx, 31, 0x31FC4Cu);
    ctx->pc = 0x31FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC44u;
    // 0x31fc48: 0x240500a8  addiu       $a1, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC44u, 0x31FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC4Cu;
label_31fc4c:
    // 0x31fc4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc50: 0x240500a9  addiu       $a1, $zero, 0xA9
    ctx->pc = 0x31fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x31fc54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC54u;
    SET_GPR_U32(ctx, 31, 0x31FC5Cu);
    ctx->pc = 0x31FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC54u;
    // 0x31fc58: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC54u, 0x31FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC5Cu;
label_31fc5c:
    // 0x31fc5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc60: 0x240500aa  addiu       $a1, $zero, 0xAA
    ctx->pc = 0x31fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x31fc64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC64u;
    SET_GPR_U32(ctx, 31, 0x31FC6Cu);
    ctx->pc = 0x31FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC64u;
    // 0x31fc68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC64u, 0x31FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC6Cu;
label_31fc6c:
    // 0x31fc6c: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x31fc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x31fc70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc74: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fc74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fc78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC78u;
    SET_GPR_U32(ctx, 31, 0x31FC80u);
    ctx->pc = 0x31FC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC78u;
    // 0x31fc7c: 0x240500ab  addiu       $a1, $zero, 0xAB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC78u, 0x31FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC80u;
label_31fc80:
    // 0x31fc80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc84: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x31fc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x31fc88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC88u;
    SET_GPR_U32(ctx, 31, 0x31FC90u);
    ctx->pc = 0x31FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC88u;
    // 0x31fc8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC88u, 0x31FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC90u;
label_31fc90:
    // 0x31fc90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc94: 0x240500ad  addiu       $a1, $zero, 0xAD
    ctx->pc = 0x31fc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x31fc98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FC98u;
    SET_GPR_U32(ctx, 31, 0x31FCA0u);
    ctx->pc = 0x31FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC98u;
    // 0x31fc9c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FC98u, 0x31FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCA0u;
label_31fca0:
    // 0x31fca0: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x31fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x31fca4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fca8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fca8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fcac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FCACu;
    SET_GPR_U32(ctx, 31, 0x31FCB4u);
    ctx->pc = 0x31FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FCACu;
    // 0x31fcb0: 0x240500ae  addiu       $a1, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FCACu, 0x31FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCB4u;
label_31fcb4:
    // 0x31fcb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcb8: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x31fcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x31fcbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FCBCu;
    SET_GPR_U32(ctx, 31, 0x31FCC4u);
    ctx->pc = 0x31FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FCBCu;
    // 0x31fcc0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FCBCu, 0x31FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCC4u;
label_31fcc4:
    // 0x31fcc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcc8: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x31fcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x31fccc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FCCCu;
    SET_GPR_U32(ctx, 31, 0x31FCD4u);
    ctx->pc = 0x31FCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FCCCu;
    // 0x31fcd0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FCCCu, 0x31FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCD4u;
label_31fcd4:
    // 0x31fcd4: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x31fcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x31fcd8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcdc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fcdcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fce0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FCE0u;
    SET_GPR_U32(ctx, 31, 0x31FCE8u);
    ctx->pc = 0x31FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FCE0u;
    // 0x31fce4: 0x240500b1  addiu       $a1, $zero, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FCE0u, 0x31FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCE8u;
label_31fce8:
    // 0x31fce8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcec: 0x240500b2  addiu       $a1, $zero, 0xB2
    ctx->pc = 0x31fcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x31fcf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FCF0u;
    SET_GPR_U32(ctx, 31, 0x31FCF8u);
    ctx->pc = 0x31FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FCF0u;
    // 0x31fcf4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FCF0u, 0x31FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FCF8u;
label_31fcf8:
    // 0x31fcf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcfc: 0x240500b3  addiu       $a1, $zero, 0xB3
    ctx->pc = 0x31fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x31fd00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD00u;
    SET_GPR_U32(ctx, 31, 0x31FD08u);
    ctx->pc = 0x31FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD00u;
    // 0x31fd04: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD00u, 0x31FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD08u;
label_31fd08:
    // 0x31fd08: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x31fd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x31fd0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fd10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fd14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD14u;
    SET_GPR_U32(ctx, 31, 0x31FD1Cu);
    ctx->pc = 0x31FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD14u;
    // 0x31fd18: 0x240500b4  addiu       $a1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD14u, 0x31FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD1Cu;
label_31fd1c:
    // 0x31fd1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd20: 0x240500b5  addiu       $a1, $zero, 0xB5
    ctx->pc = 0x31fd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x31fd24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD24u;
    SET_GPR_U32(ctx, 31, 0x31FD2Cu);
    ctx->pc = 0x31FD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD24u;
    // 0x31fd28: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD24u, 0x31FD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD2Cu;
label_31fd2c:
    // 0x31fd2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd30: 0x240500b6  addiu       $a1, $zero, 0xB6
    ctx->pc = 0x31fd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x31fd34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD34u;
    SET_GPR_U32(ctx, 31, 0x31FD3Cu);
    ctx->pc = 0x31FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD34u;
    // 0x31fd38: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD34u, 0x31FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD3Cu;
label_31fd3c:
    // 0x31fd3c: 0x3a020014  xori        $v0, $s0, 0x14
    ctx->pc = 0x31fd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)20);
    // 0x31fd40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd44: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fd44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31fd48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD48u;
    SET_GPR_U32(ctx, 31, 0x31FD50u);
    ctx->pc = 0x31FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD48u;
    // 0x31fd4c: 0x240500b7  addiu       $a1, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD48u, 0x31FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD50u;
label_31fd50:
    // 0x31fd50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31fd50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD58u;
    SET_GPR_U32(ctx, 31, 0x31FD60u);
    ctx->pc = 0x31FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD58u;
    // 0x31fd5c: 0x240500b8  addiu       $a1, $zero, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD58u, 0x31FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD60u;
label_31fd60:
    // 0x31fd60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x31fd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD68u;
    SET_GPR_U32(ctx, 31, 0x31FD70u);
    ctx->pc = 0x31FD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD68u;
    // 0x31fd6c: 0x240500b9  addiu       $a1, $zero, 0xB9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD68u, 0x31FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD70u;
label_31fd70:
    // 0x31fd70: 0x9226000b  lbu         $a2, 0xB($s1)
    ctx->pc = 0x31fd70u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x31fd74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD78u;
    SET_GPR_U32(ctx, 31, 0x31FD80u);
    ctx->pc = 0x31FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD78u;
    // 0x31fd7c: 0x240500ba  addiu       $a1, $zero, 0xBA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD78u, 0x31FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD80u;
label_31fd80:
    // 0x31fd80: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x31fd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31fd84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd88: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31fd88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31fd8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FD8Cu;
    SET_GPR_U32(ctx, 31, 0x31FD94u);
    ctx->pc = 0x31FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD8Cu;
    // 0x31fd90: 0x24050196  addiu       $a1, $zero, 0x196 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 406));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FD8Cu, 0x31FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD94u;
label_31fd94:
    // 0x31fd94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31fd98:
    // 0x31fd98: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x31fd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31fd9c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31fd9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31fda0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31fda0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31fda4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31fda4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31fda8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31fda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31fdac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31fdacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31fdb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31fdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31fdb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31fdb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31fdb8: 0x3e00008  jr          $ra
    ctx->pc = 0x31FDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDB8u;
        // 0x31fdbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FDC0u;
}
