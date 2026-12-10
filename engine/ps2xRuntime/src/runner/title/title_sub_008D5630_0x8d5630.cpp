#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5630
// Address: 0x8d5630 - 0x8d5f00
void title_sub_008D5630_0x8d5630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5630_0x8d5630");
#endif

    switch (ctx->pc) {
        case 0x8d56a8u: goto label_8d56a8;
        case 0x8d56b0u: goto label_8d56b0;
        case 0x8d56e4u: goto label_8d56e4;
        case 0x8d56f8u: goto label_8d56f8;
        case 0x8d5748u: goto label_8d5748;
        case 0x8d5788u: goto label_8d5788;
        case 0x8d57c4u: goto label_8d57c4;
        case 0x8d57d4u: goto label_8d57d4;
        case 0x8d57fcu: goto label_8d57fc;
        case 0x8d5820u: goto label_8d5820;
        case 0x8d5858u: goto label_8d5858;
        case 0x8d588cu: goto label_8d588c;
        case 0x8d58bcu: goto label_8d58bc;
        case 0x8d58e4u: goto label_8d58e4;
        case 0x8d58f8u: goto label_8d58f8;
        case 0x8d5918u: goto label_8d5918;
        case 0x8d596cu: goto label_8d596c;
        case 0x8d598cu: goto label_8d598c;
        case 0x8d5a2cu: goto label_8d5a2c;
        case 0x8d5a40u: goto label_8d5a40;
        case 0x8d5a5cu: goto label_8d5a5c;
        case 0x8d5a64u: goto label_8d5a64;
        case 0x8d5a78u: goto label_8d5a78;
        case 0x8d5a88u: goto label_8d5a88;
        case 0x8d5a94u: goto label_8d5a94;
        case 0x8d5a9cu: goto label_8d5a9c;
        case 0x8d5aa8u: goto label_8d5aa8;
        case 0x8d5ab8u: goto label_8d5ab8;
        case 0x8d5accu: goto label_8d5acc;
        case 0x8d5aecu: goto label_8d5aec;
        case 0x8d5af4u: goto label_8d5af4;
        case 0x8d5afcu: goto label_8d5afc;
        case 0x8d5b08u: goto label_8d5b08;
        case 0x8d5b18u: goto label_8d5b18;
        case 0x8d5b50u: goto label_8d5b50;
        case 0x8d5b60u: goto label_8d5b60;
        case 0x8d5bb0u: goto label_8d5bb0;
        case 0x8d5becu: goto label_8d5bec;
        case 0x8d5bf4u: goto label_8d5bf4;
        case 0x8d5c20u: goto label_8d5c20;
        case 0x8d5c3cu: goto label_8d5c3c;
        case 0x8d5c4cu: goto label_8d5c4c;
        case 0x8d5c70u: goto label_8d5c70;
        case 0x8d5c8cu: goto label_8d5c8c;
        case 0x8d5c9cu: goto label_8d5c9c;
        case 0x8d5ca4u: goto label_8d5ca4;
        case 0x8d5cacu: goto label_8d5cac;
        case 0x8d5cbcu: goto label_8d5cbc;
        case 0x8d5cf8u: goto label_8d5cf8;
        case 0x8d5d2cu: goto label_8d5d2c;
        case 0x8d5d4cu: goto label_8d5d4c;
        case 0x8d5d80u: goto label_8d5d80;
        case 0x8d5d90u: goto label_8d5d90;
        case 0x8d5da0u: goto label_8d5da0;
        case 0x8d5dc0u: goto label_8d5dc0;
        case 0x8d5dc8u: goto label_8d5dc8;
        case 0x8d5dd0u: goto label_8d5dd0;
        case 0x8d5decu: goto label_8d5dec;
        case 0x8d5df4u: goto label_8d5df4;
        case 0x8d5e04u: goto label_8d5e04;
        case 0x8d5e10u: goto label_8d5e10;
        case 0x8d5e18u: goto label_8d5e18;
        case 0x8d5e20u: goto label_8d5e20;
        case 0x8d5e28u: goto label_8d5e28;
        case 0x8d5e30u: goto label_8d5e30;
        case 0x8d5e38u: goto label_8d5e38;
        case 0x8d5e40u: goto label_8d5e40;
        case 0x8d5e48u: goto label_8d5e48;
        case 0x8d5e50u: goto label_8d5e50;
        case 0x8d5e58u: goto label_8d5e58;
        case 0x8d5e64u: goto label_8d5e64;
        case 0x8d5e6cu: goto label_8d5e6c;
        case 0x8d5e74u: goto label_8d5e74;
        case 0x8d5e7cu: goto label_8d5e7c;
        case 0x8d5e84u: goto label_8d5e84;
        case 0x8d5e8cu: goto label_8d5e8c;
        case 0x8d5e94u: goto label_8d5e94;
        case 0x8d5e9cu: goto label_8d5e9c;
        case 0x8d5ea4u: goto label_8d5ea4;
        case 0x8d5ec0u: goto label_8d5ec0;
        default: break;
    }

    ctx->pc = 0x8d5630u;

label_8d5630:
    // 0x8d5630: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8d5630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8d5634: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x8d5634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x8d5638: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x8d5638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x8d563c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x8d563cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x8d5640: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x8d5640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x8d5644: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x8d5644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x8d5648: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x8d5648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x8d564c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8d564cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8d5650: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8d5650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8d5654: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x8d5654u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x8d5658: 0x8f91a66c  lw          $s1, -0x5994($gp)
    ctx->pc = 0x8d5658u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944364)));
    // 0x8d565c: 0x1220010d  beqz        $s1, . + 4 + (0x10D << 2)
    ctx->pc = 0x8D565Cu;
    {
        const bool branch_taken_0x8d565c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D565Cu;
        // 0x8d5660: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d565c) {
            ctx->pc = 0x8D5A94u;
            goto label_8d5a94;
        }
    }
    ctx->pc = 0x8D5664u;
    // 0x8d5664: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x8d5664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d5668: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x8d5668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d566c: 0x50720106  beql        $v1, $s2, . + 4 + (0x106 << 2)
    ctx->pc = 0x8D566Cu;
    {
        const bool branch_taken_0x8d566c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x8d566c) {
            ctx->pc = 0x8D5670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D566Cu;
            // 0x8d5670: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5A88u;
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D5674u;
    // 0x8d5674: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d5674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d5678: 0x106200f8  beq         $v1, $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x8D5678u;
    {
        const bool branch_taken_0x8d5678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d5678) {
            ctx->pc = 0x8D5A5Cu;
            goto label_8d5a5c;
        }
    }
    ctx->pc = 0x8D5680u;
    // 0x8d5680: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d5680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d5684: 0x5062008d  beql        $v1, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x8D5684u;
    {
        const bool branch_taken_0x8d5684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d5684) {
            ctx->pc = 0x8D5688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D5684u;
            // 0x8d5688: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D58BCu;
            goto label_8d58bc;
        }
    }
    ctx->pc = 0x8D568Cu;
    // 0x8d568c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d568cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d5690: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x8D5690u;
    {
        const bool branch_taken_0x8d5690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d5690) {
            ctx->pc = 0x8D5794u;
            goto label_8d5794;
        }
    }
    ctx->pc = 0x8D5698u;
    // 0x8d5698: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D5698u;
    {
        const bool branch_taken_0x8d5698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5698) {
            ctx->pc = 0x8D569Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D5698u;
            // 0x8d569c: 0x27a20098  addiu       $v0, $sp, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D56A8u;
            goto label_8d56a8;
        }
    }
    ctx->pc = 0x8D56A0u;
    // 0x8d56a0: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x8D56A0u;
    {
        const bool branch_taken_0x8d56a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D56A0u;
        // 0x8d56a4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d56a0) {
            ctx->pc = 0x8D5A8Cu;
            goto label_8d5a8c;
        }
    }
    ctx->pc = 0x8D56A8u;
