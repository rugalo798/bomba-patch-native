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

// Function: sub_001B8B70
// Address: 0x1b8b70 - 0x1b8cc0
void sub_001B8B70_0x1b8b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8B70_0x1b8b70");
#endif

    switch (ctx->pc) {
        case 0x1b8b80u: goto label_1b8b80;
        case 0x1b8bb8u: goto label_1b8bb8;
        case 0x1b8be0u: goto label_1b8be0;
        case 0x1b8bfcu: goto label_1b8bfc;
        case 0x1b8c28u: goto label_1b8c28;
        case 0x1b8c38u: goto label_1b8c38;
        case 0x1b8c60u: goto label_1b8c60;
        case 0x1b8c70u: goto label_1b8c70;
        case 0x1b8c98u: goto label_1b8c98;
        case 0x1b8ca8u: goto label_1b8ca8;
        default: break;
    }

    ctx->pc = 0x1b8b70u;

    // 0x1b8b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b8b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8b78: 0xc0d48c4  jal         func_352310
    ctx->pc = 0x1B8B78u;
    SET_GPR_U32(ctx, 31, 0x1B8B80u);
    ctx->pc = 0x1B8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B78u;
    // 0x1b8b7c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352310u, 0x1B8B78u, 0x1B8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B80u;
label_1b8b80:
    // 0x1b8b80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b84: 0x8c429518  lw          $v0, -0x6AE8($v0)
    ctx->pc = 0x1b8b84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x509518u));
    // 0x1b8b88: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x1B8B88u;
    {
        const bool branch_taken_0x1b8b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b88) {
            ctx->pc = 0x1B8B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8B88u;
            // 0x1b8b8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8CACu;
            goto label_1b8cac;
        }
    }
    ctx->pc = 0x1B8B90u;
    // 0x1b8b90: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8b94: 0x3c033400  lui         $v1, 0x3400
    ctx->pc = 0x1b8b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13312 << 16));
    // 0x1b8b98: 0xc4429514  lwc1        $f2, -0x6AEC($v0)
    ctx->pc = 0x1b8b98u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b8b9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b8b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8ba0: 0x0  nop
    ctx->pc = 0x1b8ba0u;
    // NOP
    // 0x1b8ba4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1b8ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8ba8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8BA8u;
    {
        const bool branch_taken_0x1b8ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8ba8) {
            ctx->pc = 0x1B8BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8BA8u;
            // 0x1b8bac: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8BB8u;
            goto label_1b8bb8;
        }
    }
    ctx->pc = 0x1B8BB0u;
    // 0x1b8bb0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1B8BB0u;
    {
        const bool branch_taken_0x1b8bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BB0u;
        // 0x1b8bb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bb0) {
            ctx->pc = 0x1B8CACu;
            goto label_1b8cac;
        }
    }
    ctx->pc = 0x1B8BB8u;
label_1b8bb8:
    // 0x1b8bb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8bbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b8bbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8bc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b8bc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8bc4: 0x0  nop
    ctx->pc = 0x1b8bc4u;
    // NOP
    // 0x1b8bc8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b8bc8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b8bcc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b8bccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8bd0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8BD0u;
    {
        const bool branch_taken_0x1b8bd0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BD0u;
        // 0x1b8bd4: 0xe4419514  swc1        $f1, -0x6AEC($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294939924), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bd0) {
            ctx->pc = 0x1B8BE0u;
            goto label_1b8be0;
        }
    }
    ctx->pc = 0x1B8BD8u;
    // 0x1b8bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8BD8u;
    {
        const bool branch_taken_0x1b8bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8bd8) {
            ctx->pc = 0x1B8BE4u;
            goto label_1b8be4;
        }
    }
    ctx->pc = 0x1B8BE0u;
label_1b8be0:
    // 0x1b8be0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1b8be0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1b8be4:
    // 0x1b8be4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8be8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8bec: 0x8c449508  lw          $a0, -0x6AF8($v0)
    ctx->pc = 0x1b8becu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509508u));
    // 0x1b8bf0: 0xe4609514  swc1        $f0, -0x6AEC($v1)
    ctx->pc = 0x1b8bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x509514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509514u, _value); } while (0); }
    // 0x1b8bf4: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x1B8BF4u;
    SET_GPR_U32(ctx, 31, 0x1B8BFCu);
    ctx->pc = 0x1B8BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BF4u;
    // 0x1b8bf8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1B8BF4u, 0x1B8BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8BFCu;
