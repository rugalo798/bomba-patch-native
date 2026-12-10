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

// Function: sub_001D9EE0
// Address: 0x1d9ee0 - 0x1da020
void sub_001D9EE0_0x1d9ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9EE0_0x1d9ee0");
#endif

    switch (ctx->pc) {
        case 0x1d9f08u: goto label_1d9f08;
        case 0x1d9f5cu: goto label_1d9f5c;
        case 0x1d9f64u: goto label_1d9f64;
        case 0x1d9f70u: goto label_1d9f70;
        case 0x1d9fb8u: goto label_1d9fb8;
        case 0x1d9fc0u: goto label_1d9fc0;
        case 0x1d9fccu: goto label_1d9fcc;
        case 0x1d9fe0u: goto label_1d9fe0;
        case 0x1da000u: goto label_1da000;
        default: break;
    }

    ctx->pc = 0x1d9ee0u;

    // 0x1d9ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d9ee4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9ee8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d9ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d9eec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d9eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d9ef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d9ef4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d9ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9efc: 0x8c44a950  lw          $a0, -0x56B0($v0)
    ctx->pc = 0x1d9efcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9f00: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D9F00u;
    SET_GPR_U32(ctx, 31, 0x1D9F08u);
    ctx->pc = 0x1D9F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F00u;
    // 0x1d9f04: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D9F00u, 0x1D9F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F08u;
label_1d9f08:
    // 0x1d9f08: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f0c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d9f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f10: 0xac62a954  sw          $v0, -0x56AC($v1)
    ctx->pc = 0x1d9f10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A954u, _value); } while (0);
    // 0x1d9f14: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1d9f14u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f18: 0x8e490018  lw          $t1, 0x18($s2)
    ctx->pc = 0x1d9f18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1d9f1c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f20: 0x8c90a954  lw          $s0, -0x56AC($a0)
    ctx->pc = 0x1d9f20u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9f24: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d9f24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f28: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d9f28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9f2c: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d9f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f30: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d9f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d9f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f38: 0xad09a960  sw          $t1, -0x56A0($t0)
    ctx->pc = 0x1d9f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x50A960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A960u, _value); } while (0);
    // 0x1d9f3c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1d9f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d9f40: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1d9f40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9f44: 0xace4a964  sw          $a0, -0x569C($a3)
    ctx->pc = 0x1d9f44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294945124), GPR_U32(ctx, 4));
    // 0x1d9f48: 0xc641002c  lwc1        $f1, 0x2C($s2)
    ctx->pc = 0x1d9f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9f4c: 0xc6400030  lwc1        $f0, 0x30($s2)
    ctx->pc = 0x1d9f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9f50: 0xe4c1a984  swc1        $f1, -0x567C($a2)
    ctx->pc = 0x1d9f50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4294945156), bits); }
    // 0x1d9f54: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9F54u;
    {
        const bool branch_taken_0x1d9f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F54u;
        // 0x1d9f58: 0xe4a0a988  swc1        $f0, -0x5678($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294945160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f54) {
            ctx->pc = 0x1D9F64u;
            goto label_1d9f64;
        }
    }
    ctx->pc = 0x1D9F5Cu;
label_1d9f5c:
    // 0x1d9f5c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1D9F5Cu;
    {
        const bool branch_taken_0x1d9f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F5Cu;
        // 0x1d9f60: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f5c) {
            ctx->pc = 0x1DA000u;
            goto label_1da000;
        }
    }
    ctx->pc = 0x1D9F64u;
label_1d9f64:
    // 0x1d9f64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f68: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D9F68u;
    SET_GPR_U32(ctx, 31, 0x1D9F70u);
    ctx->pc = 0x1D9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F68u;
    // 0x1d9f6c: 0x8c44a960  lw          $a0, -0x56A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D9F68u, 0x1D9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F70u;