label_8d56a8:
    // 0x8d56a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D56A8u;
    {
        const bool branch_taken_0x8d56a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d56a8) {
            ctx->pc = 0x8D56CCu;
            goto label_8d56cc;
        }
    }
    ctx->pc = 0x8D56B0u;
label_8d56b0:
    // 0x8d56b0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x8d56b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x8d56b4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x8d56b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x8d56b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d56b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d56bc: 0x0  nop
    ctx->pc = 0x8d56bcu;
    // NOP
    // 0x8d56c0: 0x0  nop
    ctx->pc = 0x8d56c0u;
    // NOP
    // 0x8d56c4: 0x1640fffa  bnez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D56C4u;
    {
        const bool branch_taken_0x8d56c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d56c4) {
            ctx->pc = 0x8D56B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d56b0;
        }
    }
    ctx->pc = 0x8D56CCu;
label_8d56cc:
    // 0x8d56cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d56d0: 0x8c446a80  lw          $a0, 0x6A80($v0)
    ctx->pc = 0x8d56d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d56d4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D56D4u;
    {
        const bool branch_taken_0x8d56d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d56d4) {
            ctx->pc = 0x8D56F8u;
            goto label_8d56f8;
        }
    }
    ctx->pc = 0x8D56DCu;
    // 0x8d56dc: 0xc078fe4  jal         func_1E3F90
    ctx->pc = 0x8D56DCu;
    SET_GPR_U32(ctx, 31, 0x8D56E4u);
    ctx->pc = 0x8D56E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D56DCu;
    // 0x8d56e0: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3F90u, 0x8D56DCu, 0x8D56E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D56E4u;
label_8d56e4:
    // 0x8d56e4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d56e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d56e8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d56ec: 0x8c446a80  lw          $a0, 0x6A80($v0)
    ctx->pc = 0x8d56ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d56f0: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x8D56F0u;
    SET_GPR_U32(ctx, 31, 0x8D56F8u);
    ctx->pc = 0x8D56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D56F0u;
    // 0x8d56f4: 0x90656a88  lbu         $a1, 0x6A88($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 27272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x8D56F0u, 0x8D56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D56F8u;
label_8d56f8:
    // 0x8d56f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x8d56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x8d56fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5700: 0xac436a8c  sw          $v1, 0x6A8C($v0)
    ctx->pc = 0x8d5700u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8D6A8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A8Cu, _value); } while (0);
    // 0x8d5704: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5708: 0xac436a88  sw          $v1, 0x6A88($v0)
    ctx->pc = 0x8d5708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8D6A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A88u, _value); } while (0);
    // 0x8d570c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d570cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5710: 0x8c426a80  lw          $v0, 0x6A80($v0)
    ctx->pc = 0x8d5710u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d5714: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x8D5714u;
    {
        const bool branch_taken_0x8d5714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5714) {
            ctx->pc = 0x8D5788u;
            goto label_8d5788;
        }
    }
    ctx->pc = 0x8D571Cu;
    // 0x8d571c: 0x63082a  slt         $at, $v1, $v1
    ctx->pc = 0x8d571cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d5720: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D5720u;
    {
        const bool branch_taken_0x8d5720 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5720u;
        // 0x8d5724: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5720) {
            ctx->pc = 0x8D5748u;
            goto label_8d5748;
        }
    }
    ctx->pc = 0x8D5728u;
    // 0x8d5728: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d572c: 0x8c426a90  lw          $v0, 0x6A90($v0)
    ctx->pc = 0x8d572cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A90u));
    // 0x8d5730: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x8d5730u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d5734: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x8d5734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d5738: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x8D5738u;
    {
        const bool branch_taken_0x8d5738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5738) {
            ctx->pc = 0x8D5770u;
            goto label_8d5770;
        }
    }
    ctx->pc = 0x8D5740u;
    // 0x8d5740: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8D5740u;
    {
        const bool branch_taken_0x8d5740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5740u;
        // 0x8d5744: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5740) {
            ctx->pc = 0x8D5770u;
            goto label_8d5770;
        }
    }
    ctx->pc = 0x8D5748u;
label_8d5748:
    // 0x8d5748: 0x63082a  slt         $at, $v1, $v1
    ctx->pc = 0x8d5748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d574c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D574Cu;
    {
        const bool branch_taken_0x8d574c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d574c) {
            ctx->pc = 0x8D5770u;
            goto label_8d5770;
        }
    }
    ctx->pc = 0x8D5754u;
    // 0x8d5754: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5758: 0x8c426a90  lw          $v0, 0x6A90($v0)
    ctx->pc = 0x8d5758u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A90u));
    // 0x8d575c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x8d575cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d5760: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x8d5760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8d5764: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D5764u;
    {
        const bool branch_taken_0x8d5764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5764) {
            ctx->pc = 0x8D5770u;
            goto label_8d5770;
        }
    }
    ctx->pc = 0x8D576Cu;
    // 0x8d576c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x8d576cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8d5770:
    // 0x8d5770: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5774: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x8d5774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8d5778: 0xac446a88  sw          $a0, 0x6A88($v0)
    ctx->pc = 0x8d5778u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8D6A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A88u, _value); } while (0);
    // 0x8d577c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d577cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5780: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x8D5780u;
    SET_GPR_U32(ctx, 31, 0x8D5788u);
    ctx->pc = 0x8D5784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5780u;
    // 0x8d5784: 0x8c446a80  lw          $a0, 0x6A80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 27264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x8D5780u, 0x8D5788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5788u;
