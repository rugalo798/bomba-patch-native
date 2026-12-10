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

// Function: sub_001B89C0
// Address: 0x1b89c0 - 0x1b8b70
void sub_001B89C0_0x1b89c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B89C0_0x1b89c0");
#endif

    switch (ctx->pc) {
        case 0x1b8a10u: goto label_1b8a10;
        case 0x1b8a24u: goto label_1b8a24;
        case 0x1b8a2cu: goto label_1b8a2c;
        case 0x1b8a34u: goto label_1b8a34;
        case 0x1b8a44u: goto label_1b8a44;
        case 0x1b8a70u: goto label_1b8a70;
        case 0x1b8a80u: goto label_1b8a80;
        case 0x1b8aa8u: goto label_1b8aa8;
        case 0x1b8af0u: goto label_1b8af0;
        case 0x1b8b14u: goto label_1b8b14;
        case 0x1b8b44u: goto label_1b8b44;
        default: break;
    }

    ctx->pc = 0x1b89c0u;

    // 0x1b89c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b89c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b89c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b89c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b89c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b89c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b89cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b89ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b89d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b89d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b89d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b89d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b89d8: 0xc4419514  lwc1        $f1, -0x6AEC($v0)
    ctx->pc = 0x1b89d8u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b89dc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b89dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b89e0: 0x3c023400  lui         $v0, 0x3400
    ctx->pc = 0x1b89e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13312 << 16));
    // 0x1b89e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b89e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b89e8: 0x0  nop
    ctx->pc = 0x1b89e8u;
    // NOP
    // 0x1b89ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b89ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b89f0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1B89F0u;
    {
        const bool branch_taken_0x1b89f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b89f0) {
            ctx->pc = 0x1B8A34u;
            goto label_1b8a34;
        }
    }
    ctx->pc = 0x1B89F8u;
    // 0x1b89f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b89f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b89fc: 0x8c449504  lw          $a0, -0x6AFC($v0)
    ctx->pc = 0x1b89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509504u));
    // 0x1b8a00: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8A00u;
    {
        const bool branch_taken_0x1b8a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a00) {
            ctx->pc = 0x1B8A2Cu;
            goto label_1b8a2c;
        }
    }
    ctx->pc = 0x1B8A08u;
    // 0x1b8a08: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B8A08u;
    SET_GPR_U32(ctx, 31, 0x1B8A10u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B8A08u, 0x1B8A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A10u;
label_1b8a10:
    // 0x1b8a10: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a18: 0x8c449510  lw          $a0, -0x6AF0($v0)
    ctx->pc = 0x1b8a18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509510u));
    // 0x1b8a1c: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B8A1Cu;
    SET_GPR_U32(ctx, 31, 0x1B8A24u);
    ctx->pc = 0x1B8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A1Cu;
    // 0x1b8a20: 0xac609504  sw          $zero, -0x6AFC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294939908), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B8A1Cu, 0x1B8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A24u;
label_1b8a24:
    // 0x1b8a24: 0xc0d48b0  jal         func_3522C0
    ctx->pc = 0x1B8A24u;
    SET_GPR_U32(ctx, 31, 0x1B8A2Cu);
    ctx->pc = 0x3522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C0u, 0x1B8A24u, 0x1B8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A2Cu;
label_1b8a2c:
    // 0x1b8a2c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1B8A2Cu;
    {
        const bool branch_taken_0x1b8a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A2Cu;
        // 0x1b8a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a2c) {
            ctx->pc = 0x1B8B54u;
            goto label_1b8b54;
        }
    }
    ctx->pc = 0x1B8A34u;
label_1b8a34:
    // 0x1b8a34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a38: 0x8c449508  lw          $a0, -0x6AF8($v0)
    ctx->pc = 0x1b8a38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509508u));
    // 0x1b8a3c: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x1B8A3Cu;
    SET_GPR_U32(ctx, 31, 0x1B8A44u);
    ctx->pc = 0x1B8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A3Cu;
    // 0x1b8a40: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1B8A3Cu, 0x1B8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A44u;
label_1b8a44:
    // 0x1b8a44: 0x3c02c21c  lui         $v0, 0xC21C
    ctx->pc = 0x1b8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49692 << 16));
    // 0x1b8a48: 0x27b00024  addiu       $s0, $sp, 0x24
    ctx->pc = 0x1b8a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b8a4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8a50: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b8a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8a54: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a58: 0xc4409514  lwc1        $f0, -0x6AEC($v0)
    ctx->pc = 0x1b8a58u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8a5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a60: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b8a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b8a64: 0x8c449508  lw          $a0, -0x6AF8($v0)
    ctx->pc = 0x1b8a64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509508u));
    // 0x1b8a68: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B8A68u;
    SET_GPR_U32(ctx, 31, 0x1B8A70u);
    ctx->pc = 0x1B8A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A68u;
    // 0x1b8a6c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B8A68u, 0x1B8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A70u;
