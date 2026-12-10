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

// Function: sub_0020F600
// Address: 0x20f600 - 0x20f830
void sub_0020F600_0x20f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F600_0x20f600");
#endif

    switch (ctx->pc) {
        case 0x20f63cu: goto label_20f63c;
        case 0x20f64cu: goto label_20f64c;
        case 0x20f658u: goto label_20f658;
        case 0x20f668u: goto label_20f668;
        case 0x20f69cu: goto label_20f69c;
        case 0x20f6dcu: goto label_20f6dc;
        case 0x20f6e4u: goto label_20f6e4;
        case 0x20f6e8u: goto label_20f6e8;
        case 0x20f718u: goto label_20f718;
        case 0x20f73cu: goto label_20f73c;
        case 0x20f78cu: goto label_20f78c;
        case 0x20f7a4u: goto label_20f7a4;
        case 0x20f7acu: goto label_20f7ac;
        case 0x20f7b4u: goto label_20f7b4;
        case 0x20f7bcu: goto label_20f7bc;
        case 0x20f7ccu: goto label_20f7cc;
        case 0x20f7dcu: goto label_20f7dc;
        case 0x20f7ecu: goto label_20f7ec;
        case 0x20f810u: goto label_20f810;
        default: break;
    }

    ctx->pc = 0x20f600u;

    // 0x20f600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20f600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20f604: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20f604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20f608: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20f60c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20f60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20f610: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20f610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20f614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20f618: 0x26850038  addiu       $a1, $s4, 0x38
    ctx->pc = 0x20f618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x20f61c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20f61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20f620: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20f620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20f624: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x20f624u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x20f628: 0x8493000e  lh          $s3, 0xE($a0)
    ctx->pc = 0x20f628u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20f62c: 0x26317570  addiu       $s1, $s1, 0x7570
    ctx->pc = 0x20f62cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30064));
    // 0x20f630: 0x8492000c  lh          $s2, 0xC($a0)
    ctx->pc = 0x20f630u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20f634: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20F634u;
    SET_GPR_U32(ctx, 31, 0x20F63Cu);
    ctx->pc = 0x20F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F634u;
    // 0x20f638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20F634u, 0x20F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F63Cu;
label_20f63c:
    // 0x20f63c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x20f63cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x20f640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20f640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f644: 0xc04841c  jal         func_121070
    ctx->pc = 0x20F644u;
    SET_GPR_U32(ctx, 31, 0x20F64Cu);
    ctx->pc = 0x20F648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F644u;
    // 0x20f648: 0x24a562a8  addiu       $a1, $a1, 0x62A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20F644u, 0x20F64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F64Cu;
label_20f64c:
    // 0x20f64c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20f64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f650: 0xc04841c  jal         func_121070
    ctx->pc = 0x20F650u;
    SET_GPR_U32(ctx, 31, 0x20F658u);
    ctx->pc = 0x20F654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F650u;
    // 0x20f654: 0x26850058  addiu       $a1, $s4, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20F650u, 0x20F658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F658u;
label_20f658:
    // 0x20f658: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20f658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20f65c: 0x26840058  addiu       $a0, $s4, 0x58
    ctx->pc = 0x20f65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
    // 0x20f660: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20F660u;
    SET_GPR_U32(ctx, 31, 0x20F668u);
    ctx->pc = 0x20F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F660u;
    // 0x20f664: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20F660u, 0x20F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F668u;