label_8d5788:
    // 0x8d5788: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8d5788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d578c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d5790: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x8d5790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_8d5794:
    // 0x8d5794: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5798: 0x8c436a88  lw          $v1, 0x6A88($v0)
    ctx->pc = 0x8d5798u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8D6A88u));
    // 0x8d579c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d579cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d57a0: 0x8c426a8c  lw          $v0, 0x6A8C($v0)
    ctx->pc = 0x8d57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A8Cu));
    // 0x8d57a4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D57A4u;
    {
        const bool branch_taken_0x8d57a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D57A4u;
        // 0x8d57a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d57a4) {
            ctx->pc = 0x8D57B0u;
            goto label_8d57b0;
        }
    }
    ctx->pc = 0x8D57ACu;
    // 0x8d57ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d57acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d57b0:
    // 0x8d57b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d57b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d57b4: 0x148200b4  bne         $a0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x8D57B4u;
    {
        const bool branch_taken_0x8d57b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d57b4) {
            ctx->pc = 0x8D5A88u;
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D57BCu;
    // 0x8d57bc: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x8D57BCu;
    SET_GPR_U32(ctx, 31, 0x8D57C4u);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x8D57BCu, 0x8D57C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D57C4u;
label_8d57c4:
    // 0x8d57c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x8d57c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d57c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8d57c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d57cc: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x8D57CCu;
    SET_GPR_U32(ctx, 31, 0x8D57D4u);
    ctx->pc = 0x8D57D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D57CCu;
    // 0x8d57d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x8D57CCu, 0x8D57D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D57D4u;
label_8d57d4:
    // 0x8d57d4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x8d57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8d57d8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d57dc: 0x244261ac  addiu       $v0, $v0, 0x61AC
    ctx->pc = 0x8d57dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25004));
    // 0x8d57e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8d57e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8d57e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d57e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d57e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8d57e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8d57ec: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x8d57ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8d57f0: 0x102000aa  beqz        $at, . + 4 + (0xAA << 2)
    ctx->pc = 0x8D57F0u;
    {
        const bool branch_taken_0x8d57f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D57F0u;
        // 0x8d57f4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d57f0) {
            ctx->pc = 0x8D5A9Cu;
            goto label_8d5a9c;
        }
    }
    ctx->pc = 0x8D57F8u;
    // 0x8d57f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8d57f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d57fc:
    // 0x8d57fc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x8d57fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8d5800: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5804: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x8d5804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x8d5808: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8d5808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8d580c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d580cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d5810: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x8d5810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x8d5814: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x8d5814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x8d5818: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x8D5818u;
    SET_GPR_U32(ctx, 31, 0x8D5820u);
    ctx->pc = 0x8D581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5818u;
    // 0x8d581c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x8D5818u, 0x8D5820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5820u;
label_8d5820:
    // 0x8d5820: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8d5820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5824: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x8d5824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x8d5828: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x8d5828u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x8d582c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x8d582cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5830: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8d5830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8d5834: 0x31023  negu        $v0, $v1
    ctx->pc = 0x8d5834u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x8d5838: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x8d5838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8d583c: 0x0  nop
    ctx->pc = 0x8d583cu;
    // NOP
    // 0x8d5840: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8d5840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x8d5844: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x8d5844u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x8d5848: 0x0  nop
    ctx->pc = 0x8d5848u;
    // NOP
    // 0x8d584c: 0x0  nop
    ctx->pc = 0x8d584cu;
    // NOP
    // 0x8d5850: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x8D5850u;
    SET_GPR_U32(ctx, 31, 0x8D5858u);
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x8D5850u, 0x8D5858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5858u;
label_8d5858:
    // 0x8d5858: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x8d5858u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x8d585c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x8d585cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5860: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8d5860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8d5864: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x8d5864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5868: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x8d5868u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x8d586c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x8d586cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x8d5870: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x8d5870u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x8d5874: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x8d5874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x8d5878: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x8d5878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d587c: 0x0  nop
    ctx->pc = 0x8d587cu;
    // NOP
    // 0x8d5880: 0x0  nop
    ctx->pc = 0x8d5880u;
    // NOP
    // 0x8d5884: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x8D5884u;
    SET_GPR_U32(ctx, 31, 0x8D588Cu);
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x8D5884u, 0x8D588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D588Cu;
label_8d588c:
    // 0x8d588c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x8d588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8d5890: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5894: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x8d5894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x8d5898: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x8d5898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x8d589c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8d589cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8d58a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d58a4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x8d58a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x8d58a8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x8d58a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8d58ac: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x8D58ACu;
    {
        const bool branch_taken_0x8d58ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D58B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D58ACu;
        // 0x8d58b0: 0x2652001c  addiu       $s2, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d58ac) {
            ctx->pc = 0x8D57FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d57fc;
        }
    }
    ctx->pc = 0x8D58B4u;
    // 0x8d58b4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x8D58B4u;
    {
        const bool branch_taken_0x8d58b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D58B4u;
        // 0x8d58b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d58b4) {
            ctx->pc = 0x8D5AA0u;
            goto label_8d5aa0;
        }
    }
    ctx->pc = 0x8D58BCu;
label_8d58bc:
    // 0x8d58bc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d58c0: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x8d58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x8d58c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8d58c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8d58c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d58cc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x8d58ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8d58d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8d58d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8d58d4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x8D58D4u;
    {
        const bool branch_taken_0x8d58d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d58d4) {
            ctx->pc = 0x8D5964u;
            goto label_8d5964;
        }
    }
    ctx->pc = 0x8D58DCu;
    // 0x8d58dc: 0xc053df0  jal         func_14F7C0
    ctx->pc = 0x8D58DCu;
    SET_GPR_U32(ctx, 31, 0x8D58E4u);
    ctx->pc = 0x8D58E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D58DCu;
    // 0x8d58e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7C0u, 0x8D58DCu, 0x8D58E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D58E4u;
label_8d58e4:
    // 0x8d58e4: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x8d58e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x8d58e8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8D58E8u;
    {
        const bool branch_taken_0x8d58e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d58e8) {
            ctx->pc = 0x8D5964u;
            goto label_8d5964;
        }
    }
    ctx->pc = 0x8D58F0u;
    // 0x8d58f0: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8D58F0u;
    SET_GPR_U32(ctx, 31, 0x8D58F8u);
    ctx->pc = 0x8D58F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D58F0u;
    // 0x8d58f4: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8D58F0u, 0x8D58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D58F8u;
label_8d58f8:
    // 0x8d58f8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x8d58f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x8d58fc: 0x246382a8  addiu       $v1, $v1, -0x7D58
    ctx->pc = 0x8d58fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935208));
    // 0x8d5900: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8d5900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d5904: 0x6000079  bltz        $s0, . + 4 + (0x79 << 2)
    ctx->pc = 0x8D5904u;
    {
        const bool branch_taken_0x8d5904 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x8D5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5904u;
        // 0x8d5908: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5904) {
            ctx->pc = 0x8D5AECu;
            goto label_8d5aec;
        }
    }
    ctx->pc = 0x8D590Cu;
    // 0x8d590c: 0x2e010003  sltiu       $at, $s0, 0x3
    ctx->pc = 0x8d590cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8d5910: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x8D5910u;
    {
        const bool branch_taken_0x8d5910 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5910) {
            ctx->pc = 0x8D5AECu;
            goto label_8d5aec;
        }
    }
    ctx->pc = 0x8D5918u;
label_8d5918:
    // 0x8d5918: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d591c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x8d591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8d5920: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x8d5920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x8d5924: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x8d5924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d5928: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x8d5928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x8d592c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8D592Cu;
    {
        const bool branch_taken_0x8d592c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D592Cu;
        // 0x8d5930: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d592c) {
            ctx->pc = 0x8D595Cu;
            goto label_8d595c;
        }
    }
    ctx->pc = 0x8D5934u;
    // 0x8d5934: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x8d5934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8d5938: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x8d5938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x8d593c: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x8d593cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x8d5940: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x8d5940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x8d5944: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x8d5944u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x8d5948: 0x0  nop
    ctx->pc = 0x8d5948u;
    // NOP
    // 0x8d594c: 0x1010  mfhi        $v0
    ctx->pc = 0x8d594cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x8d5950: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8d5950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8d5954: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x8d5954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x8d5958: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x8d5958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d595c:
    // 0x8d595c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x8d595cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x8d5960: 0x24120020  addiu       $s2, $zero, 0x20
    ctx->pc = 0x8d5960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8d5964:
    // 0x8d5964: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8D5964u;
    SET_GPR_U32(ctx, 31, 0x8D596Cu);
    ctx->pc = 0x8D5968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5964u;
    // 0x8d5968: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8D5964u, 0x8D596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D596Cu;
