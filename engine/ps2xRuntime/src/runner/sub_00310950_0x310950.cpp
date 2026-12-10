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

// Function: sub_00310950
// Address: 0x310950 - 0x310b00
void sub_00310950_0x310950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310950_0x310950");
#endif

    switch (ctx->pc) {
        case 0x310974u: goto label_310974;
        case 0x31097cu: goto label_31097c;
        case 0x310984u: goto label_310984;
        case 0x310990u: goto label_310990;
        case 0x310998u: goto label_310998;
        case 0x3109a0u: goto label_3109a0;
        case 0x3109b0u: goto label_3109b0;
        case 0x3109c4u: goto label_3109c4;
        case 0x3109d8u: goto label_3109d8;
        case 0x310a50u: goto label_310a50;
        case 0x310a54u: goto label_310a54;
        case 0x310a70u: goto label_310a70;
        case 0x310a78u: goto label_310a78;
        case 0x310ac0u: goto label_310ac0;
        case 0x310ac8u: goto label_310ac8;
        case 0x310ad0u: goto label_310ad0;
        case 0x310ad8u: goto label_310ad8;
        default: break;
    }

    ctx->pc = 0x310950u;

    // 0x310950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x310950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x310954: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x310954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x310958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x310958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31095c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31095cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310960: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x310964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310968: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x310968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31096c: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x31096Cu;
    SET_GPR_U32(ctx, 31, 0x310974u);
    ctx->pc = 0x310970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31096Cu;
    // 0x310970: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x31096Cu, 0x310974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310974u;
label_310974:
    // 0x310974: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x310974u;
    SET_GPR_U32(ctx, 31, 0x31097Cu);
    ctx->pc = 0x310978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310974u;
    // 0x310978: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x310974u, 0x31097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31097Cu;
label_31097c:
    // 0x31097c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31097Cu;
    {
        const bool branch_taken_0x31097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31097c) {
            ctx->pc = 0x310998u;
            goto label_310998;
        }
    }
    ctx->pc = 0x310984u;
label_310984:
    // 0x310984: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x310984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x310988: 0x244208c0  addiu       $v0, $v0, 0x8C0
    ctx->pc = 0x310988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2240));
    // 0x31098c: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x31098cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_310990:
    // 0x310990: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x310990u;
    {
        const bool branch_taken_0x310990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310990u;
        // 0x310994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310990) {
            ctx->pc = 0x310AE8u;
            goto label_310ae8;
        }
    }
    ctx->pc = 0x310998u;
label_310998:
    // 0x310998: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x310998u;
    SET_GPR_U32(ctx, 31, 0x3109A0u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x310998u, 0x3109A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3109A0u;
label_3109a0:
    // 0x3109a0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3109A0u;
    {
        const bool branch_taken_0x3109a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3109a0) {
            ctx->pc = 0x310984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310984;
        }
    }
    ctx->pc = 0x3109A8u;
    // 0x3109a8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3109A8u;
    SET_GPR_U32(ctx, 31, 0x3109B0u);
    ctx->pc = 0x3109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3109A8u;
    // 0x3109ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3109A8u, 0x3109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3109B0u;
label_3109b0:
    // 0x3109b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3109b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3109b4: 0x1445fff6  bne         $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3109B4u;
    {
        const bool branch_taken_0x3109b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3109b4) {
            ctx->pc = 0x310990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310990;
        }
    }
    ctx->pc = 0x3109BCu;
    // 0x3109bc: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x3109BCu;
    SET_GPR_U32(ctx, 31, 0x3109C4u);
    ctx->pc = 0x3109C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3109BCu;
    // 0x3109c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x3109BCu, 0x3109C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3109C4u;
label_3109c4:
    // 0x3109c4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x3109c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3109c8: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x3109c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x3109cc: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x3109ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3109d0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3109D0u;
    SET_GPR_U32(ctx, 31, 0x3109D8u);
    ctx->pc = 0x3109D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3109D0u;
    // 0x3109d4: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3109D0u, 0x3109D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3109D8u;
