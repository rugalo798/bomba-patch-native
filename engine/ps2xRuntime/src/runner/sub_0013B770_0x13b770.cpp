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

// Function: sub_0013B770
// Address: 0x13b770 - 0x13b8a0
void sub_0013B770_0x13b770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B770_0x13b770");
#endif

    switch (ctx->pc) {
        case 0x13b794u: goto label_13b794;
        case 0x13b804u: goto label_13b804;
        case 0x13b828u: goto label_13b828;
        case 0x13b830u: goto label_13b830;
        case 0x13b838u: goto label_13b838;
        case 0x13b840u: goto label_13b840;
        case 0x13b848u: goto label_13b848;
        case 0x13b850u: goto label_13b850;
        case 0x13b858u: goto label_13b858;
        case 0x13b860u: goto label_13b860;
        case 0x13b868u: goto label_13b868;
        default: break;
    }

    ctx->pc = 0x13b770u;

    // 0x13b770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13b770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13b774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13b774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13b778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13b77c: 0x240605f0  addiu       $a2, $zero, 0x5F0
    ctx->pc = 0x13b77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1520));
    // 0x13b780: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13b784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13b784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b788: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13b788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13b78c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x13B78Cu;
    SET_GPR_U32(ctx, 31, 0x13B794u);
    ctx->pc = 0x13B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B78Cu;
    // 0x13b790: 0x2484d110  addiu       $a0, $a0, -0x2EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x13B78Cu, 0x13B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B794u;
label_13b794:
    // 0x13b794: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13b794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13b798: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b79c: 0xac43d678  sw          $v1, -0x2988($v0)
    ctx->pc = 0x13b79cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD678u, _value); } while (0);
    // 0x13b7a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b7a4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7a8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13b7ac: 0xa040d670  sb          $zero, -0x2990($v0)
    ctx->pc = 0x13b7acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD670u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD670u, _value); } while (0);
    // 0x13b7b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7b4: 0xa064d693  sb          $a0, -0x296D($v1)
    ctx->pc = 0x13b7b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD693u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD693u, _value); } while (0);
    // 0x13b7b8: 0xa040d671  sb          $zero, -0x298F($v0)
    ctx->pc = 0x13b7b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD671u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD671u, _value); } while (0);
    // 0x13b7bc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13b7c0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7c4: 0xa060d690  sb          $zero, -0x2970($v1)
    ctx->pc = 0x13b7c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD690u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD690u, _value); } while (0);
    // 0x13b7c8: 0xa040d672  sb          $zero, -0x298E($v0)
    ctx->pc = 0x13b7c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD672u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD672u, _value); } while (0);
    // 0x13b7cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x13b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b7d0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7d4: 0xa040d673  sb          $zero, -0x298D($v0)
    ctx->pc = 0x13b7d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD673u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD673u, _value); } while (0);
    // 0x13b7d8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7dc: 0xac40d68c  sw          $zero, -0x2974($v0)
    ctx->pc = 0x13b7dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD68Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD68Cu, _value); } while (0);
    // 0x13b7e0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7e4: 0xac40d6d0  sw          $zero, -0x2930($v0)
    ctx->pc = 0x13b7e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD6D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6D0u, _value); } while (0);
    // 0x13b7e8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7ec: 0xac43d6d4  sw          $v1, -0x292C($v0)
    ctx->pc = 0x13b7ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD6D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6D4u, _value); } while (0);
    // 0x13b7f0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7f4: 0xa044d691  sb          $a0, -0x296F($v0)
    ctx->pc = 0x13b7f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD691u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD691u, _value); } while (0);
    // 0x13b7f8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b7fc: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x13B7FCu;
    SET_GPR_U32(ctx, 31, 0x13B804u);
    ctx->pc = 0x13B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B7FCu;
    // 0x13b800: 0xa044d692  sb          $a0, -0x296E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294956690), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x13B7FCu, 0x13B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B804u;