label_20f668:
    // 0x20f668: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x20F668u;
    {
        const bool branch_taken_0x20f668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f668) {
            ctx->pc = 0x20F7B4u;
            goto label_20f7b4;
        }
    }
    ctx->pc = 0x20F670u;
    // 0x20f670: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f674: 0x8683000e  lh          $v1, 0xE($s4)
    ctx->pc = 0x20f674u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x20f678: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20f678u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20f67c: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x20F67Cu;
    {
        const bool branch_taken_0x20f67c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f67c) {
            ctx->pc = 0x20F7B4u;
            goto label_20f7b4;
        }
    }
    ctx->pc = 0x20F684u;
    // 0x20f684: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f688: 0x8683000c  lh          $v1, 0xC($s4)
    ctx->pc = 0x20f688u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x20f68c: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20f68cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20f690: 0x14620048  bne         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x20F690u;
    {
        const bool branch_taken_0x20f690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f690) {
            ctx->pc = 0x20F7B4u;
            goto label_20f7b4;
        }
    }
    ctx->pc = 0x20F698u;
    // 0x20f698: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x20f698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20f69c:
    // 0x20f69c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f6a0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20f6a4: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x20f6a4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x20f6a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f6ac: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20f6acu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20f6b0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20F6B0u;
    {
        const bool branch_taken_0x20f6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F6B0u;
        // 0x20f6b4: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f6b0) {
            ctx->pc = 0x20F6E4u;
            goto label_20f6e4;
        }
    }
    ctx->pc = 0x20F6B8u;
    // 0x20f6b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f6bc: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x20f6bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20f6c0: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20f6c0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20f6c4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20F6C4u;
    {
        const bool branch_taken_0x20f6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20f6c4) {
            ctx->pc = 0x20F6E4u;
            goto label_20f6e4;
        }
    }
    ctx->pc = 0x20F6CCu;
    // 0x20f6cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f6d0: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20f6d4: 0x4410039  bgez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x20F6D4u;
    {
        const bool branch_taken_0x20f6d4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20f6d4) {
            ctx->pc = 0x20F7BCu;
            goto label_20f7bc;
        }
    }
    ctx->pc = 0x20F6DCu;
label_20f6dc:
    // 0x20f6dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20F6DCu;
    {
        const bool branch_taken_0x20f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F6DCu;
        // 0x20f6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f6dc) {
            ctx->pc = 0x20F6E8u;
            goto label_20f6e8;
        }
    }
    ctx->pc = 0x20F6E4u;
label_20f6e4:
    // 0x20f6e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20f6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20f6e8:
    // 0x20f6e8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20F6E8u;
    {
        const bool branch_taken_0x20f6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f6e8) {
            ctx->pc = 0x20F73Cu;
            goto label_20f73c;
        }
    }
    ctx->pc = 0x20F6F0u;
    // 0x20f6f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20f6f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20f6f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6f8: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20f6fc: 0xae820084  sw          $v0, 0x84($s4)
    ctx->pc = 0x20f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 2));
    // 0x20f700: 0x8e8600a8  lw          $a2, 0xA8($s4)
    ctx->pc = 0x20f700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x20f704: 0x8e8300ac  lw          $v1, 0xAC($s4)
    ctx->pc = 0x20f704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x20f708: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f70c: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x20F70Cu;
    {
        const bool branch_taken_0x20f70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F70Cu;
        // 0x20f710: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f70c) {
            ctx->pc = 0x20F7DCu;
            goto label_20f7dc;
        }
    }
    ctx->pc = 0x20F714u;
    // 0x20f714: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20f714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20f718:
    // 0x20f718: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20f718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20f71c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20f71cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20f720: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20f720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20f724: 0x0  nop
    ctx->pc = 0x20f724u;
    // NOP
    // 0x20f728: 0x0  nop
    ctx->pc = 0x20f728u;
    // NOP
    // 0x20f72c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F72Cu;
    {
        const bool branch_taken_0x20f72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f72c) {
            ctx->pc = 0x20F718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f718;
        }
    }
    ctx->pc = 0x20F734u;
    // 0x20f734: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x20F734u;
    {
        const bool branch_taken_0x20f734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f734) {
            ctx->pc = 0x20F7DCu;
            goto label_20f7dc;
        }
    }
    ctx->pc = 0x20F73Cu;
label_20f73c:
    // 0x20f73c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f740: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f744: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x20f744u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20f748: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f74c: 0xac527c2c  sw          $s2, 0x7C2C($v0)
    ctx->pc = 0x20f74cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20f750: 0xac737c30  sw          $s3, 0x7C30($v1)
    ctx->pc = 0x20f750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20f754: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20f754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20f758: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f75c: 0xac517c34  sw          $s1, 0x7C34($v0)
    ctx->pc = 0x20f75cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20f760: 0xac707c38  sw          $s0, 0x7C38($v1)
    ctx->pc = 0x20f760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20f764: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20f764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20f768: 0x12430008  beq         $s2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F768u;
    {
        const bool branch_taken_0x20f768 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x20F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F768u;
        // 0x20f76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f768) {
            ctx->pc = 0x20F78Cu;
            goto label_20f78c;
        }
    }
    ctx->pc = 0x20F770u;
    // 0x20f770: 0x12630006  beq         $s3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F770u;
    {
        const bool branch_taken_0x20f770 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x20f770) {
            ctx->pc = 0x20F78Cu;
            goto label_20f78c;
        }
    }
    ctx->pc = 0x20F778u;
    // 0x20f778: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f77c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20f77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f780: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20f780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f784: 0xc0455f6  jal         func_1157D8
    ctx->pc = 0x20F784u;
    SET_GPR_U32(ctx, 31, 0x20F78Cu);
    ctx->pc = 0x20F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F784u;
    // 0x20f788: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1157D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1157D8u, 0x20F784u, 0x20F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F78Cu;