label_1d9f70:
    // 0x1d9f70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f74: 0x8c64a870  lw          $a0, -0x5790($v1)
    ctx->pc = 0x1d9f74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A870u));
    // 0x1d9f78: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D9F78u;
    {
        const bool branch_taken_0x1d9f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9f78) {
            ctx->pc = 0x1D9FD8u;
            goto label_1d9fd8;
        }
    }
    ctx->pc = 0x1D9F80u;
    // 0x1d9f80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9f84: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9F84u;
    {
        const bool branch_taken_0x1d9f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9f84) {
            ctx->pc = 0x1D9F98u;
            goto label_1d9f98;
        }
    }
    ctx->pc = 0x1D9F8Cu;
    // 0x1d9f8c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D9F8Cu;
    {
        const bool branch_taken_0x1d9f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9f8c) {
            ctx->pc = 0x1D9FE0u;
            goto label_1d9fe0;
        }
    }
    ctx->pc = 0x1D9F94u;
    // 0x1d9f94: 0x0  nop
    ctx->pc = 0x1d9f94u;
    // NOP
label_1d9f98:
    // 0x1d9f98: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9f9c: 0x8c43a878  lw          $v1, -0x5788($v0)
    ctx->pc = 0x1d9f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A878u));
    // 0x1d9fa0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1d9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d9fa4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9FA4u;
    {
        const bool branch_taken_0x1d9fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d9fa4) {
            ctx->pc = 0x1D9FC0u;
            goto label_1d9fc0;
        }
    }
    ctx->pc = 0x1D9FACu;
    // 0x1d9fac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d9facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fb0: 0xc076934  jal         func_1DA4D0
    ctx->pc = 0x1D9FB0u;
    SET_GPR_U32(ctx, 31, 0x1D9FB8u);
    ctx->pc = 0x1D9FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FB0u;
    // 0x1d9fb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA4D0u, 0x1D9FB0u, 0x1D9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FB8u;
label_1d9fb8:
    // 0x1d9fb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9FB8u;
    {
        const bool branch_taken_0x1d9fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9fb8) {
            ctx->pc = 0x1D9FE0u;
            goto label_1d9fe0;
        }
    }
    ctx->pc = 0x1D9FC0u;
label_1d9fc0:
    // 0x1d9fc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d9fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fc4: 0xc07684c  jal         func_1DA130
    ctx->pc = 0x1D9FC4u;
    SET_GPR_U32(ctx, 31, 0x1D9FCCu);
    ctx->pc = 0x1D9FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FC4u;
    // 0x1d9fc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA130u, 0x1D9FC4u, 0x1D9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FCCu;
label_1d9fcc:
    // 0x1d9fcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9FCCu;
    {
        const bool branch_taken_0x1d9fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9fcc) {
            ctx->pc = 0x1D9FE0u;
            goto label_1d9fe0;
        }
    }
    ctx->pc = 0x1D9FD4u;
    // 0x1d9fd4: 0x0  nop
    ctx->pc = 0x1d9fd4u;
    // NOP
label_1d9fd8:
    // 0x1d9fd8: 0xc076808  jal         func_1DA020
    ctx->pc = 0x1D9FD8u;
    SET_GPR_U32(ctx, 31, 0x1D9FE0u);
    ctx->pc = 0x1D9FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FD8u;
    // 0x1d9fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA020u, 0x1D9FD8u, 0x1D9FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FE0u;
label_1d9fe0:
    // 0x1d9fe0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9fe4: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9fe8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d9fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d9fec: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1d9fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9ff0: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D9FF0u;
    {
        const bool branch_taken_0x1d9ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FF0u;
        // 0x1d9ff4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ff0) {
            ctx->pc = 0x1D9F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9f64;
        }
    }
    ctx->pc = 0x1D9FF8u;
    // 0x1d9ff8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D9FF8u;
    {
        const bool branch_taken_0x1d9ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ff8) {
            ctx->pc = 0x1D9F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9f5c;
        }
    }
    ctx->pc = 0x1DA000u;
label_1da000:
    // 0x1da000: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da00c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA00Cu;
        // 0x1da010: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA014u;
    // 0x1da014: 0x0  nop
    ctx->pc = 0x1da014u;
    // NOP
    // 0x1da018: 0x0  nop
    ctx->pc = 0x1da018u;
    // NOP
    // 0x1da01c: 0x0  nop
    ctx->pc = 0x1da01cu;
    // NOP
    ctx->pc = 0x1da020u;
}