label_8d596c:
    // 0x8d596c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x8d596cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x8d5970: 0x246382a8  addiu       $v1, $v1, -0x7D58
    ctx->pc = 0x8d5970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935208));
    // 0x8d5974: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8d5974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d5978: 0x600005e  bltz        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x8D5978u;
    {
        const bool branch_taken_0x8d5978 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x8D597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5978u;
        // 0x8d597c: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5978) {
            ctx->pc = 0x8D5AF4u;
            goto label_8d5af4;
        }
    }
    ctx->pc = 0x8D5980u;
    // 0x8d5980: 0x2e010003  sltiu       $at, $s0, 0x3
    ctx->pc = 0x8d5980u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8d5984: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x8D5984u;
    {
        const bool branch_taken_0x8d5984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5984) {
            ctx->pc = 0x8D5AF4u;
            goto label_8d5af4;
        }
    }
    ctx->pc = 0x8D598Cu;
label_8d598c:
    // 0x8d598c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5990: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x8d5990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8d5994: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x8d5994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x8d5998: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x8d5998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d599c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x8d599cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x8d59a0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8D59A0u;
    {
        const bool branch_taken_0x8d59a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D59A0u;
        // 0x8d59a4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d59a0) {
            ctx->pc = 0x8D59D0u;
            goto label_8d59d0;
        }
    }
    ctx->pc = 0x8D59A8u;
    // 0x8d59a8: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x8d59a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8d59ac: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x8d59acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x8d59b0: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x8d59b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x8d59b4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x8d59b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x8d59b8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x8d59b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x8d59bc: 0x0  nop
    ctx->pc = 0x8d59bcu;
    // NOP
    // 0x8d59c0: 0x1010  mfhi        $v0
    ctx->pc = 0x8d59c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x8d59c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8d59c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8d59c8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x8d59c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x8d59cc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x8d59ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d59d0:
    // 0x8d59d0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x8d59d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8d59d4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x8d59d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d59d8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x8d59d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x8d59dc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x8D59DCu;
    {
        const bool branch_taken_0x8d59dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D59DCu;
        // 0x8d59e0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d59dc) {
            ctx->pc = 0x8D5A88u;
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D59E4u;
    // 0x8d59e4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8d59e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8d59e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d59ec: 0x2c410003  sltiu       $at, $v0, 0x3
    ctx->pc = 0x8d59ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8d59f0: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x8D59F0u;
    {
        const bool branch_taken_0x8d59f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D59F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D59F0u;
        // 0x8d59f4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d59f0) {
            ctx->pc = 0x8D5AFCu;
            goto label_8d5afc;
        }
    }
    ctx->pc = 0x8D59F8u;
    // 0x8d59f8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d59f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d59fc: 0x9386850c  lbu         $a2, -0x7AF4($gp)
    ctx->pc = 0x8d59fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935820)));
    // 0x8d5a00: 0x8c446a80  lw          $a0, 0x6A80($v0)
    ctx->pc = 0x8d5a00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d5a04: 0x9385850d  lbu         $a1, -0x7AF3($gp)
    ctx->pc = 0x8d5a04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935821)));
    // 0x8d5a08: 0x9383850e  lbu         $v1, -0x7AF2($gp)
    ctx->pc = 0x8d5a08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935822)));
    // 0x8d5a0c: 0xa3a6009c  sb          $a2, 0x9C($sp)
    ctx->pc = 0x8d5a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 6));
    // 0x8d5a10: 0x9382850f  lbu         $v0, -0x7AF1($gp)
    ctx->pc = 0x8d5a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935823)));
    // 0x8d5a14: 0xa3a5009d  sb          $a1, 0x9D($sp)
    ctx->pc = 0x8d5a14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 157), (uint8_t)GPR_U32(ctx, 5));
    // 0x8d5a18: 0xa3a3009e  sb          $v1, 0x9E($sp)
    ctx->pc = 0x8d5a18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 158), (uint8_t)GPR_U32(ctx, 3));
    // 0x8d5a1c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D5A1Cu;
    {
        const bool branch_taken_0x8d5a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5A1Cu;
        // 0x8d5a20: 0xa3a2009f  sb          $v0, 0x9F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 159), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5a1c) {
            ctx->pc = 0x8D5A40u;
            goto label_8d5a40;
        }
    }
    ctx->pc = 0x8D5A24u;
    // 0x8d5a24: 0xc078fe4  jal         func_1E3F90
    ctx->pc = 0x8D5A24u;
    SET_GPR_U32(ctx, 31, 0x8D5A2Cu);
    ctx->pc = 0x8D5A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5A24u;
    // 0x8d5a28: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3F90u, 0x8D5A24u, 0x8D5A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5A2Cu;
label_8d5a2c:
    // 0x8d5a2c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5a30: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5a34: 0x8c446a80  lw          $a0, 0x6A80($v0)
    ctx->pc = 0x8d5a34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d5a38: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x8D5A38u;
    SET_GPR_U32(ctx, 31, 0x8D5A40u);
    ctx->pc = 0x8D5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5A38u;
    // 0x8d5a3c: 0x90656a88  lbu         $a1, 0x6A88($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 27272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x8D5A38u, 0x8D5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5A40u;
label_8d5a40:
    // 0x8d5a40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x8d5a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x8d5a44: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5a48: 0xac436a8c  sw          $v1, 0x6A8C($v0)
    ctx->pc = 0x8d5a48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8D6A8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A8Cu, _value); } while (0);
    // 0x8d5a4c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8d5a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d5a50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8d5a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8d5a54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8D5A54u;
    {
        const bool branch_taken_0x8d5a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5A54u;
        // 0x8d5a58: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5a54) {
            ctx->pc = 0x8D5A88u;
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D5A5Cu;
label_8d5a5c:
    // 0x8d5a5c: 0xc07bc0c  jal         func_1EF030
    ctx->pc = 0x8D5A5Cu;
    SET_GPR_U32(ctx, 31, 0x8D5A64u);
    ctx->pc = 0x1EF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF030u, 0x8D5A5Cu, 0x8D5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5A64u;
label_8d5a64:
    // 0x8d5a64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d5a68: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D5A68u;
    {
        const bool branch_taken_0x8d5a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d5a68) {
            ctx->pc = 0x8D5A88u;
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D5A70u;
    // 0x8d5a70: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x8D5A70u;
    SET_GPR_U32(ctx, 31, 0x8D5A78u);
    ctx->pc = 0x8D5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5A70u;
    // 0x8d5a74: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x8D5A70u, 0x8D5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5A78u;
label_8d5a78:
    // 0x8d5a78: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8d5a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x8d5a7c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8d5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d5a80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d5a84: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x8d5a84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_8d5a88:
    // 0x8d5a88: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x8d5a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_8d5a8c:
    // 0x8d5a8c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x8D5A8Cu;
    {
        const bool branch_taken_0x8d5a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5A8Cu;
        // 0x8d5a90: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5a8c) {
            ctx->pc = 0x8D5B1Cu;
            goto label_8d5b1c;
        }
    }
    ctx->pc = 0x8D5A94u;
label_8d5a94:
    // 0x8d5a94: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x8D5A94u;
    {
        const bool branch_taken_0x8d5a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5A94u;
        // 0x8d5a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5a94) {
            ctx->pc = 0x8D5B18u;
            goto label_8d5b18;
        }
    }
    ctx->pc = 0x8D5A9Cu;
