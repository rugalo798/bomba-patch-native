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

// Function: sub_001A0000
// Address: 0x1a0000 - 0x1a0280
void sub_001A0000_0x1a0000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0000_0x1a0000");
#endif

    switch (ctx->pc) {
        case 0x1a0048u: goto label_1a0048;
        case 0x1a0080u: goto label_1a0080;
        case 0x1a00a4u: goto label_1a00a4;
        case 0x1a00bcu: goto label_1a00bc;
        case 0x1a00ccu: goto label_1a00cc;
        case 0x1a00dcu: goto label_1a00dc;
        case 0x1a00ecu: goto label_1a00ec;
        case 0x1a00f4u: goto label_1a00f4;
        case 0x1a0110u: goto label_1a0110;
        case 0x1a0160u: goto label_1a0160;
        default: break;
    }

    ctx->pc = 0x1a0000u;

    // 0x1a0000: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a0000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a0004: 0x3c02bfc9  lui         $v0, 0xBFC9
    ctx->pc = 0x1a0004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49097 << 16));
    // 0x1a0008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a000c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1a000cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1a0010: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1a0010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1a0014: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0018: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1a0018u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1a001c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1a001cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0020: 0x45010032  bc1t        . + 4 + (0x32 << 2)
    ctx->pc = 0x1A0020u;
    {
        const bool branch_taken_0x1a0020 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0020u;
        // 0x1a0024: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0020) {
            ctx->pc = 0x1A00ECu;
            goto label_1a00ec;
        }
    }
    ctx->pc = 0x1A0028u;
    // 0x1a0028: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x1a0028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x1a002c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1a002cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1a0030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0034: 0x0  nop
    ctx->pc = 0x1a0034u;
    // NOP
    // 0x1a0038: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1a0038u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a003c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A003Cu;
    {
        const bool branch_taken_0x1a003c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a003c) {
            ctx->pc = 0x1A0048u;
            goto label_1a0048;
        }
    }
    ctx->pc = 0x1A0044u;
    // 0x1a0044: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1a0044u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1a0048:
    // 0x1a0048: 0x3c02c049  lui         $v0, 0xC049
    ctx->pc = 0x1a0048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
    // 0x1a004c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1a004cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1a0050: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0054: 0x0  nop
    ctx->pc = 0x1a0054u;
    // NOP
    // 0x1a0058: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x1a0058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a005c: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x1A005Cu;
    {
        const bool branch_taken_0x1a005c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a005c) {
            ctx->pc = 0x1A00F4u;
            goto label_1a00f4;
        }
    }
    ctx->pc = 0x1A0064u;
    // 0x1a0064: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1a0064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1a0068: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1a0068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1a006c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a006cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0070: 0x0  nop
    ctx->pc = 0x1a0070u;
    // NOP
    // 0x1a0074: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x1a0074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0078: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x1A0078u;
    {
        const bool branch_taken_0x1a0078 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0078) {
            ctx->pc = 0x1A00F4u;
            goto label_1a00f4;
        }
    }
    ctx->pc = 0x1A0080u;
label_1a0080:
    // 0x1a0080: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0084: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a0084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0088: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1a0088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1a008c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a0090: 0xe44d0054  swc1        $f13, 0x54($v0)
    ctx->pc = 0x1a0090u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500054u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500054u, _value); } while (0); }
    // 0x1a0094: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x1a0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x1a0098: 0xe4750050  swc1        $f21, 0x50($v1)
    ctx->pc = 0x1a0098u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500050u, _value); } while (0); }
    // 0x1a009c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x1A009Cu;
    SET_GPR_U32(ctx, 31, 0x1A00A4u);
    ctx->pc = 0x1A00A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A009Cu;
    // 0x1a00a0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x1A009Cu, 0x1A00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00A4u;
label_1a00a4:
    // 0x1a00a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a00a8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1a00a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1a00ac: 0xc44c0054  lwc1        $f12, 0x54($v0)
    ctx->pc = 0x1a00acu;
    { uint32_t bits = FAST_READ32(0x500054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a00b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a00b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a00b4: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1A00B4u;
    SET_GPR_U32(ctx, 31, 0x1A00BCu);
    ctx->pc = 0x1A00B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00B4u;
    // 0x1a00b8: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1A00B4u, 0x1A00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00BCu;
label_1a00bc:
    // 0x1a00bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a00bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a00c0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1a00c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a00c4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1A00C4u;
    SET_GPR_U32(ctx, 31, 0x1A00CCu);
    ctx->pc = 0x1A00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00C4u;
    // 0x1a00c8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1A00C4u, 0x1A00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00CCu;
label_1a00cc:
    // 0x1a00cc: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x1a00ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a00d0: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x1a00d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a00d4: 0xc0681a8  jal         func_1A06A0
    ctx->pc = 0x1A00D4u;
    SET_GPR_U32(ctx, 31, 0x1A00DCu);
    ctx->pc = 0x1A00D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00D4u;
    // 0x1a00d8: 0xc7ac0080  lwc1        $f12, 0x80($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A06A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A06A0u, 0x1A00D4u, 0x1A00DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00DCu;
label_1a00dc:
    // 0x1a00dc: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x1a00dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a00e0: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x1a00e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x1a00e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1A00E4u;
    {
        const bool branch_taken_0x1a00e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00E4u;
        // 0x1a00e8: 0xaf839b9c  sw          $v1, -0x6464($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00e4) {
            ctx->pc = 0x1A0160u;
            goto label_1a0160;
        }
    }
    ctx->pc = 0x1A00ECu;
label_1a00ec:
    // 0x1a00ec: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1A00ECu;
    {
        const bool branch_taken_0x1a00ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ECu;
        // 0x1a00f0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00ec) {
            ctx->pc = 0x1A0048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0048;
        }
    }
    ctx->pc = 0x1A00F4u;
