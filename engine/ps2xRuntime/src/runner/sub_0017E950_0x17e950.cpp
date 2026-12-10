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

// Function: sub_0017E950
// Address: 0x17e950 - 0x17ec00
void sub_0017E950_0x17e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E950_0x17e950");
#endif

    switch (ctx->pc) {
        case 0x17e9a4u: goto label_17e9a4;
        case 0x17e9c4u: goto label_17e9c4;
        case 0x17e9ecu: goto label_17e9ec;
        case 0x17ea1cu: goto label_17ea1c;
        case 0x17ea38u: goto label_17ea38;
        case 0x17eb10u: goto label_17eb10;
        case 0x17ebb0u: goto label_17ebb0;
        default: break;
    }

    ctx->pc = 0x17e950u;

    // 0x17e950: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x17e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x17e954: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x17e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x17e958: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x17e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x17e95c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x17e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x17e960: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x17e960u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e964: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x17e964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x17e968: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x17e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x17e96c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17e96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x17e970: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x17e970u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e974: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17e974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17e978: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x17e978u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e97c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17e97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17e980: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x17e980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x17e984: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17e984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17e988: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17e988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17e98c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x17e98cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x17e990: 0xafa600bc  sw          $a2, 0xBC($sp)
    ctx->pc = 0x17e990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 6));
    // 0x17e994: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17e994u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17e998: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x17e998u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x17e99c: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x17E99Cu;
    SET_GPR_U32(ctx, 31, 0x17E9A4u);
    ctx->pc = 0x17E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E99Cu;
    // 0x17e9a0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x17E99Cu, 0x17E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9A4u;
label_17e9a4:
    // 0x17e9a4: 0xc7a10110  lwc1        $f1, 0x110($sp)
    ctx->pc = 0x17e9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e9a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e9a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e9ac: 0x0  nop
    ctx->pc = 0x17e9acu;
    // NOP
    // 0x17e9b0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17e9b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e9b4: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x17E9B4u;
    {
        const bool branch_taken_0x17e9b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e9b4) {
            ctx->pc = 0x17E9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17E9B4u;
            // 0x17e9b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17E9C4u;
            goto label_17e9c4;
        }
    }
    ctx->pc = 0x17E9BCu;
    // 0x17e9bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17E9BCu;
    {
        const bool branch_taken_0x17e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9BCu;
        // 0x17e9c0: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9bc) {
            ctx->pc = 0x17E9C8u;
            goto label_17e9c8;
        }
    }
    ctx->pc = 0x17E9C4u;
label_17e9c4:
    // 0x17e9c4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x17e9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_17e9c8:
    // 0x17e9c8: 0xc7a10118  lwc1        $f1, 0x118($sp)
    ctx->pc = 0x17e9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e9cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e9ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e9d0: 0x0  nop
    ctx->pc = 0x17e9d0u;
    // NOP
    // 0x17e9d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17e9d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e9d8: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x17E9D8u;
    {
        const bool branch_taken_0x17e9d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e9d8) {
            ctx->pc = 0x17E9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17E9D8u;
            // 0x17e9dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17E9ECu;
            goto label_17e9ec;
        }
    }
    ctx->pc = 0x17E9E0u;
    // 0x17e9e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17e9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e9e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17E9E4u;
    {
        const bool branch_taken_0x17e9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9E4u;
        // 0x17e9e8: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9e4) {
            ctx->pc = 0x17E9F0u;
            goto label_17e9f0;
        }
    }
    ctx->pc = 0x17E9ECu;
label_17e9ec:
    // 0x17e9ec: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x17e9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
