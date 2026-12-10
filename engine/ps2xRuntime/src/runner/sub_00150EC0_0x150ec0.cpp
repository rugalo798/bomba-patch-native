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

// Function: sub_00150EC0
// Address: 0x150ec0 - 0x1510d0
void sub_00150EC0_0x150ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150EC0_0x150ec0");
#endif

    switch (ctx->pc) {
        case 0x150f38u: goto label_150f38;
        case 0x150f4cu: goto label_150f4c;
        case 0x150f54u: goto label_150f54;
        case 0x150f64u: goto label_150f64;
        case 0x150f6cu: goto label_150f6c;
        case 0x150f7cu: goto label_150f7c;
        case 0x150f88u: goto label_150f88;
        case 0x150f98u: goto label_150f98;
        case 0x150fa0u: goto label_150fa0;
        case 0x150fb0u: goto label_150fb0;
        case 0x150fc8u: goto label_150fc8;
        case 0x150fd8u: goto label_150fd8;
        case 0x151014u: goto label_151014;
        case 0x151020u: goto label_151020;
        case 0x151028u: goto label_151028;
        case 0x151034u: goto label_151034;
        case 0x151058u: goto label_151058;
        case 0x151068u: goto label_151068;
        case 0x1510a4u: goto label_1510a4;
        case 0x1510b0u: goto label_1510b0;
        case 0x1510b8u: goto label_1510b8;
        default: break;
    }

    ctx->pc = 0x150ec0u;

    // 0x150ec0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x150ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x150ec4: 0x3c0b004f  lui         $t3, 0x4F
    ctx->pc = 0x150ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)79 << 16));
    // 0x150ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x150ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x150ecc: 0x3c0a004f  lui         $t2, 0x4F
    ctx->pc = 0x150eccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)79 << 16));
    // 0x150ed0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x150ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x150ed4: 0x3c09004f  lui         $t1, 0x4F
    ctx->pc = 0x150ed4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)79 << 16));
    // 0x150ed8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x150ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150edc: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x150edcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x150ee0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x150ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150ee4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150ee8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x150ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150eec: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x150eecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x150ef0: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x150ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x150ef4: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x150ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x150ef8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150efc: 0xe563dd40  swc1        $f3, -0x22C0($t3)
    ctx->pc = 0x150efcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD40u, _value); } while (0); }
    // 0x150f00: 0x8c42dd40  lw          $v0, -0x22C0($v0)
    ctx->pc = 0x150f00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EDD40u));
    // 0x150f04: 0xe542dd44  swc1        $f2, -0x22BC($t2)
    ctx->pc = 0x150f04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD44u, _value); } while (0); }
    // 0x150f08: 0xe521dd48  swc1        $f1, -0x22B8($t1)
    ctx->pc = 0x150f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD48u, _value); } while (0); }
    // 0x150f0c: 0xe500dd4c  swc1        $f0, -0x22B4($t0)
    ctx->pc = 0x150f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD4Cu, _value); } while (0); }
    // 0x150f10: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x150f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x150f14: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x150f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150f18: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x150f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150f1c: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x150f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150f20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x150f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x150f24: 0xe4e3dd50  swc1        $f3, -0x22B0($a3)
    ctx->pc = 0x150f24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD50u, _value); } while (0); }
    // 0x150f28: 0xe4c2dd54  swc1        $f2, -0x22AC($a2)
    ctx->pc = 0x150f28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD54u, _value); } while (0); }
    // 0x150f2c: 0xe4a1dd58  swc1        $f1, -0x22A8($a1)
    ctx->pc = 0x150f2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4EDD58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD58u, _value); } while (0); }
    // 0x150f30: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x150F30u;
    {
        const bool branch_taken_0x150f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x150F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F30u;
        // 0x150f34: 0xe460dd5c  swc1        $f0, -0x22A4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294958428), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f30) {
            ctx->pc = 0x150FA0u;
            goto label_150fa0;
        }
    }
    ctx->pc = 0x150F38u;
label_150f38:
    // 0x150f38: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150f3c: 0x8c42dd40  lw          $v0, -0x22C0($v0)
    ctx->pc = 0x150f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EDD40u));
    // 0x150f40: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x150f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x150f44: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x150F44u;
    {
        const bool branch_taken_0x150f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150f44) {
            ctx->pc = 0x150F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150F44u;
            // 0x150f48: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151028u;
            goto label_151028;
        }
    }
    ctx->pc = 0x150F4Cu;