label_8d5a9c:
    // 0x8d5a9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8d5a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8d5aa0:
    // 0x8d5aa0: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x8D5AA0u;
    SET_GPR_U32(ctx, 31, 0x8D5AA8u);
    ctx->pc = 0x8D5AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5AA0u;
    // 0x8d5aa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x8D5AA0u, 0x8D5AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5AA8u;
label_8d5aa8:
    // 0x8d5aa8: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x8d5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x8d5aac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x8d5aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8d5ab0: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x8D5AB0u;
    SET_GPR_U32(ctx, 31, 0x8D5AB8u);
    ctx->pc = 0x8D5AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5AB0u;
    // 0x8d5ab4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x8D5AB0u, 0x8D5AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5AB8u;
label_8d5ab8:
    // 0x8d5ab8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8d5ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8d5abc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D5ABCu;
    {
        const bool branch_taken_0x8d5abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5abc) {
            ctx->pc = 0x8D5ACCu;
            goto label_8d5acc;
        }
    }
    ctx->pc = 0x8D5AC4u;
    // 0x8d5ac4: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x8D5AC4u;
    SET_GPR_U32(ctx, 31, 0x8D5ACCu);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x8D5AC4u, 0x8D5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5ACCu;
label_8d5acc:
    // 0x8d5acc: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x8d5accu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x8d5ad0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5ad4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x8d5ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x8d5ad8: 0xac406a8c  sw          $zero, 0x6A8C($v0)
    ctx->pc = 0x8d5ad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8D6A8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A8Cu, _value); } while (0);
    // 0x8d5adc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8d5adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d5ae0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d5ae4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x8D5AE4u;
    {
        const bool branch_taken_0x8d5ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5AE4u;
        // 0x8d5ae8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5ae4) {
            ctx->pc = 0x8D5A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D5AECu;
label_8d5aec:
    // 0x8d5aec: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x8D5AECu;
    {
        const bool branch_taken_0x8d5aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5AECu;
        // 0x8d5af0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5aec) {
            ctx->pc = 0x8D5918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d5918;
        }
    }
    ctx->pc = 0x8D5AF4u;
label_8d5af4:
    // 0x8d5af4: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x8D5AF4u;
    {
        const bool branch_taken_0x8d5af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5AF4u;
        // 0x8d5af8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5af4) {
            ctx->pc = 0x8D598Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d598c;
        }
    }
    ctx->pc = 0x8D5AFCu;
label_8d5afc:
    // 0x8d5afc: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x8d5afcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x8d5b00: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x8D5B00u;
    SET_GPR_U32(ctx, 31, 0x8D5B08u);
    ctx->pc = 0x8D5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5B00u;
    // 0x8d5b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x8D5B00u, 0x8D5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5B08u;
label_8d5b08:
    // 0x8d5b08: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8d5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8d5b0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d5b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d5b10: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x8D5B10u;
    {
        const bool branch_taken_0x8d5b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5B10u;
        // 0x8d5b14: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5b10) {
            ctx->pc = 0x8D5A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d5a88;
        }
    }
    ctx->pc = 0x8D5B18u;
label_8d5b18:
    // 0x8d5b18: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x8d5b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_8d5b1c:
    // 0x8d5b1c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x8d5b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8d5b20: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x8d5b20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8d5b24: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x8d5b24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8d5b28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x8d5b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d5b2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x8d5b2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d5b30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8d5b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d5b34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8d5b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d5b38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8d5b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d5b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5B3Cu;
        // 0x8d5b40: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5B44u;
    // 0x8d5b44: 0x0  nop
    ctx->pc = 0x8d5b44u;
    // NOP
    // 0x8d5b48: 0x0  nop
    ctx->pc = 0x8d5b48u;
    // NOP
    // 0x8d5b4c: 0x0  nop
    ctx->pc = 0x8d5b4cu;
    // NOP
label_8d5b50:
    // 0x8d5b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d5b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d5b54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d5b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d5b58: 0xc23558c  jal         func_8D5630
    ctx->pc = 0x8D5B58u;
    SET_GPR_U32(ctx, 31, 0x8D5B60u);
    ctx->pc = 0x8D5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5B58u;
    // 0x8d5b5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5630u;
    goto label_8d5630;
    ctx->pc = 0x8D5B60u;
label_8d5b60:
    // 0x8d5b60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8d5b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5b64: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5b68: 0x8c426a80  lw          $v0, 0x6A80($v0)
    ctx->pc = 0x8d5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d5b6c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x8D5B6Cu;
    {
        const bool branch_taken_0x8d5b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5b6c) {
            ctx->pc = 0x8D5BECu;
            goto label_8d5bec;
        }
    }
    ctx->pc = 0x8D5B74u;
    // 0x8d5b74: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5b78: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5b7c: 0x8c646a88  lw          $a0, 0x6A88($v1)
    ctx->pc = 0x8d5b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8D6A88u));
    // 0x8d5b80: 0x8c436a8c  lw          $v1, 0x6A8C($v0)
    ctx->pc = 0x8d5b80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8D6A8Cu));
    // 0x8d5b84: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x8d5b84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8d5b88: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D5B88u;
    {
        const bool branch_taken_0x8d5b88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5b88) {
            ctx->pc = 0x8D5B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D5B88u;
            // 0x8d5b8c: 0x83082a  slt         $at, $a0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D5BB0u;
            goto label_8d5bb0;
        }
    }
    ctx->pc = 0x8D5B90u;
    // 0x8d5b90: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5b94: 0x8c426a90  lw          $v0, 0x6A90($v0)
    ctx->pc = 0x8d5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A90u));
    // 0x8d5b98: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8d5b98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d5b9c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x8d5b9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d5ba0: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x8D5BA0u;
    {
        const bool branch_taken_0x8d5ba0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5ba0) {
            ctx->pc = 0x8D5BD4u;
            goto label_8d5bd4;
        }
    }
    ctx->pc = 0x8D5BA8u;
    // 0x8d5ba8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8D5BA8u;
    {
        const bool branch_taken_0x8d5ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5BA8u;
        // 0x8d5bac: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5ba8) {
            ctx->pc = 0x8D5BD4u;
            goto label_8d5bd4;
        }
    }
    ctx->pc = 0x8D5BB0u;
