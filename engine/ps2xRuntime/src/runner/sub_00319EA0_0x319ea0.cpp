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

// Function: sub_00319EA0
// Address: 0x319ea0 - 0x319fc0
void sub_00319EA0_0x319ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319EA0_0x319ea0");
#endif

    switch (ctx->pc) {
        case 0x319ec8u: goto label_319ec8;
        case 0x319ef0u: goto label_319ef0;
        case 0x319f18u: goto label_319f18;
        case 0x319f34u: goto label_319f34;
        case 0x319f3cu: goto label_319f3c;
        case 0x319f60u: goto label_319f60;
        case 0x319f70u: goto label_319f70;
        case 0x319f88u: goto label_319f88;
        case 0x319fa0u: goto label_319fa0;
        default: break;
    }

    ctx->pc = 0x319ea0u;

    // 0x319ea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x319ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x319ea4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x319ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x319ea8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x319ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x319eac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x319eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319eb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319eb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x319eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319ebc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x319ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x319ec0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x319EC0u;
    SET_GPR_U32(ctx, 31, 0x319EC8u);
    ctx->pc = 0x319EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319EC0u;
    // 0x319ec4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x319EC0u, 0x319EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319EC8u;
label_319ec8:
    // 0x319ec8: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x319EC8u;
    {
        const bool branch_taken_0x319ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319ec8) {
            ctx->pc = 0x319ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319EC8u;
            // 0x319ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319FA4u;
            goto label_319fa4;
        }
    }
    ctx->pc = 0x319ED0u;
    // 0x319ed0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319ed4: 0x3c12005d  lui         $s2, 0x5D
    ctx->pc = 0x319ed4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
    // 0x319ed8: 0x8c43cca0  lw          $v1, -0x3360($v0)
    ctx->pc = 0x319ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CCCA0u));
    // 0x319edc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x319edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x319ee0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x319EE0u;
    {
        const bool branch_taken_0x319ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x319EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EE0u;
        // 0x319ee4: 0x2652cc60  addiu       $s2, $s2, -0x33A0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ee0) {
            ctx->pc = 0x319EF0u;
            goto label_319ef0;
        }
    }
    ctx->pc = 0x319EE8u;
    // 0x319ee8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x319EE8u;
    {
        const bool branch_taken_0x319ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EE8u;
        // 0x319eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ee8) {
            ctx->pc = 0x319FA4u;
            goto label_319fa4;
        }
    }
    ctx->pc = 0x319EF0u;
label_319ef0:
    // 0x319ef0: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x319ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x319ef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ef8: 0x92500060  lbu         $s0, 0x60($s2)
    ctx->pc = 0x319ef8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x319efc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x319efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x319f00: 0x3843000b  xori        $v1, $v0, 0xB
    ctx->pc = 0x319f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x319f04: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x319f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x319f08: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x319f08u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319F10u;
    SET_GPR_U32(ctx, 31, 0x319F18u);
    ctx->pc = 0x319F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F10u;
    // 0x319f14: 0x513025  or          $a2, $v0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319F10u, 0x319F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F18u;
label_319f18:
    // 0x319f18: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x319f18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x319f1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f20: 0x3a020006  xori        $v0, $s0, 0x6
    ctx->pc = 0x319f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x319f24: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x319f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x319f28: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319F2Cu;
    SET_GPR_U32(ctx, 31, 0x319F34u);
    ctx->pc = 0x319F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F2Cu;
    // 0x319f30: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319F2Cu, 0x319F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F34u;
label_319f34:
    // 0x319f34: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x319F34u;
    SET_GPR_U32(ctx, 31, 0x319F3Cu);
    ctx->pc = 0x319F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F34u;
    // 0x319f38: 0x92440044  lbu         $a0, 0x44($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x319F34u, 0x319F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F3Cu;
label_319f3c:
    // 0x319f3c: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x319f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x319f40: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x319f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x319f44: 0xc64c004c  lwc1        $f12, 0x4C($s2)
    ctx->pc = 0x319f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x319f48: 0xc64d0054  lwc1        $f13, 0x54($s2)
    ctx->pc = 0x319f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x319f4c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x319f4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f50: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x319f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x319f54: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f58: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x319F58u;
    SET_GPR_U32(ctx, 31, 0x319F60u);
    ctx->pc = 0x319F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F58u;
    // 0x319f5c: 0x439024  and         $s2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x319F58u, 0x319F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F60u;
label_319f60:
    // 0x319f60: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x319f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x319f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319F68u;
    SET_GPR_U32(ctx, 31, 0x319F70u);
    ctx->pc = 0x319F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F68u;
    // 0x319f6c: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319F68u, 0x319F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F70u;
label_319f70:
    // 0x319f70: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x319f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x319f74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f78: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f7c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x319f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x319f80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319F80u;
    SET_GPR_U32(ctx, 31, 0x319F88u);
    ctx->pc = 0x319F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F80u;
    // 0x319f84: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319F80u, 0x319F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319F88u;
label_319f88:
    // 0x319f88: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x319f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x319f8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f90: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319f90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319f94: 0x240500b9  addiu       $a1, $zero, 0xB9
    ctx->pc = 0x319f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x319f98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319F98u;
    SET_GPR_U32(ctx, 31, 0x319FA0u);
    ctx->pc = 0x319F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319F98u;
    // 0x319f9c: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319F98u, 0x319FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319FA0u;
label_319fa0:
    // 0x319fa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x319fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_319fa4:
    // 0x319fa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x319fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x319fa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x319fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x319fac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x319facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x319fb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x319fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x319fb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x319fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x319fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x319FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FB8u;
        // 0x319fbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319FC0u;
}