label_17e9f0:
    // 0x17e9f0: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x17e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x17e9f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x17e9f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e9f8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17e9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17e9fc: 0x27b20104  addiu       $s2, $sp, 0x104
    ctx->pc = 0x17e9fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x17ea00: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x17ea00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x17ea04: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x17ea04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x17ea08: 0x27b000c4  addiu       $s0, $sp, 0xC4
    ctx->pc = 0x17ea08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x17ea0c: 0x27b600c8  addiu       $s6, $sp, 0xC8
    ctx->pc = 0x17ea0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x17ea10: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17ea10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17ea14: 0x27b700cc  addiu       $s7, $sp, 0xCC
    ctx->pc = 0x17ea14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x17ea18: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x17ea18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_17ea1c:
    // 0x17ea1c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x17ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17ea20: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x17ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x17ea24: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x17ea24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x17ea28: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x17ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x17ea2c: 0x8c4600e8  lw          $a2, 0xE8($v0)
    ctx->pc = 0x17ea2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x17ea30: 0xc061078  jal         func_1841E0
    ctx->pc = 0x17EA30u;
    SET_GPR_U32(ctx, 31, 0x17EA38u);
    ctx->pc = 0x17EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EA30u;
    // 0x17ea34: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1841E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1841E0u, 0x17EA30u, 0x17EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA38u;
label_17ea38:
    // 0x17ea38: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x17EA38u;
    {
        const bool branch_taken_0x17ea38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ea38) {
            ctx->pc = 0x17EBB0u;
            goto label_17ebb0;
        }
    }
    ctx->pc = 0x17EA40u;
    // 0x17ea40: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x17ea40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ea44: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x17ea44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x17ea48: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x17ea48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ea4c: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x17EA4Cu;
    {
        const bool branch_taken_0x17ea4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA4Cu;
        // 0x17ea50: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea4c) {
            ctx->pc = 0x17EBB0u;
            goto label_17ebb0;
        }
    }
    ctx->pc = 0x17EA54u;
    // 0x17ea54: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17ea54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17ea58: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x17ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17ea5c: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x17ea5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ea60: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x17ea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ea64: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x17ea64u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x17ea68: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x17ea68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x17ea6c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x17ea6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x17ea70: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x17ea70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x17ea74: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x17ea74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x17ea78: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x17ea78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x17ea7c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x17ea7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x17ea80: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x17ea80u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ea84: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->pc = 0x17ea84u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x17ea88: 0xdaa50010  lqc2        $vf5, 0x10($s5)
    ctx->pc = 0x17ea88u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x17ea8c: 0xdaa60020  lqc2        $vf6, 0x20($s5)
    ctx->pc = 0x17ea8cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x17ea90: 0xdaa70030  lqc2        $vf7, 0x30($s5)
    ctx->pc = 0x17ea90u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x17ea94: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x17ea94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ea98: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x17ea98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ea9c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x17ea9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17eaa0: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x17eaa0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x17eaa4: 0xf8480000  sqc2        $vf8, 0x0($v0)
    ctx->pc = 0x17eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x17eaa8: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x17eaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eaac: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x17eaacu;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x17eab0: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x17eab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eab4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17eab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eab8: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x17EAB8u;
    {
        const bool branch_taken_0x17eab8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAB8u;
        // 0x17eabc: 0xe6e20000  swc1        $f2, 0x0($s7) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eab8) {
            ctx->pc = 0x17EB08u;
            goto label_17eb08;
        }
    }
    ctx->pc = 0x17EAC0u;
    // 0x17eac0: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x17eac0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x17eac4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17eac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eac8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x17EAC8u;
    {
        const bool branch_taken_0x17eac8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eac8) {
            ctx->pc = 0x17EB08u;
            goto label_17eb08;
        }
    }
    ctx->pc = 0x17EAD0u;
    // 0x17ead0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x17ead0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ead4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17ead4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ead8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x17EAD8u;
    {
        const bool branch_taken_0x17ead8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ead8) {
            ctx->pc = 0x17EB08u;
            goto label_17eb08;
        }
    }
    ctx->pc = 0x17EAE0u;
    // 0x17eae0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17eae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eae4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x17EAE4u;
    {
        const bool branch_taken_0x17eae4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eae4) {
            ctx->pc = 0x17EB08u;
            goto label_17eb08;
        }
    }
    ctx->pc = 0x17EAECu;
    // 0x17eaec: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x17eaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eaf0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17eaf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eaf4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x17EAF4u;
    {
        const bool branch_taken_0x17eaf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eaf4) {
            ctx->pc = 0x17EB08u;
            goto label_17eb08;
        }
    }
    ctx->pc = 0x17EAFCu;
    // 0x17eafc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17eafcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eb00: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EB00u;
    {
        const bool branch_taken_0x17eb00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eb00) {
            ctx->pc = 0x17EB10u;
            goto label_17eb10;
        }
    }
    ctx->pc = 0x17EB08u;
