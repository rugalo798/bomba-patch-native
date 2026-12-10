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

// Function: sub_001D02A0
// Address: 0x1d02a0 - 0x1d03d0
void sub_001D02A0_0x1d02a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D02A0_0x1d02a0");
#endif

    switch (ctx->pc) {
        case 0x1d02f0u: goto label_1d02f0;
        case 0x1d0320u: goto label_1d0320;
        case 0x1d0358u: goto label_1d0358;
        case 0x1d0368u: goto label_1d0368;
        case 0x1d0378u: goto label_1d0378;
        case 0x1d03a8u: goto label_1d03a8;
        default: break;
    }

    ctx->pc = 0x1d02a0u;

    // 0x1d02a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d02a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d02a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d02a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d02a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d02a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d02ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d02acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d02b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d02b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d02b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d02b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d02b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d02bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d02bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d02c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d02c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d02c4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d02c8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1d02c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1d02cc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d02ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d02d0: 0x94710002  lhu         $s1, 0x2($v1)
    ctx->pc = 0x1d02d0u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d02d4: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1d02d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1d02d8: 0x9e020000  lwu         $v0, 0x0($s0)
    ctx->pc = 0x1d02d8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d02dc: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x1d02dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d02e0: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x1d02e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x1d02e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1d02e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d02e8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D02E8u;
    SET_GPR_U32(ctx, 31, 0x1D02F0u);
    ctx->pc = 0x1D02ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D02E8u;
    // 0x1d02ec: 0x6303f  dsra32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D02E8u, 0x1D02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02F0u;
label_1d02f0:
    // 0x1d02f0: 0x6623000f  daddiu      $v1, $s1, 0xF
    ctx->pc = 0x1d02f0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)15);
    // 0x1d02f4: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x1d02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d02f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d02f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d02fc: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1d02fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1d0300: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d0300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d0304: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d0304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0308: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d0308u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d030c: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1d030cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1d0310: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x1d0310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d0314: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x1d0314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d0318: 0xc051864  jal         func_146190
    ctx->pc = 0x1D0318u;
    SET_GPR_U32(ctx, 31, 0x1D0320u);
    ctx->pc = 0x1D031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0318u;
    // 0x1d031c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1D0318u, 0x1D0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0320u;
label_1d0320:
    // 0x1d0320: 0xdfa50078  ld          $a1, 0x78($sp)
    ctx->pc = 0x1d0320u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d0324: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x1d0324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d0328: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x1d0328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d032c: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x1d032cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1d0330: 0x64a5000f  daddiu      $a1, $a1, 0xF
    ctx->pc = 0x1d0330u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)15);
    // 0x1d0334: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x1d0334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1d0338: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d0338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d033c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1d033cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1d0340: 0x2649021  addu        $s2, $s3, $a0
    ctx->pc = 0x1d0340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1d0344: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1d0344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0348: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x1d0348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1d034c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d034cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0350: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D0350u;
    SET_GPR_U32(ctx, 31, 0x1D0358u);
    ctx->pc = 0x1D0354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0350u;
    // 0x1d0354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D0350u, 0x1D0358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0358u;
label_1d0358:
    // 0x1d0358: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x1d0358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d035c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d035cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0360: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D0360u;
    {
        const bool branch_taken_0x1d0360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0360u;
        // 0x1d0364: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0360) {
            ctx->pc = 0x1D0398u;
            goto label_1d0398;
        }
    }
    ctx->pc = 0x1D0368u;
label_1d0368:
    // 0x1d0368: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x1d0368u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d036c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d036cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0370: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D0370u;
    SET_GPR_U32(ctx, 31, 0x1D0378u);
    ctx->pc = 0x1D0374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0370u;
    // 0x1d0374: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D0370u, 0x1D0378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0378u;
label_1d0378:
    // 0x1d0378: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x1d0378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d037c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d037cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d0380: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x1d0380u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d0384: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x1d0384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d0388: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d0388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d038c: 0x2649821  addu        $s3, $s3, $a0
    ctx->pc = 0x1d038cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1d0390: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D0390u;
    {
        const bool branch_taken_0x1d0390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0390u;
        // 0x1d0394: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0390) {
            ctx->pc = 0x1D0368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0368;
        }
    }
    ctx->pc = 0x1D0398u;
label_1d0398:
    // 0x1d0398: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x1d0398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1d039c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1d039cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d03a0: 0xc053140  jal         func_14C500
    ctx->pc = 0x1D03A0u;
    SET_GPR_U32(ctx, 31, 0x1D03A8u);
    ctx->pc = 0x1D03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D03A0u;
    // 0x1d03a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1D03A0u, 0x1D03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03A8u;
label_1d03a8:
    // 0x1d03a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d03a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d03ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d03acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d03b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d03b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d03b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d03b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d03b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d03b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d03bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d03bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d03c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d03c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d03c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D03C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03C4u;
        // 0x1d03c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D03C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D03CCu;
    // 0x1d03cc: 0x0  nop
    ctx->pc = 0x1d03ccu;
    // NOP
    ctx->pc = 0x1d03d0u;
}