label_1b8bfc:
    // 0x1b8bfc: 0x3c02c21c  lui         $v0, 0xC21C
    ctx->pc = 0x1b8bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49692 << 16));
    // 0x1b8c00: 0x27b00024  addiu       $s0, $sp, 0x24
    ctx->pc = 0x1b8c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b8c04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8c04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8c08: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b8c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8c0c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c10: 0xc4409514  lwc1        $f0, -0x6AEC($v0)
    ctx->pc = 0x1b8c10u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8c14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b8c18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b8c1c: 0x8c449508  lw          $a0, -0x6AF8($v0)
    ctx->pc = 0x1b8c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509508u));
    // 0x1b8c20: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B8C20u;
    SET_GPR_U32(ctx, 31, 0x1B8C28u);
    ctx->pc = 0x1B8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C20u;
    // 0x1b8c24: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B8C20u, 0x1B8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C28u;
label_1b8c28:
    // 0x1b8c28: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c2c: 0x8c44950c  lw          $a0, -0x6AF4($v0)
    ctx->pc = 0x1b8c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50950Cu));
    // 0x1b8c30: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x1B8C30u;
    SET_GPR_U32(ctx, 31, 0x1B8C38u);
    ctx->pc = 0x1B8C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C30u;
    // 0x1b8c34: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x1B8C30u, 0x1B8C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C38u;
label_1b8c38:
    // 0x1b8c38: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c3c: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8c40: 0xc4609514  lwc1        $f0, -0x6AEC($v1)
    ctx->pc = 0x1b8c40u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8c44: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b8c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8c48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8c4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c50: 0x8c44950c  lw          $a0, -0x6AF4($v0)
    ctx->pc = 0x1b8c50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50950Cu));
    // 0x1b8c54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b8c54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b8c58: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B8C58u;
    SET_GPR_U32(ctx, 31, 0x1B8C60u);
    ctx->pc = 0x1B8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C58u;
    // 0x1b8c5c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B8C58u, 0x1B8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C60u;
label_1b8c60:
    // 0x1b8c60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c64: 0x8c449510  lw          $a0, -0x6AF0($v0)
    ctx->pc = 0x1b8c64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509510u));
    // 0x1b8c68: 0xc073810  jal         func_1CE040
    ctx->pc = 0x1B8C68u;
    SET_GPR_U32(ctx, 31, 0x1B8C70u);
    ctx->pc = 0x1B8C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C68u;
    // 0x1b8c6c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x1B8C68u, 0x1B8C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C70u;
label_1b8c70:
    // 0x1b8c70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c74: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8c78: 0xc4609514  lwc1        $f0, -0x6AEC($v1)
    ctx->pc = 0x1b8c78u;
    { uint32_t bits = FAST_READ32(0x509514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8c7c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b8c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8c80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8c84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c88: 0x8c449510  lw          $a0, -0x6AF0($v0)
    ctx->pc = 0x1b8c88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509510u));
    // 0x1b8c8c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b8c8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b8c90: 0xc073850  jal         func_1CE140
    ctx->pc = 0x1B8C90u;
    SET_GPR_U32(ctx, 31, 0x1B8C98u);
    ctx->pc = 0x1B8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C90u;
    // 0x1b8c94: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x1B8C90u, 0x1B8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C98u;
label_1b8c98:
    // 0x1b8c98: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8c9c: 0x8c449510  lw          $a0, -0x6AF0($v0)
    ctx->pc = 0x1b8c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509510u));
    // 0x1b8ca0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B8CA0u;
    SET_GPR_U32(ctx, 31, 0x1B8CA8u);
    ctx->pc = 0x1B8CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CA0u;
    // 0x1b8ca4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B8CA0u, 0x1B8CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8CA8u;
label_1b8ca8:
    // 0x1b8ca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b8ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8cac:
    // 0x1b8cac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8cb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CB4u;
        // 0x1b8cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8CBCu;
    // 0x1b8cbc: 0x0  nop
    ctx->pc = 0x1b8cbcu;
    // NOP
    ctx->pc = 0x1b8cc0u;
}