label_17eb08:
    // 0x17eb08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17EB08u;
    {
        const bool branch_taken_0x17eb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB08u;
        // 0x17eb0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eb08) {
            ctx->pc = 0x17EB18u;
            goto label_17eb18;
        }
    }
    ctx->pc = 0x17EB10u;
label_17eb10:
    // 0x17eb10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17eb10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb14: 0x0  nop
    ctx->pc = 0x17eb14u;
    // NOP
label_17eb18:
    // 0x17eb18: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x17EB18u;
    {
        const bool branch_taken_0x17eb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17eb18) {
            ctx->pc = 0x17EBB0u;
            goto label_17ebb0;
        }
    }
    ctx->pc = 0x17EB20u;
    // 0x17eb20: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x17eb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eb24: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x17eb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x17eb28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17eb28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17eb2c: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x17eb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x17eb30: 0xe4960000  swc1        $f22, 0x0($a0)
    ctx->pc = 0x17eb30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17eb34: 0x46160032  c.eq.s      $f0, $f22
    ctx->pc = 0x17eb34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eb38: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x17eb38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x17eb3c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x17eb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb40: 0xe7c00004  swc1        $f0, 0x4($fp)
    ctx->pc = 0x17eb40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    // 0x17eb44: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x17eb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb48: 0xe7c00008  swc1        $f0, 0x8($fp)
    ctx->pc = 0x17eb48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 8), bits); }
    // 0x17eb4c: 0xc7a100f0  lwc1        $f1, 0xF0($sp)
    ctx->pc = 0x17eb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eb50: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x17eb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb54: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x17eb54u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x17eb58: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x17eb58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x17eb5c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x17EB5Cu;
    {
        const bool branch_taken_0x17eb5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB5Cu;
        // 0x17eb60: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eb5c) {
            ctx->pc = 0x17EB8Cu;
            goto label_17eb8c;
        }
    }
    ctx->pc = 0x17EB64u;
    // 0x17eb64: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x17eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17eb68: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x17eb68u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17eb6c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x17eb6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x17eb70: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x17eb70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x17eb74: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x17eb74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x17eb78: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x17eb78u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x17eb7c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x17eb7cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x17eb80: 0x4a0003bf  vwaitq
    ctx->pc = 0x17eb80u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x17eb84: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x17eb84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x17eb88: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x17eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_17eb8c:
    // 0x17eb8c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x17eb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eb90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17eb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17eb94: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x17eb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17eb98: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x17eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eb9c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x17eb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x17eba0: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x17eba0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x17eba4: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x17eba4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x17eba8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17EBA8u;
    {
        const bool branch_taken_0x17eba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBA8u;
        // 0x17ebac: 0xe4600008  swc1        $f0, 0x8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eba8) {
            ctx->pc = 0x17EBC4u;
            goto label_17ebc4;
        }
    }
    ctx->pc = 0x17EBB0u;
label_17ebb0:
    // 0x17ebb0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17ebb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17ebb4: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x17ebb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x17ebb8: 0x1440ff98  bnez        $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x17EBB8u;
    {
        const bool branch_taken_0x17ebb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ebb8) {
            ctx->pc = 0x17EA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ea1c;
        }
    }
    ctx->pc = 0x17EBC0u;
    // 0x17ebc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17ebc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ebc4:
    // 0x17ebc4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x17ebc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x17ebc8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x17ebc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x17ebcc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x17ebccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x17ebd0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17ebd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17ebd4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x17ebd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17ebd8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17ebd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17ebdc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x17ebdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17ebe0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x17ebe0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ebe4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17ebe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17ebe8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17ebe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17ebec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17ebecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ebf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17ebf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ebf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17ebf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ebf8: 0x3e00008  jr          $ra
    ctx->pc = 0x17EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBF8u;
        // 0x17ebfc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EC00u;
}
