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

// Function: sub_0013F0B0
// Address: 0x13f0b0 - 0x13f1b0
void sub_0013F0B0_0x13f0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F0B0_0x13f0b0");
#endif

    switch (ctx->pc) {
        case 0x13f0e8u: goto label_13f0e8;
        case 0x13f118u: goto label_13f118;
        case 0x13f128u: goto label_13f128;
        case 0x13f174u: goto label_13f174;
        default: break;
    }

    ctx->pc = 0x13f0b0u;

    // 0x13f0b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13f0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13f0b4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f0b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13f0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13f0bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f0c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f0c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13f0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f0cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f0d0: 0x9042da30  lbu         $v0, -0x25D0($v0)
    ctx->pc = 0x13f0d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA30u));
    // 0x13f0d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F0D4u;
    {
        const bool branch_taken_0x13f0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0D4u;
        // 0x13f0d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0d4) {
            ctx->pc = 0x13F0E8u;
            goto label_13f0e8;
        }
    }
    ctx->pc = 0x13F0DCu;
    // 0x13f0dc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f0e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F0E0u;
    {
        const bool branch_taken_0x13f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0E0u;
        // 0x13f0e4: 0x9042da31  lbu         $v0, -0x25CF($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294957617)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0e0) {
            ctx->pc = 0x13F0ECu;
            goto label_13f0ec;
        }
    }
    ctx->pc = 0x13F0E8u;
label_13f0e8:
    // 0x13f0e8: 0x92620044  lbu         $v0, 0x44($s3)
    ctx->pc = 0x13f0e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
label_13f0ec:
    // 0x13f0ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13f0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f0f0: 0x2410001e  addiu       $s0, $zero, 0x1E
    ctx->pc = 0x13f0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x13f0f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x13f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13f0f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f0fc: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x13f0fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x13f100: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f104: 0x8f83804c  lw          $v1, -0x7FB4($gp)
    ctx->pc = 0x13f104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f108: 0x8c45d9e0  lw          $a1, -0x2620($v0)
    ctx->pc = 0x13f108u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD9E0u));
    // 0x13f10c: 0x24710120  addiu       $s1, $v1, 0x120
    ctx->pc = 0x13f10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
    // 0x13f110: 0xc05085c  jal         func_142170
    ctx->pc = 0x13F110u;
    SET_GPR_U32(ctx, 31, 0x13F118u);
    ctx->pc = 0x13F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F110u;
    // 0x13f114: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142170u, 0x13F110u, 0x13F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F118u;
label_13f118:
    // 0x13f118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13f118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f11c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f120: 0xc050858  jal         func_142160
    ctx->pc = 0x13F120u;
    SET_GPR_U32(ctx, 31, 0x13F128u);
    ctx->pc = 0x13F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F120u;
    // 0x13f124: 0xaf829b20  sw          $v0, -0x64E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142160u, 0x13F120u, 0x13F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F128u;
label_13f128:
    // 0x13f128: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x13f128u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x13f12c: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x13f12cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13f130: 0x7a6b0080  lq          $t3, 0x80($s3)
    ctx->pc = 0x13f130u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x13f134: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f138: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13f138u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13f13c: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x13f13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x13f140: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x13f140u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x13f144: 0x3c086c09  lui         $t0, 0x6C09
    ctx->pc = 0x13f144u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27657 << 16));
    // 0x13f148: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x13f148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x13f14c: 0x3c090400  lui         $t1, 0x400
    ctx->pc = 0x13f14cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1024 << 16));
    // 0x13f150: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f154: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x13f154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x13f158: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13f158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f15c: 0x34670101  ori         $a3, $v1, 0x101
    ctx->pc = 0x13f15cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x13f160: 0x7e2b0080  sq          $t3, 0x80($s1)
    ctx->pc = 0x13f160u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 128), GPR_VEC(ctx, 11));
    // 0x13f164: 0x8c420940  lw          $v0, 0x940($v0)
    ctx->pc = 0x13f164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2368)));
    // 0x13f168: 0x484025  or          $t0, $v0, $t0
    ctx->pc = 0x13f168u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x13f16c: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13F16Cu;
    SET_GPR_U32(ctx, 31, 0x13F174u);
    ctx->pc = 0x13F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F16Cu;
    // 0x13f170: 0x494825  or          $t1, $v0, $t1 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13F16Cu, 0x13F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F174u;
label_13f174:
    // 0x13f174: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13f174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13f178: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f17c: 0xdc840940  ld          $a0, 0x940($a0)
    ctx->pc = 0x13f17cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13f180: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13f180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13f184: 0xfc640940  sd          $a0, 0x940($v1)
    ctx->pc = 0x13f184u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E0940u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4E0940u, _value); } while (0);
    // 0x13f188: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13f188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f18c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f18cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f190: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f19c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F19Cu;
        // 0x13f1a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F1A4u;
    // 0x13f1a4: 0x0  nop
    ctx->pc = 0x13f1a4u;
    // NOP
    // 0x13f1a8: 0x0  nop
    ctx->pc = 0x13f1a8u;
    // NOP
    // 0x13f1ac: 0x0  nop
    ctx->pc = 0x13f1acu;
    // NOP
    ctx->pc = 0x13f1b0u;
}