label_3109d8:
    // 0x3109d8: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x3109d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3109dc: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x3109dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x3109e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3109e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3109e4: 0x0  nop
    ctx->pc = 0x3109e4u;
    // NOP
    // 0x3109e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3109e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3109ec: 0x4501003a  bc1t        . + 4 + (0x3A << 2)
    ctx->pc = 0x3109ECu;
    {
        const bool branch_taken_0x3109ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3109ec) {
            ctx->pc = 0x310AD8u;
            goto label_310ad8;
        }
    }
    ctx->pc = 0x3109F4u;
    // 0x3109f4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3109f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3109f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3109f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3109fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3109fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x310a00: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x310A00u;
    {
        const bool branch_taken_0x310a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310a00) {
            ctx->pc = 0x310A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310A00u;
            // 0x310a04: 0x90850020  lbu         $a1, 0x20($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310A70u;
            goto label_310a70;
        }
    }
    ctx->pc = 0x310A08u;
    // 0x310a08: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x310a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310a0c: 0x3c02c56a  lui         $v0, 0xC56A
    ctx->pc = 0x310a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50538 << 16));
    // 0x310a10: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x310a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x310a14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310a18: 0x0  nop
    ctx->pc = 0x310a18u;
    // NOP
    // 0x310a1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310a1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310a20: 0x4503002b  bc1tl       . + 4 + (0x2B << 2)
    ctx->pc = 0x310A20u;
    {
        const bool branch_taken_0x310a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x310a20) {
            ctx->pc = 0x310A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310A20u;
            // 0x310a24: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310AD0u;
            goto label_310ad0;
        }
    }
    ctx->pc = 0x310A28u;
    // 0x310a28: 0x3c02456a  lui         $v0, 0x456A
    ctx->pc = 0x310a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17770 << 16));
    // 0x310a2c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x310a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x310a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310a34: 0x0  nop
    ctx->pc = 0x310a34u;
    // NOP
    // 0x310a38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310a3c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x310A3Cu;
    {
        const bool branch_taken_0x310a3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310a3c) {
            ctx->pc = 0x310A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310A3Cu;
            // 0x310a40: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310A50u;
            goto label_310a50;
        }
    }
    ctx->pc = 0x310A44u;
    // 0x310a44: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x310a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x310a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x310A48u;
    {
        const bool branch_taken_0x310a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A48u;
        // 0x310a4c: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a48) {
            ctx->pc = 0x310A54u;
            goto label_310a54;
        }
    }
    ctx->pc = 0x310A50u;
label_310a50:
    // 0x310a50: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x310a50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
label_310a54:
    // 0x310a54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310a58: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x310a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x310a5c: 0x244208e0  addiu       $v0, $v0, 0x8E0
    ctx->pc = 0x310a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
    // 0x310a60: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x310a60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x310a64: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x310a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x310a68: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x310A68u;
    {
        const bool branch_taken_0x310a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A68u;
        // 0x310a6c: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a68) {
            ctx->pc = 0x310990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310990;
        }
    }
    ctx->pc = 0x310A70u;
label_310a70:
    // 0x310a70: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x310A70u;
    SET_GPR_U32(ctx, 31, 0x310A78u);
    ctx->pc = 0x310A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310A70u;
    // 0x310a74: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x310A70u, 0x310A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310A78u;
label_310a78:
    // 0x310a78: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x310a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310a7c: 0x3c02c56a  lui         $v0, 0xC56A
    ctx->pc = 0x310a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50538 << 16));
    // 0x310a80: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x310a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x310a84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310a84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310a88: 0x0  nop
    ctx->pc = 0x310a88u;
    // NOP
    // 0x310a8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310a8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310a90: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x310A90u;
    {
        const bool branch_taken_0x310a90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x310a90) {
            ctx->pc = 0x310A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310A90u;
            // 0x310a94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310AC8u;
            goto label_310ac8;
        }
    }
    ctx->pc = 0x310A98u;
    // 0x310a98: 0x3c02456a  lui         $v0, 0x456A
    ctx->pc = 0x310a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17770 << 16));
    // 0x310a9c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x310a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x310aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310aa4: 0x0  nop
    ctx->pc = 0x310aa4u;
    // NOP
    // 0x310aa8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310aa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310aac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x310AACu;
    {
        const bool branch_taken_0x310aac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310aac) {
            ctx->pc = 0x310AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310AACu;
            // 0x310ab0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310AC0u;
            goto label_310ac0;
        }
    }
    ctx->pc = 0x310AB4u;
    // 0x310ab4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x310ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x310ab8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x310AB8u;
    {
        const bool branch_taken_0x310ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AB8u;
        // 0x310abc: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ab8) {
            ctx->pc = 0x310A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310a54;
        }
    }
    ctx->pc = 0x310AC0u;
label_310ac0:
    // 0x310ac0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x310AC0u;
    {
        const bool branch_taken_0x310ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AC0u;
        // 0x310ac4: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ac0) {
            ctx->pc = 0x310A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310a54;
        }
    }
    ctx->pc = 0x310AC8u;
label_310ac8:
    // 0x310ac8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x310AC8u;
    {
        const bool branch_taken_0x310ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AC8u;
        // 0x310acc: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ac8) {
            ctx->pc = 0x310A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310a54;
        }
    }
    ctx->pc = 0x310AD0u;
label_310ad0:
    // 0x310ad0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x310AD0u;
    {
        const bool branch_taken_0x310ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AD0u;
        // 0x310ad4: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ad0) {
            ctx->pc = 0x310A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310a54;
        }
    }
    ctx->pc = 0x310AD8u;
label_310ad8:
    // 0x310ad8: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x310adc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310ae0: 0x246308c0  addiu       $v1, $v1, 0x8C0
    ctx->pc = 0x310ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2240));
    // 0x310ae4: 0xae230058  sw          $v1, 0x58($s1)
    ctx->pc = 0x310ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
label_310ae8:
    // 0x310ae8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x310ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310aec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310af4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310af8: 0x3e00008  jr          $ra
    ctx->pc = 0x310AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AF8u;
        // 0x310afc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310B00u;
}