label_150f4c:
    // 0x150f4c: 0xc056cae  jal         func_15B2B8
    ctx->pc = 0x150F4Cu;
    SET_GPR_U32(ctx, 31, 0x150F54u);
    ctx->pc = 0x150F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F4Cu;
    // 0x150f50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B2B8u, 0x150F4Cu, 0x150F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F54u;
label_150f54:
    // 0x150f54: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x150f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x150f58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150f5c: 0xc051778  jal         func_145DE0
    ctx->pc = 0x150F5Cu;
    SET_GPR_U32(ctx, 31, 0x150F64u);
    ctx->pc = 0x150F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F5Cu;
    // 0x150f60: 0x248410e0  addiu       $a0, $a0, 0x10E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145DE0u, 0x150F5Cu, 0x150F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F64u;
label_150f64:
    // 0x150f64: 0xc056670  jal         func_1599C0
    ctx->pc = 0x150F64u;
    SET_GPR_U32(ctx, 31, 0x150F6Cu);
    ctx->pc = 0x1599C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599C0u, 0x150F64u, 0x150F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F6Cu;
label_150f6c:
    // 0x150f6c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x150f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x150f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150f74: 0xc056ca8  jal         func_15B2A0
    ctx->pc = 0x150F74u;
    SET_GPR_U32(ctx, 31, 0x150F7Cu);
    ctx->pc = 0x150F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F74u;
    // 0x150f78: 0x248410d0  addiu       $a0, $a0, 0x10D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B2A0u, 0x150F74u, 0x150F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F7Cu;
label_150f7c:
    // 0x150f7c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150f80: 0xc0570da  jal         func_15C368
    ctx->pc = 0x150F80u;
    SET_GPR_U32(ctx, 31, 0x150F88u);
    ctx->pc = 0x150F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F80u;
    // 0x150f84: 0x8c44dd44  lw          $a0, -0x22BC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C368u, 0x150F80u, 0x150F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F88u;
label_150f88:
    // 0x150f88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x150f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x150f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150f90: 0xc049900  jal         func_126400
    ctx->pc = 0x150F90u;
    SET_GPR_U32(ctx, 31, 0x150F98u);
    ctx->pc = 0x150F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F90u;
    // 0x150f94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x150F90u, 0x150F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F98u;
label_150f98:
    // 0x150f98: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x150F98u;
    {
        const bool branch_taken_0x150f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F98u;
        // 0x150f9c: 0xaf82805c  sw          $v0, -0x7FA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934620), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f98) {
            ctx->pc = 0x1510B8u;
            goto label_1510b8;
        }
    }
    ctx->pc = 0x150FA0u;
label_150fa0:
    // 0x150fa0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x150fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x150fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fa8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x150FA8u;
    SET_GPR_U32(ctx, 31, 0x150FB0u);
    ctx->pc = 0x150FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FA8u;
    // 0x150fac: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x150FA8u, 0x150FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FB0u;
label_150fb0:
    // 0x150fb0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x150fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x150fb4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x150fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x150fb8: 0x24429520  addiu       $v0, $v0, -0x6AE0
    ctx->pc = 0x150fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939936));
    // 0x150fbc: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x150fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x150fc0: 0xc057fc2  jal         func_15FF08
    ctx->pc = 0x150FC0u;
    SET_GPR_U32(ctx, 31, 0x150FC8u);
    ctx->pc = 0x150FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FC0u;
    // 0x150fc4: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FF08u, 0x150FC0u, 0x150FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FC8u;
label_150fc8:
    // 0x150fc8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x150fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x150fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150fd0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x150FD0u;
    SET_GPR_U32(ctx, 31, 0x150FD8u);
    ctx->pc = 0x150FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150FD0u;
    // 0x150fd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x150FD0u, 0x150FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150FD8u;