label_1b8a70:
    // 0x1b8a70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a74: 0x8c44950c  lw          $a0, -0x6AF4($v0)
    ctx->pc = 0x1b8a74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50950Cu));
    // 0x1b8a78: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x1B8A78u;
    SET_GPR_U32(ctx, 31, 0x1B8A80u);
    ctx->pc = 0x1B8A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A78u;
    // 0x1b8a7c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1B8A78u, 0x1B8A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A80u;
label_1b8a80:
    // 0x1b8a80: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a84: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8a88: 0xc4609514  lwc1        $f0, -0x6AEC($v1)
    ctx->pc = 0x1b8a88u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8a8c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8a90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8a94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8a98: 0x8c44950c  lw          $a0, -0x6AF4($v0)
    ctx->pc = 0x1b8a98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50950Cu));
    // 0x1b8a9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b8a9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b8aa0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B8AA0u;
    SET_GPR_U32(ctx, 31, 0x1B8AA8u);
    ctx->pc = 0x1B8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AA0u;
    // 0x1b8aa4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B8AA0u, 0x1B8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AA8u;
label_1b8aa8:
    // 0x1b8aa8: 0x3c024319  lui         $v0, 0x4319
    ctx->pc = 0x1b8aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17177 << 16));
    // 0x1b8aac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b8aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1b8ab0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1b8ab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b8ab4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1b8ab4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b8ab8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8abc: 0xc4419514  lwc1        $f1, -0x6AEC($v0)
    ctx->pc = 0x1b8abcu;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8ac0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1b8ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1b8ac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b8ac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8ac8: 0x0  nop
    ctx->pc = 0x1b8ac8u;
    // NOP
    // 0x1b8acc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b8accu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b8ad0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1b8ad0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1b8ad4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b8ad4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8ad8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8AD8u;
    {
        const bool branch_taken_0x1b8ad8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8ad8) {
            ctx->pc = 0x1B8ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8AD8u;
            // 0x1b8adc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8AF0u;
            goto label_1b8af0;
        }
    }
    ctx->pc = 0x1B8AE0u;
    // 0x1b8ae0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b8ae0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b8ae4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b8ae4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b8ae8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8AE8u;
    {
        const bool branch_taken_0x1b8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AE8u;
        // 0x1b8aec: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ae8) {
            ctx->pc = 0x1B8B08u;
            goto label_1b8b08;
        }
    }
    ctx->pc = 0x1B8AF0u;
label_1b8af0:
    // 0x1b8af0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1b8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1b8af4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b8af4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b8af8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b8af8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b8afc: 0x0  nop
    ctx->pc = 0x1b8afcu;
    // NOP
    // 0x1b8b00: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1b8b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1b8b04: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1b8b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1b8b08:
    // 0x1b8b08: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b0c: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1B8B0Cu;
    SET_GPR_U32(ctx, 31, 0x1B8B14u);
    ctx->pc = 0x1B8B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B0Cu;
    // 0x1b8b10: 0x8c449510  lw          $a0, -0x6AF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1B8B0Cu, 0x1B8B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B14u;
label_1b8b14:
    // 0x1b8b14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b18: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b8b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1b8b1c: 0xc4409514  lwc1        $f0, -0x6AEC($v0)
    ctx->pc = 0x1b8b1cu;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8b20: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b8b20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8b24: 0x0  nop
    ctx->pc = 0x1b8b24u;
    // NOP
    // 0x1b8b28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1b8b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b8b2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b8b30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8b34: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8B34u;
    {
        const bool branch_taken_0x1b8b34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B34u;
        // 0x1b8b38: 0xe4409514  swc1        $f0, -0x6AEC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294939924), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b34) {
            ctx->pc = 0x1B8B44u;
            goto label_1b8b44;
        }
    }
    ctx->pc = 0x1B8B3Cu;
    // 0x1b8b3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8B3Cu;
    {
        const bool branch_taken_0x1b8b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b3c) {
            ctx->pc = 0x1B8B48u;
            goto label_1b8b48;
        }
    }
    ctx->pc = 0x1B8B44u;
label_1b8b44:
    // 0x1b8b44: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1b8b44u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1b8b48:
    // 0x1b8b48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b8b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b50: 0xe4609514  swc1        $f0, -0x6AEC($v1)
    ctx->pc = 0x1b8b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x509514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509514u, _value); } while (0); }
label_1b8b54:
    // 0x1b8b54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8b58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B5Cu;
        // 0x1b8b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8B64u;
    // 0x1b8b64: 0x0  nop
    ctx->pc = 0x1b8b64u;
    // NOP
    // 0x1b8b68: 0x0  nop
    ctx->pc = 0x1b8b68u;
    // NOP
    // 0x1b8b6c: 0x0  nop
    ctx->pc = 0x1b8b6cu;
    // NOP
    ctx->pc = 0x1b8b70u;
}