label_8d5bb0:
    // 0x8d5bb0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D5BB0u;
    {
        const bool branch_taken_0x8d5bb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5bb0) {
            ctx->pc = 0x8D5BD4u;
            goto label_8d5bd4;
        }
    }
    ctx->pc = 0x8D5BB8u;
    // 0x8d5bb8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5bbc: 0x8c426a90  lw          $v0, 0x6A90($v0)
    ctx->pc = 0x8d5bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D6A90u));
    // 0x8d5bc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8d5bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8d5bc4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x8d5bc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8d5bc8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D5BC8u;
    {
        const bool branch_taken_0x8d5bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5bc8) {
            ctx->pc = 0x8D5BD4u;
            goto label_8d5bd4;
        }
    }
    ctx->pc = 0x8D5BD0u;
    // 0x8d5bd0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x8d5bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8d5bd4:
    // 0x8d5bd4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5bd8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x8d5bd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8d5bdc: 0xac446a88  sw          $a0, 0x6A88($v0)
    ctx->pc = 0x8d5bdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8D6A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A88u, _value); } while (0);
    // 0x8d5be0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5be4: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x8D5BE4u;
    SET_GPR_U32(ctx, 31, 0x8D5BECu);
    ctx->pc = 0x8D5BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5BE4u;
    // 0x8d5be8: 0x8c446a80  lw          $a0, 0x6A80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 27264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x8D5BE4u, 0x8D5BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5BECu;
label_8d5bec:
    // 0x8d5bec: 0xc06be58  jal         func_1AF960
    ctx->pc = 0x8D5BECu;
    SET_GPR_U32(ctx, 31, 0x8D5BF4u);
    ctx->pc = 0x1AF960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF960u, 0x8D5BECu, 0x8D5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5BF4u;
label_8d5bf4:
    // 0x8d5bf4: 0x10182b  sltu        $v1, $zero, $s0
    ctx->pc = 0x8d5bf4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x8d5bf8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D5BF8u;
    {
        const bool branch_taken_0x8d5bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5bf8) {
            ctx->pc = 0x8D5C04u;
            goto label_8d5c04;
        }
    }
    ctx->pc = 0x8D5C00u;
    // 0x8d5c00: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x8d5c00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8d5c04:
    // 0x8d5c04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d5c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d5c08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x8d5c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5c0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8d5c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d5c10: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5C10u;
        // 0x8d5c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5C18u;
    // 0x8d5c18: 0x0  nop
    ctx->pc = 0x8d5c18u;
    // NOP
    // 0x8d5c1c: 0x0  nop
    ctx->pc = 0x8d5c1cu;
    // NOP
label_8d5c20:
    // 0x8d5c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d5c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d5c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d5c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d5c28: 0x8f84a66c  lw          $a0, -0x5994($gp)
    ctx->pc = 0x8d5c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944364)));
    // 0x8d5c2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D5C2Cu;
    {
        const bool branch_taken_0x8d5c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5c2c) {
            ctx->pc = 0x8D5C40u;
            goto label_8d5c40;
        }
    }
    ctx->pc = 0x8D5C34u;
    // 0x8d5c34: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x8D5C34u;
    SET_GPR_U32(ctx, 31, 0x8D5C3Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x8D5C34u, 0x8D5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5C3Cu;
label_8d5c3c:
    // 0x8d5c3c: 0xaf80a66c  sw          $zero, -0x5994($gp)
    ctx->pc = 0x8d5c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944364), GPR_U32(ctx, 0));
label_8d5c40:
    // 0x8d5c40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8d5c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8d5c44: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x8D5C44u;
    SET_GPR_U32(ctx, 31, 0x8D5C4Cu);
    ctx->pc = 0x8D5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5C44u;
    // 0x8d5c48: 0x8c446a80  lw          $a0, 0x6A80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 27264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x8D5C44u, 0x8D5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5C4Cu;
label_8d5c4c:
    // 0x8d5c4c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d5c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8d5c50: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5c54: 0xac806a80  sw          $zero, 0x6A80($a0)
    ctx->pc = 0x8d5c54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8D6A80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A80u, _value); } while (0);
    // 0x8d5c58: 0xac606a84  sw          $zero, 0x6A84($v1)
    ctx->pc = 0x8d5c58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8D6A84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A84u, _value); } while (0);
    // 0x8d5c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d5c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d5c60: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5C60u;
        // 0x8d5c64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5C68u;
    // 0x8d5c68: 0x0  nop
    ctx->pc = 0x8d5c68u;
    // NOP
    // 0x8d5c6c: 0x0  nop
    ctx->pc = 0x8d5c6cu;
    // NOP
label_8d5c70:
    // 0x8d5c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8d5c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8d5c74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8d5c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d5c78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8d5c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8d5c7c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x8d5c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8d5c80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8d5c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8d5c84: 0xc053d10  jal         func_14F440
    ctx->pc = 0x8D5C84u;
    SET_GPR_U32(ctx, 31, 0x8D5C8Cu);
    ctx->pc = 0x8D5C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5C84u;
    // 0x8d5c88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x8D5C84u, 0x8D5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5C8Cu;
label_8d5c8c:
    // 0x8d5c8c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5c90: 0x8c636a80  lw          $v1, 0x6A80($v1)
    ctx->pc = 0x8d5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8D6A80u));
    // 0x8d5c94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D5C94u;
    {
        const bool branch_taken_0x8d5c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5C94u;
        // 0x8d5c98: 0xaf82a66c  sw          $v0, -0x5994($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5c94) {
            ctx->pc = 0x8D5CA4u;
            goto label_8d5ca4;
        }
    }
    ctx->pc = 0x8D5C9Cu;
label_8d5c9c:
    // 0x8d5c9c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x8D5C9Cu;
    {
        const bool branch_taken_0x8d5c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5C9Cu;
        // 0x8d5ca0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5c9c) {
            ctx->pc = 0x8D5D80u;
            goto label_8d5d80;
        }
    }
    ctx->pc = 0x8D5CA4u;
label_8d5ca4:
    // 0x8d5ca4: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x8D5CA4u;
    SET_GPR_U32(ctx, 31, 0x8D5CACu);
    ctx->pc = 0x8D5CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5CA4u;
    // 0x8d5ca8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x8D5CA4u, 0x8D5CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5CACu;
label_8d5cac:
    // 0x8d5cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8d5cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d5cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5cb4: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x8D5CB4u;
    SET_GPR_U32(ctx, 31, 0x8D5CBCu);
    ctx->pc = 0x8D5CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5CB4u;
    // 0x8d5cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x8D5CB4u, 0x8D5CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5CBCu;
label_8d5cbc:
    // 0x8d5cbc: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x8D5CBCu;
    {
        const bool branch_taken_0x8d5cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d5cbc) {
            ctx->pc = 0x8D5D6Cu;
            goto label_8d5d6c;
        }
    }
    ctx->pc = 0x8D5CC4u;
    // 0x8d5cc4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x8d5cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x8d5cc8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x8d5cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5ccc: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x8d5cccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x8d5cd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x8d5cd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8d5cd4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8d5cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8d5cd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x8d5cd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8d5cdc: 0x0  nop
    ctx->pc = 0x8d5cdcu;
    // NOP
    // 0x8d5ce0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8d5ce0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x8d5ce4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x8d5ce4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x8d5ce8: 0x0  nop
    ctx->pc = 0x8d5ce8u;
    // NOP
    // 0x8d5cec: 0x0  nop
    ctx->pc = 0x8d5cecu;
    // NOP
    // 0x8d5cf0: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x8D5CF0u;
    SET_GPR_U32(ctx, 31, 0x8D5CF8u);
    ctx->pc = 0x8D5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5CF0u;
    // 0x8d5cf4: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x8D5CF0u, 0x8D5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5CF8u;