label_1a00f4:
    // 0x1a00f4: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x1a00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x1a00f8: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x1a00f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x1a00fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a00fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0100: 0x0  nop
    ctx->pc = 0x1a0100u;
    // NOP
    // 0x1a0104: 0x460d0502  mul.s       $f20, $f0, $f13
    ctx->pc = 0x1a0104u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x1a0108: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1A0108u;
    SET_GPR_U32(ctx, 31, 0x1A0110u);
    ctx->pc = 0x1A010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0108u;
    // 0x1a010c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1A0108u, 0x1A0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0110u;
label_1a0110:
    // 0x1a0110: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1a0110u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1a0114: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1a0114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1a0118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a011c: 0x0  nop
    ctx->pc = 0x1a011cu;
    // NOP
    // 0x1a0120: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1a0120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0124: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0124u;
    {
        const bool branch_taken_0x1a0124 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0124) {
            ctx->pc = 0x1A013Cu;
            goto label_1a013c;
        }
    }
    ctx->pc = 0x1A012Cu;
    // 0x1a012c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a012cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0134: 0x0  nop
    ctx->pc = 0x1a0134u;
    // NOP
    // 0x1a0138: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1a0138u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_1a013c:
    // 0x1a013c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a013cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a0140: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1a0140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1a0144: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0148: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x1a0148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x1a014c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a014cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0150: 0x0  nop
    ctx->pc = 0x1a0150u;
    // NOP
    // 0x1a0154: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a0154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a0158: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1A0158u;
    {
        const bool branch_taken_0x1a0158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0158u;
        // 0x1a015c: 0x46000b42  mul.s       $f13, $f1, $f0 (Delay Slot)
        ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0158) {
            ctx->pc = 0x1A0080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0080;
        }
    }
    ctx->pc = 0x1A0160u;
label_1a0160:
    // 0x1a0160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0164: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1a0164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a0168: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1a0168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a016c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A016Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A016Cu;
        // 0x1a0170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A016Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0174u;
    // 0x1a0174: 0x0  nop
    ctx->pc = 0x1a0174u;
    // NOP
    // 0x1a0178: 0x0  nop
    ctx->pc = 0x1a0178u;
    // NOP
    // 0x1a017c: 0x0  nop
    ctx->pc = 0x1a017cu;
    // NOP
    // 0x1a0180: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x1a0180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a0184: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a0184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a0188: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A0188u;
    {
        const bool branch_taken_0x1a0188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0188) {
            ctx->pc = 0x1A026Cu;
            goto label_1a026c;
        }
    }
    ctx->pc = 0x1A0190u;
    // 0x1a0190: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0194: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a0194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0198: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a019c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1a019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1a01a0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1a01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1a01a4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1a01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1a01a8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1a01a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x1a01ac: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1a01acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x1a01b0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1a01b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a01b4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1a01b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a01b8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1a01b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a01bc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1a01bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a01c0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1a01c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a01c4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1a01c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a01c8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1a01c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a01cc: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x1a01ccu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1a01d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a01d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a01d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a01d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a01d8: 0x0  nop
    ctx->pc = 0x1a01d8u;
    // NOP
    // 0x1a01dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a01dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a01e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1A01E0u;
    {
        const bool branch_taken_0x1a01e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a01e0) {
            ctx->pc = 0x1A0208u;
            goto label_1a0208;
        }
    }
    ctx->pc = 0x1A01E8u;
    // 0x1a01e8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1a01e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1a01ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a01f0: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x1a01f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1a01f4: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x1a01f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x1a01f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a01fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0200: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A0200u;
    {
        const bool branch_taken_0x1a0200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0200u;
        // 0x1a0204: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0200) {
            ctx->pc = 0x1A0258u;
            goto label_1a0258;
        }
    }
    ctx->pc = 0x1A0208u;
label_1a0208:
    // 0x1a0208: 0x0  nop
    ctx->pc = 0x1a0208u;
    // NOP
    // 0x1a020c: 0x0  nop
    ctx->pc = 0x1a020cu;
    // NOP
    // 0x1a0210: 0x460100c4  c1          0x100C4
    ctx->pc = 0x1a0210u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x1a0214: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a0214u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a0218: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a021c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a021cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0220: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a0220u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a0224: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a0224u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a0228: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a022c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0230: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x1a0230u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0234: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x1a0234u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0238: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x1a0238u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a023c: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x1a023cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x1a0240: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1a0240u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1a0244: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1a0244u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a0248: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a0248u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a024c: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x1a024cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x1a0250: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x1a0250u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x1a0254: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1a0254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_1a0258:
    // 0x1a0258: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x1a0258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a025c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a025cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0260: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x1a0260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x1a0264: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x1a0264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1a0268: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x1a0268u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_1a026c:
    // 0x1a026c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a026cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0270: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0270u;
        // 0x1a0274: 0xc4400030  lwc1        $f0, 0x30($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0278u;
    // 0x1a0278: 0x0  nop
    ctx->pc = 0x1a0278u;
    // NOP
    // 0x1a027c: 0x0  nop
    ctx->pc = 0x1a027cu;
    // NOP
    ctx->pc = 0x1a0280u;
}