label_150fd8:
    // 0x150fd8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150fdc: 0x27a30024  addiu       $v1, $sp, 0x24
    ctx->pc = 0x150fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x150fe0: 0x8c44dd4c  lw          $a0, -0x22B4($v0)
    ctx->pc = 0x150fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EDD4Cu));
    // 0x150fe4: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x150fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x150fe8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x150fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x150fec: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x150fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x150ff0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x150ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x150ff4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x150ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x150ff8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150ffc: 0x8c42dd48  lw          $v0, -0x22B8($v0)
    ctx->pc = 0x150ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EDD48u));
    // 0x151000: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x151000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x151004: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x151004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x151008: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x151008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15100c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x15100Cu;
    SET_GPR_U32(ctx, 31, 0x151014u);
    ctx->pc = 0x151010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15100Cu;
    // 0x151010: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x15100Cu, 0x151014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151014u;
label_151014:
    // 0x151014: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x151014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x151018: 0xc058008  jal         func_160020
    ctx->pc = 0x151018u;
    SET_GPR_U32(ctx, 31, 0x151020u);
    ctx->pc = 0x15101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151018u;
    // 0x15101c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160020u, 0x151018u, 0x151020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151020u;
label_151020:
    // 0x151020: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x151020u;
    {
        const bool branch_taken_0x151020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151020) {
            ctx->pc = 0x150F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f38;
        }
    }
    ctx->pc = 0x151028u;
label_151028:
    // 0x151028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15102c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x15102Cu;
    SET_GPR_U32(ctx, 31, 0x151034u);
    ctx->pc = 0x151030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15102Cu;
    // 0x151030: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15102Cu, 0x151034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151034u;
label_151034:
    // 0x151034: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x151034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x151038: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x151038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15103c: 0x24429520  addiu       $v0, $v0, -0x6AE0
    ctx->pc = 0x15103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939936));
    // 0x151040: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x151040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x151044: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x151044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x151048: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x151048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x15104c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x15104cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x151050: 0xc057ed4  jal         func_15FB50
    ctx->pc = 0x151050u;
    SET_GPR_U32(ctx, 31, 0x151058u);
    ctx->pc = 0x151054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151050u;
    // 0x151054: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FB50u, 0x151050u, 0x151058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151058u;
label_151058:
    // 0x151058: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x151058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15105c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15105cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151060: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x151060u;
    SET_GPR_U32(ctx, 31, 0x151068u);
    ctx->pc = 0x151064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151060u;
    // 0x151064: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x151060u, 0x151068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151068u;
label_151068:
    // 0x151068: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x151068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x15106c: 0x27a30014  addiu       $v1, $sp, 0x14
    ctx->pc = 0x15106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x151070: 0x8c44dd5c  lw          $a0, -0x22A4($v0)
    ctx->pc = 0x151070u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EDD5Cu));
    // 0x151074: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x151074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x151078: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x151078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15107c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x151080: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x151080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x151084: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x151084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x151088: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x151088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x15108c: 0x8c42dd58  lw          $v0, -0x22A8($v0)
    ctx->pc = 0x15108cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EDD58u));
    // 0x151090: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x151090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x151094: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x151094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x151098: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x151098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15109c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x15109Cu;
    SET_GPR_U32(ctx, 31, 0x1510A4u);
    ctx->pc = 0x1510A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15109Cu;
    // 0x1510a0: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x15109Cu, 0x1510A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1510A4u;
label_1510a4:
    // 0x1510a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1510a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1510a8: 0xc057f14  jal         func_15FC50
    ctx->pc = 0x1510A8u;
    SET_GPR_U32(ctx, 31, 0x1510B0u);
    ctx->pc = 0x1510ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1510A8u;
    // 0x1510ac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FC50u, 0x1510A8u, 0x1510B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1510B0u;
label_1510b0:
    // 0x1510b0: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1510B0u;
    {
        const bool branch_taken_0x1510b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510b0) {
            ctx->pc = 0x150F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f4c;
        }
    }
    ctx->pc = 0x1510B8u;
label_1510b8:
    // 0x1510b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1510b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1510bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1510BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1510C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510BCu;
        // 0x1510c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1510C4u;
    // 0x1510c4: 0x0  nop
    ctx->pc = 0x1510c4u;
    // NOP
    // 0x1510c8: 0x0  nop
    ctx->pc = 0x1510c8u;
    // NOP
    // 0x1510cc: 0x0  nop
    ctx->pc = 0x1510ccu;
    // NOP
    ctx->pc = 0x1510d0u;
}