label_8d5cf8:
    // 0x8d5cf8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x8d5cf8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x8d5cfc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x8d5cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5d00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8d5d00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8d5d04: 0x0  nop
    ctx->pc = 0x8d5d04u;
    // NOP
    // 0x8d5d08: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x8d5d08u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x8d5d0c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x8d5d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x8d5d10: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x8d5d10u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x8d5d14: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x8d5d14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x8d5d18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8d5d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8d5d1c: 0x0  nop
    ctx->pc = 0x8d5d1cu;
    // NOP
    // 0x8d5d20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8d5d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x8d5d24: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x8D5D24u;
    SET_GPR_U32(ctx, 31, 0x8D5D2Cu);
    ctx->pc = 0x8D5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5D24u;
    // 0x8d5d28: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x8D5D24u, 0x8D5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5D2Cu;
label_8d5d2c:
    // 0x8d5d2c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x8d5d2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8d5d30: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x8d5d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8d5d34: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x8d5d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x8d5d38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d5d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5d3c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x8d5d3cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x8d5d40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8d5d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5d44: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x8D5D44u;
    SET_GPR_U32(ctx, 31, 0x8D5D4Cu);
    ctx->pc = 0x8D5D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5D44u;
    // 0x8d5d48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x8D5D44u, 0x8D5D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5D4Cu;
label_8d5d4c:
    // 0x8d5d4c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5d50: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8d5d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d5d54: 0xac606a88  sw          $zero, 0x6A88($v1)
    ctx->pc = 0x8d5d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8D6A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A88u, _value); } while (0);
    // 0x8d5d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8d5d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5d5c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5d60: 0xac606a8c  sw          $zero, 0x6A8C($v1)
    ctx->pc = 0x8d5d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8D6A8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A8Cu, _value); } while (0);
    // 0x8d5d64: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5d68: 0xac646a90  sw          $a0, 0x6A90($v1)
    ctx->pc = 0x8d5d68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8D6A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A90u, _value); } while (0);
label_8d5d6c:
    // 0x8d5d6c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d5d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8d5d70: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8d5d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8d5d74: 0xac906a80  sw          $s0, 0x6A80($a0)
    ctx->pc = 0x8d5d74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8D6A80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8D6A80u, _value); } while (0);
    // 0x8d5d78: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x8D5D78u;
    {
        const bool branch_taken_0x8d5d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5D78u;
        // 0x8d5d7c: 0xac716a84  sw          $s1, 0x6A84($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 27268), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d5d78) {
            ctx->pc = 0x8D5C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d5c9c;
        }
    }
    ctx->pc = 0x8D5D80u;
label_8d5d80:
    // 0x8d5d80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8d5d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d5d84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8d5d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d5d88: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5D88u;
        // 0x8d5d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5D90u;
label_8d5d90:
    // 0x8d5d90: 0x823576c  j           func_8D5DB0
    ctx->pc = 0x8D5D90u;
    ctx->pc = 0x8D5DB0u;
    goto label_8d5db0;
    ctx->pc = 0x8D5D98u;
    // 0x8d5d98: 0x0  nop
    ctx->pc = 0x8d5d98u;
    // NOP
    // 0x8d5d9c: 0x0  nop
    ctx->pc = 0x8d5d9cu;
    // NOP
label_8d5da0:
    // 0x8d5da0: 0x82357b0  j           func_8D5EC0
    ctx->pc = 0x8D5DA0u;
    ctx->pc = 0x8D5EC0u;
    goto label_8d5ec0;
    ctx->pc = 0x8D5DA8u;
    // 0x8d5da8: 0x0  nop
    ctx->pc = 0x8d5da8u;
    // NOP
    // 0x8d5dac: 0x0  nop
    ctx->pc = 0x8d5dacu;
    // NOP
label_8d5db0:
    // 0x8d5db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d5db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d5db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d5db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d5db8: 0xc05ec70  jal         func_17B1C0
    ctx->pc = 0x8D5DB8u;
    SET_GPR_U32(ctx, 31, 0x8D5DC0u);
    ctx->pc = 0x8D5DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5DB8u;
    // 0x8d5dbc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B1C0u, 0x8D5DB8u, 0x8D5DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5DC0u;
label_8d5dc0:
    // 0x8d5dc0: 0xc054384  jal         func_150E10
    ctx->pc = 0x8D5DC0u;
    SET_GPR_U32(ctx, 31, 0x8D5DC8u);
    ctx->pc = 0x150E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E10u, 0x8D5DC0u, 0x8D5DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5DC8u;
label_8d5dc8:
    // 0x8d5dc8: 0xc04c4e0  jal         func_131380
    ctx->pc = 0x8D5DC8u;
    SET_GPR_U32(ctx, 31, 0x8D5DD0u);
    ctx->pc = 0x131380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131380u, 0x8D5DC8u, 0x8D5DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5DD0u;
label_8d5dd0:
    // 0x8d5dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8d5dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5dd4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d5dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8d5dd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d5dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d5ddc: 0x248467f8  addiu       $a0, $a0, 0x67F8
    ctx->pc = 0x8d5ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26616));
    // 0x8d5de0: 0x24a567e0  addiu       $a1, $a1, 0x67E0
    ctx->pc = 0x8d5de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26592));
    // 0x8d5de4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x8D5DE4u;
    SET_GPR_U32(ctx, 31, 0x8D5DECu);
    ctx->pc = 0x8D5DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5DE4u;
    // 0x8d5de8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x8D5DE4u, 0x8D5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5DECu;
label_8d5dec:
    // 0x8d5dec: 0xc0ae438  jal         func_2B90E0
    ctx->pc = 0x8D5DECu;
    SET_GPR_U32(ctx, 31, 0x8D5DF4u);
    ctx->pc = 0x2B90E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B90E0u, 0x8D5DECu, 0x8D5DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5DF4u;
label_8d5df4:
    // 0x8d5df4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8d5df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5df8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x8d5df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d5dfc: 0xc053d00  jal         func_14F400
    ctx->pc = 0x8D5DFCu;
    SET_GPR_U32(ctx, 31, 0x8D5E04u);
    ctx->pc = 0x8D5E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5DFCu;
    // 0x8d5e00: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F400u, 0x8D5DFCu, 0x8D5E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E04u;
label_8d5e04:
    // 0x8d5e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8d5e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d5e08: 0xc04c4d4  jal         func_131350
    ctx->pc = 0x8D5E08u;
    SET_GPR_U32(ctx, 31, 0x8D5E10u);
    ctx->pc = 0x8D5E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E08u;
    // 0x8d5e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131350u, 0x8D5E08u, 0x8D5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E10u;
label_8d5e10:
    // 0x8d5e10: 0xc04ee80  jal         func_13BA00
    ctx->pc = 0x8D5E10u;
    SET_GPR_U32(ctx, 31, 0x8D5E18u);
    ctx->pc = 0x13BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA00u, 0x8D5E10u, 0x8D5E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E18u;
label_8d5e18:
    // 0x8d5e18: 0xc04c4c8  jal         func_131320
    ctx->pc = 0x8D5E18u;
    SET_GPR_U32(ctx, 31, 0x8D5E20u);
    ctx->pc = 0x8D5E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E18u;
    // 0x8d5e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131320u, 0x8D5E18u, 0x8D5E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E20u;
label_8d5e20:
    // 0x8d5e20: 0xc04c4c0  jal         func_131300
    ctx->pc = 0x8D5E20u;
    SET_GPR_U32(ctx, 31, 0x8D5E28u);
    ctx->pc = 0x8D5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E20u;
    // 0x8d5e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131300u, 0x8D5E20u, 0x8D5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E28u;