label_20f78c:
    // 0x20f78c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20f790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f794: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20F794u;
    {
        const bool branch_taken_0x20f794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F794u;
        // 0x20f798: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f794) {
            ctx->pc = 0x20F7A4u;
            goto label_20f7a4;
        }
    }
    ctx->pc = 0x20F79Cu;
    // 0x20f79c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F79Cu;
    {
        const bool branch_taken_0x20f79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f79c) {
            ctx->pc = 0x20F7ACu;
            goto label_20f7ac;
        }
    }
    ctx->pc = 0x20F7A4u;
label_20f7a4:
    // 0x20f7a4: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x20f7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x20f7a8: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x20f7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_20f7ac:
    // 0x20f7ac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20F7ACu;
    {
        const bool branch_taken_0x20f7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7ACu;
        // 0x20f7b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7ac) {
            ctx->pc = 0x20F810u;
            goto label_20f810;
        }
    }
    ctx->pc = 0x20F7B4u;
label_20f7b4:
    // 0x20f7b4: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x20F7B4u;
    {
        const bool branch_taken_0x20f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7B4u;
        // 0x20f7b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7b4) {
            ctx->pc = 0x20F69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f69c;
        }
    }
    ctx->pc = 0x20F7BCu;
label_20f7bc:
    // 0x20f7bc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20f7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20f7c0: 0x26840058  addiu       $a0, $s4, 0x58
    ctx->pc = 0x20f7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
    // 0x20f7c4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20F7C4u;
    SET_GPR_U32(ctx, 31, 0x20F7CCu);
    ctx->pc = 0x20F7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F7C4u;
    // 0x20f7c8: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20F7C4u, 0x20F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F7CCu;
label_20f7cc:
    // 0x20f7cc: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x20F7CCu;
    {
        const bool branch_taken_0x20f7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f7cc) {
            ctx->pc = 0x20F6DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f6dc;
        }
    }
    ctx->pc = 0x20F7D4u;
    // 0x20f7d4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x20F7D4u;
    {
        const bool branch_taken_0x20f7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7D4u;
        // 0x20f7d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7d4) {
            ctx->pc = 0x20F6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f6e8;
        }
    }
    ctx->pc = 0x20F7DCu;
label_20f7dc:
    // 0x20f7dc: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20f7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20f7e0: 0x2463f320  addiu       $v1, $v1, -0xCE0
    ctx->pc = 0x20f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964000));
    // 0x20f7e4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F7E4u;
    {
        const bool branch_taken_0x20f7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20f7e4) {
            ctx->pc = 0x20F808u;
            goto label_20f808;
        }
    }
    ctx->pc = 0x20F7ECu;
label_20f7ec:
    // 0x20f7ec: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20f7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20f7f0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20f7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20f7f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20f7f8: 0x0  nop
    ctx->pc = 0x20f7f8u;
    // NOP
    // 0x20f7fc: 0x0  nop
    ctx->pc = 0x20f7fcu;
    // NOP
    // 0x20f800: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20F800u;
    {
        const bool branch_taken_0x20f800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f800) {
            ctx->pc = 0x20F7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f7ec;
        }
    }
    ctx->pc = 0x20F808u;
label_20f808:
    // 0x20f808: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x20F808u;
    {
        const bool branch_taken_0x20f808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F808u;
        // 0x20f80c: 0xe82023  subu        $a0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f808) {
            ctx->pc = 0x20F7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20f7ac;
        }
    }
    ctx->pc = 0x20F810u;
label_20f810:
    // 0x20f810: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20f810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20f814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20f814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20f818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f81c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20f81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20f824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f828: 0x3e00008  jr          $ra
    ctx->pc = 0x20F828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F828u;
        // 0x20f82c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F830u;
}