label_13b804:
    // 0x13b804: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13b804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13b808: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13b808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13b80c: 0xac82d694  sw          $v0, -0x296C($a0)
    ctx->pc = 0x13b80cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4DD694u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD694u, _value); } while (0);
    // 0x13b810: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b814: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13b814u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13b818: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B818u;
    {
        const bool branch_taken_0x13b818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B818u;
        // 0x13b81c: 0xac70d680  sw          $s0, -0x2980($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294956672), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b818) {
            ctx->pc = 0x13B828u;
            goto label_13b828;
        }
    }
    ctx->pc = 0x13B820u;
    // 0x13b820: 0xc04ee84  jal         func_13BA10
    ctx->pc = 0x13B820u;
    SET_GPR_U32(ctx, 31, 0x13B828u);
    ctx->pc = 0x13BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA10u, 0x13B820u, 0x13B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B828u;
label_13b828:
    // 0x13b828: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13B828u;
    SET_GPR_U32(ctx, 31, 0x13B830u);
    ctx->pc = 0x13B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B828u;
    // 0x13b82c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13B828u, 0x13B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B830u;
label_13b830:
    // 0x13b830: 0xc04e3e8  jal         func_138FA0
    ctx->pc = 0x13B830u;
    SET_GPR_U32(ctx, 31, 0x13B838u);
    ctx->pc = 0x138FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138FA0u, 0x13B830u, 0x13B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B838u;
label_13b838:
    // 0x13b838: 0xc04d6e0  jal         func_135B80
    ctx->pc = 0x13B838u;
    SET_GPR_U32(ctx, 31, 0x13B840u);
    ctx->pc = 0x135B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135B80u, 0x13B838u, 0x13B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B840u;
label_13b840:
    // 0x13b840: 0xc04dcb8  jal         func_1372E0
    ctx->pc = 0x13B840u;
    SET_GPR_U32(ctx, 31, 0x13B848u);
    ctx->pc = 0x1372E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1372E0u, 0x13B840u, 0x13B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B848u;
label_13b848:
    // 0x13b848: 0xc04e5a0  jal         func_139680
    ctx->pc = 0x13B848u;
    SET_GPR_U32(ctx, 31, 0x13B850u);
    ctx->pc = 0x139680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139680u, 0x13B848u, 0x13B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B850u;
label_13b850:
    // 0x13b850: 0xc04db30  jal         func_136CC0
    ctx->pc = 0x13B850u;
    SET_GPR_U32(ctx, 31, 0x13B858u);
    ctx->pc = 0x136CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136CC0u, 0x13B850u, 0x13B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B858u;
label_13b858:
    // 0x13b858: 0xc04db10  jal         func_136C40
    ctx->pc = 0x13B858u;
    SET_GPR_U32(ctx, 31, 0x13B860u);
    ctx->pc = 0x136C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C40u, 0x13B858u, 0x13B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B860u;
label_13b860:
    // 0x13b860: 0xc04d95c  jal         func_136570
    ctx->pc = 0x13B860u;
    SET_GPR_U32(ctx, 31, 0x13B868u);
    ctx->pc = 0x136570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136570u, 0x13B860u, 0x13B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B868u;
label_13b868:
    // 0x13b868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13b868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b86c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b870: 0x3e00008  jr          $ra
    ctx->pc = 0x13B870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B870u;
        // 0x13b874: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B878u;
    // 0x13b878: 0x0  nop
    ctx->pc = 0x13b878u;
    // NOP
    // 0x13b87c: 0x0  nop
    ctx->pc = 0x13b87cu;
    // NOP
    // 0x13b880: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x13b880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b884: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13b884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13b888: 0xa067d6b0  sb          $a3, -0x2950($v1)
    ctx->pc = 0x13b888u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DD6B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD6B0u, _value); } while (0);
    // 0x13b88c: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13b88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13b890: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13b890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13b894: 0xa0c4d6b1  sb          $a0, -0x294F($a2)
    ctx->pc = 0x13b894u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD6B1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD6B1u, _value); } while (0);
    // 0x13b898: 0x3e00008  jr          $ra
    ctx->pc = 0x13B898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B898u;
        // 0x13b89c: 0xa065d6b2  sb          $a1, -0x294E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294956722), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8A0u;
}