label_8d5e28:
    // 0x8d5e28: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x8D5E28u;
    SET_GPR_U32(ctx, 31, 0x8D5E30u);
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x8D5E28u, 0x8D5E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E30u;
label_8d5e30:
    // 0x8d5e30: 0xc04c4b8  jal         func_1312E0
    ctx->pc = 0x8D5E30u;
    SET_GPR_U32(ctx, 31, 0x8D5E38u);
    ctx->pc = 0x8D5E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E30u;
    // 0x8d5e34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1312E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1312E0u, 0x8D5E30u, 0x8D5E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E38u;
label_8d5e38:
    // 0x8d5e38: 0xc04c4a8  jal         func_1312A0
    ctx->pc = 0x8D5E38u;
    SET_GPR_U32(ctx, 31, 0x8D5E40u);
    ctx->pc = 0x8D5E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E38u;
    // 0x8d5e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1312A0u, 0x8D5E38u, 0x8D5E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E40u;
label_8d5e40:
    // 0x8d5e40: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x8D5E40u;
    SET_GPR_U32(ctx, 31, 0x8D5E48u);
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x8D5E40u, 0x8D5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E48u;
label_8d5e48:
    // 0x8d5e48: 0xc04c4a0  jal         func_131280
    ctx->pc = 0x8D5E48u;
    SET_GPR_U32(ctx, 31, 0x8D5E50u);
    ctx->pc = 0x8D5E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E48u;
    // 0x8d5e4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131280u, 0x8D5E48u, 0x8D5E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E50u;
label_8d5e50:
    // 0x8d5e50: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8D5E50u;
    SET_GPR_U32(ctx, 31, 0x8D5E58u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8D5E50u, 0x8D5E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E58u;
label_8d5e58:
    // 0x8d5e58: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d5e58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8d5e5c: 0xc04c498  jal         func_131260
    ctx->pc = 0x8D5E5Cu;
    SET_GPR_U32(ctx, 31, 0x8D5E64u);
    ctx->pc = 0x8D5E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E5Cu;
    // 0x8d5e60: 0x24846810  addiu       $a0, $a0, 0x6810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131260u, 0x8D5E5Cu, 0x8D5E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E64u;
label_8d5e64:
    // 0x8d5e64: 0xc04c464  jal         func_131190
    ctx->pc = 0x8D5E64u;
    SET_GPR_U32(ctx, 31, 0x8D5E6Cu);
    ctx->pc = 0x131190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131190u, 0x8D5E64u, 0x8D5E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E6Cu;
label_8d5e6c:
    // 0x8d5e6c: 0xc04c89c  jal         func_132270
    ctx->pc = 0x8D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x8D5E74u);
    ctx->pc = 0x8D5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E6Cu;
    // 0x8d5e70: 0x24042648  addiu       $a0, $zero, 0x2648 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132270u, 0x8D5E6Cu, 0x8D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E74u;
label_8d5e74:
    // 0x8d5e74: 0xc04c440  jal         func_131100
    ctx->pc = 0x8D5E74u;
    SET_GPR_U32(ctx, 31, 0x8D5E7Cu);
    ctx->pc = 0x8D5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E74u;
    // 0x8d5e78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131100u, 0x8D5E74u, 0x8D5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E7Cu;
label_8d5e7c:
    // 0x8d5e7c: 0xc04c4d4  jal         func_131350
    ctx->pc = 0x8D5E7Cu;
    SET_GPR_U32(ctx, 31, 0x8D5E84u);
    ctx->pc = 0x8D5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E7Cu;
    // 0x8d5e80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131350u, 0x8D5E7Cu, 0x8D5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E84u;
label_8d5e84:
    // 0x8d5e84: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x8D5E84u;
    SET_GPR_U32(ctx, 31, 0x8D5E8Cu);
    ctx->pc = 0x8D5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5E84u;
    // 0x8d5e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x8D5E84u, 0x8D5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E8Cu;
label_8d5e8c:
    // 0x8d5e8c: 0xc0ae41c  jal         func_2B9070
    ctx->pc = 0x8D5E8Cu;
    SET_GPR_U32(ctx, 31, 0x8D5E94u);
    ctx->pc = 0x2B9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9070u, 0x8D5E8Cu, 0x8D5E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E94u;
label_8d5e94:
    // 0x8d5e94: 0xc054390  jal         func_150E40
    ctx->pc = 0x8D5E94u;
    SET_GPR_U32(ctx, 31, 0x8D5E9Cu);
    ctx->pc = 0x150E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E40u, 0x8D5E94u, 0x8D5E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5E9Cu;
label_8d5e9c:
    // 0x8d5e9c: 0xc05ec94  jal         func_17B250
    ctx->pc = 0x8D5E9Cu;
    SET_GPR_U32(ctx, 31, 0x8D5EA4u);
    ctx->pc = 0x17B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B250u, 0x8D5E9Cu, 0x8D5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5EA4u;
label_8d5ea4:
    // 0x8d5ea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d5ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d5ea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8d5ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d5eac: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D5EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D5EACu;
        // 0x8d5eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5EB4u;
    // 0x8d5eb4: 0x0  nop
    ctx->pc = 0x8d5eb4u;
    // NOP
    // 0x8d5eb8: 0x0  nop
    ctx->pc = 0x8d5eb8u;
    // NOP
    // 0x8d5ebc: 0x0  nop
    ctx->pc = 0x8d5ebcu;
    // NOP
label_8d5ec0:
    // 0x8d5ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D5EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D5EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5EC8u;
    // 0x8d5ec8: 0x0  nop
    ctx->pc = 0x8d5ec8u;
    // NOP
    // 0x8d5ecc: 0x0  nop
    ctx->pc = 0x8d5eccu;
    // NOP
    // 0x8d5ed0: 0x0  nop
    ctx->pc = 0x8d5ed0u;
    // NOP
    // 0x8d5ed4: 0x0  nop
    ctx->pc = 0x8d5ed4u;
    // NOP
    // 0x8d5ed8: 0x0  nop
    ctx->pc = 0x8d5ed8u;
    // NOP
    // 0x8d5edc: 0x0  nop
    ctx->pc = 0x8d5edcu;
    // NOP
    // 0x8d5ee0: 0x0  nop
    ctx->pc = 0x8d5ee0u;
    // NOP
    // 0x8d5ee4: 0x0  nop
    ctx->pc = 0x8d5ee4u;
    // NOP
    // 0x8d5ee8: 0x0  nop
    ctx->pc = 0x8d5ee8u;
    // NOP
    // 0x8d5eec: 0x0  nop
    ctx->pc = 0x8d5eecu;
    // NOP
    // 0x8d5ef0: 0x0  nop
    ctx->pc = 0x8d5ef0u;
    // NOP
    // 0x8d5ef4: 0x0  nop
    ctx->pc = 0x8d5ef4u;
    // NOP
    // 0x8d5ef8: 0x0  nop
    ctx->pc = 0x8d5ef8u;
    // NOP
    // 0x8d5efc: 0x0  nop
    ctx->pc = 0x8d5efcu;
    // NOP
    ctx->pc = 0x8d5f00u;
}
