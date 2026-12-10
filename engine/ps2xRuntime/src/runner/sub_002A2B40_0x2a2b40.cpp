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

// Function: sub_002A2B40
// Address: 0x2a2b40 - 0x2a2e90
void sub_002A2B40_0x2a2b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2B40_0x2a2b40");
#endif

    switch (ctx->pc) {
        case 0x2a2bb8u: goto label_2a2bb8;
        case 0x2a2c44u: goto label_2a2c44;
        case 0x2a2c70u: goto label_2a2c70;
        case 0x2a2c90u: goto label_2a2c90;
        case 0x2a2cb4u: goto label_2a2cb4;
        case 0x2a2d1cu: goto label_2a2d1c;
        case 0x2a2d24u: goto label_2a2d24;
        case 0x2a2d8cu: goto label_2a2d8c;
        case 0x2a2db0u: goto label_2a2db0;
        case 0x2a2e48u: goto label_2a2e48;
        default: break;
    }

    ctx->pc = 0x2a2b40u;

    // 0x2a2b40: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x2a2b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a2b44: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x2a2b44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a2b48: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x2a2b48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a2b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2B4Cu;
        // 0x2a2b50: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2B54u;
    // 0x2a2b54: 0x0  nop
    ctx->pc = 0x2a2b54u;
    // NOP
    // 0x2a2b58: 0x0  nop
    ctx->pc = 0x2a2b58u;
    // NOP
    // 0x2a2b5c: 0x0  nop
    ctx->pc = 0x2a2b5cu;
    // NOP
    // 0x2a2b60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a2b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a2b64: 0x3c024019  lui         $v0, 0x4019
    ctx->pc = 0x2a2b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16409 << 16));
    // 0x2a2b68: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a2b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a2b6c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2a2b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2a2b70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2a2b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2a2b74: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a2b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a2b78: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2a2b78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a2b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a2b80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a2b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a2b84: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a2b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a2b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a2b8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a2b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a2b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a2b94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a2b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b98: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a2b98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a2b9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a2b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ba0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a2ba0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a2ba4: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x2a2ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2a2ba8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a2ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a2bac: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2a2bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a2bb0: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A2BB0u;
    SET_GPR_U32(ctx, 31, 0x2A2BB8u);
    ctx->pc = 0x2A2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2BB0u;
    // 0x2a2bb4: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A2BB0u, 0x2A2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2BB8u;
label_2a2bb8:
    // 0x2a2bb8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2a2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2a2bbc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2a2bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2a2bc0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2a2bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2a2bc4: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x2a2bc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2a2bc8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x2a2bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a2bcc: 0x2463e670  addiu       $v1, $v1, -0x1990
    ctx->pc = 0x2a2bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960752));
    // 0x2a2bd0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a2bd4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2a2bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a2bd8: 0x2442e674  addiu       $v0, $v0, -0x198C
    ctx->pc = 0x2a2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960756));
    // 0x2a2bdc: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2a2bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a2be0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2a2be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2a2be4: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x2a2be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a2be8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2a2be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2bec: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x2a2becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a2bf0: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2a2bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2bf4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a2bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a2bf8: 0x2442e678  addiu       $v0, $v0, -0x1988
    ctx->pc = 0x2a2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
    // 0x2a2bfc: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2a2bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2a2c00: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x2a2c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a2c04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a2c08: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a2c08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a2c0c: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x2a2c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x2a2c10: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x2a2c10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2a2c14: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x2a2c14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2a2c18: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2a2c18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2a2c1c: 0xe4840000  swc1        $f4, 0x0($a0)
    ctx->pc = 0x2a2c1cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2a2c20: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2a2c20u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2a2c24: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x2a2c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x2a2c28: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2a2c28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a2c2c: 0x0  nop
    ctx->pc = 0x2a2c2cu;
    // NOP
    // 0x2a2c30: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2a2c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2c34: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2C34u;
    {
        const bool branch_taken_0x2a2c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2c34) {
            ctx->pc = 0x2A2C44u;
            goto label_2a2c44;
        }
    }
    ctx->pc = 0x2A2C3Cu;
    // 0x2a2c3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A2C3Cu;
    {
        const bool branch_taken_0x2a2c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2C3Cu;
        // 0x2a2c40: 0x46001141  sub.s       $f5, $f2, $f0 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2c3c) {
            ctx->pc = 0x2A2C48u;
            goto label_2a2c48;
        }
    }
    ctx->pc = 0x2A2C44u;
label_2a2c44:
    // 0x2a2c44: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x2a2c44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_2a2c48:
    // 0x2a2c48: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x2a2c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2c4c: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x2a2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x2a2c50: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a2c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a2c54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a2c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2c58: 0x0  nop
    ctx->pc = 0x2a2c58u;
    // NOP
    // 0x2a2c5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2a2c5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2c60: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2C60u;
    {
        const bool branch_taken_0x2a2c60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2c60) {
            ctx->pc = 0x2A2C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2C60u;
            // 0x2a2c64: 0x3c02c63c  lui         $v0, 0xC63C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50748 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2C70u;
            goto label_2a2c70;
        }
    }
    ctx->pc = 0x2A2C68u;
    // 0x2a2c68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A2C68u;
    {
        const bool branch_taken_0x2a2c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2C68u;
        // 0x2a2c6c: 0xe7a100a0  swc1        $f1, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2c68) {
            ctx->pc = 0x2A2C94u;
            goto label_2a2c94;
        }
    }
    ctx->pc = 0x2A2C70u;
label_2a2c70:
    // 0x2a2c70: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a2c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a2c74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a2c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2c78: 0x0  nop
    ctx->pc = 0x2a2c78u;
    // NOP
    // 0x2a2c7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2a2c7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2c80: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2C80u;
    {
        const bool branch_taken_0x2a2c80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2c80) {
            ctx->pc = 0x2A2C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2C80u;
            // 0x2a2c84: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2C90u;
            goto label_2a2c90;
        }
    }
    ctx->pc = 0x2A2C88u;
    // 0x2a2c88: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A2C88u;
    {
        const bool branch_taken_0x2a2c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2c88) {
            ctx->pc = 0x2A2C90u;
            goto label_2a2c90;
        }
    }
    ctx->pc = 0x2A2C90u;
label_2a2c90:
    // 0x2a2c90: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x2a2c90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_2a2c94:
    // 0x2a2c94: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2a2c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2c98: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a2c98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2c9c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2A2C9Cu;
    {
        const bool branch_taken_0x2a2c9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2c9c) {
            ctx->pc = 0x2A2CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2C9Cu;
            // 0x2a2ca0: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2CB4u;
            goto label_2a2cb4;
        }
    }
    ctx->pc = 0x2A2CA4u;
    // 0x2a2ca4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x2a2ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2ca8: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x2a2ca8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x2a2cac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2CACu;
    {
        const bool branch_taken_0x2a2cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2CACu;
        // 0x2a2cb0: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2cac) {
            ctx->pc = 0x2A2CBCu;
            goto label_2a2cbc;
        }
    }
    ctx->pc = 0x2A2CB4u;
label_2a2cb4:
    // 0x2a2cb4: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x2a2cb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x2a2cb8: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x2a2cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_2a2cbc:
    // 0x2a2cbc: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2a2cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2cc0: 0x27b300a4  addiu       $s3, $sp, 0xA4
    ctx->pc = 0x2a2cc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2a2cc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a2cc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2cc8: 0xe6840000  swc1        $f4, 0x0($s4)
    ctx->pc = 0x2a2cc8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x2a2ccc: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2a2cccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2cd0: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x2A2CD0u;
    {
        const bool branch_taken_0x2a2cd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2CD0u;
        // 0x2a2cd4: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2cd0) {
            ctx->pc = 0x2A2DB0u;
            goto label_2a2db0;
        }
    }
    ctx->pc = 0x2A2CD8u;
    // 0x2a2cd8: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x2a2cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x2a2cdc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a2cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a2ce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a2ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2ce4: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x2a2ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2ce8: 0x46050081  sub.s       $f2, $f0, $f5
    ctx->pc = 0x2a2ce8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x2a2cec: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x2a2cecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x2a2cf0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a2cf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2cf4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2A2CF4u;
    {
        const bool branch_taken_0x2a2cf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2cf4) {
            ctx->pc = 0x2A2D08u;
            goto label_2a2d08;
        }
    }
    ctx->pc = 0x2A2CFCu;
    // 0x2a2cfc: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x2a2cfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2d00: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2A2D00u;
    {
        const bool branch_taken_0x2a2d00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2d00) {
            ctx->pc = 0x2A2D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2D00u;
            // 0x2a2d04: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2D1Cu;
            goto label_2a2d1c;
        }
    }
    ctx->pc = 0x2A2D08u;
label_2a2d08:
    // 0x2a2d08: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2a2d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2a2d0c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2a2d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2a2d10: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2a2d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2a2d14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A2D14u;
    {
        const bool branch_taken_0x2a2d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2D14u;
        // 0x2a2d18: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2d14) {
            ctx->pc = 0x2A2D44u;
            goto label_2a2d44;
        }
    }
    ctx->pc = 0x2A2D1Cu;
label_2a2d1c:
    // 0x2a2d1c: 0xc0a56b8  jal         func_295AE0
    ctx->pc = 0x2A2D1Cu;
    SET_GPR_U32(ctx, 31, 0x2A2D24u);
    ctx->pc = 0x2A2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D1Cu;
    // 0x2a2d20: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295AE0u, 0x2A2D1Cu, 0x2A2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2D24u;
label_2a2d24:
    // 0x2a2d24: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x2a2d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2d28: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2a2d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2a2d2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a2d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2d30: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x2a2d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x2a2d34: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2a2d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2a2d38: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2a2d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2a2d3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a2d3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a2d40: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x2a2d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_2a2d44:
    // 0x2a2d44: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x2a2d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a2d48: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2a2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2a2d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a2d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2d54: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x2a2d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2d58: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2a2d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a2d5c: 0x3c024503  lui         $v0, 0x4503
    ctx->pc = 0x2a2d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17667 << 16));
    // 0x2a2d60: 0x34434000  ori         $v1, $v0, 0x4000
    ctx->pc = 0x2a2d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a2d64: 0x3c024019  lui         $v0, 0x4019
    ctx->pc = 0x2a2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16409 << 16));
    // 0x2a2d68: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x2a2d68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x2a2d6c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2a2d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2a2d70: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2a2d70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a2d74: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2a2d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2d78: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x2a2d78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2a2d7c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x2a2d7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2a2d80: 0x4600ac07  neg.s       $f16, $f21
    ctx->pc = 0x2a2d80u;
    ctx->f[16] = FPU_NEG_S(ctx->f[21]);
    // 0x2a2d84: 0xc0a8ba4  jal         func_2A2E90
    ctx->pc = 0x2A2D84u;
    SET_GPR_U32(ctx, 31, 0x2A2D8Cu);
    ctx->pc = 0x2A2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D84u;
    // 0x2a2d88: 0x46000b41  sub.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2E90u, 0x2A2D84u, 0x2A2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2D8Cu;
label_2a2d8c:
    // 0x2a2d8c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2D8Cu;
    {
        const bool branch_taken_0x2a2d8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2d8c) {
            ctx->pc = 0x2A2D9Cu;
            goto label_2a2d9c;
        }
    }
    ctx->pc = 0x2A2D94u;
    // 0x2a2d94: 0x7ba30080  lq          $v1, 0x80($sp)
    ctx->pc = 0x2a2d94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2d98: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x2a2d98u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
label_2a2d9c:
    // 0x2a2d9c: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2A2D9Cu;
    {
        const bool branch_taken_0x2a2d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2d9c) {
            ctx->pc = 0x2A2E50u;
            goto label_2a2e50;
        }
    }
    ctx->pc = 0x2A2DA4u;
    // 0x2a2da4: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x2a2da4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a2da8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2A2DA8u;
    {
        const bool branch_taken_0x2a2da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2DA8u;
        // 0x2a2dac: 0x7e030000  sq          $v1, 0x0($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2da8) {
            ctx->pc = 0x2A2E50u;
            goto label_2a2e50;
        }
    }
    ctx->pc = 0x2A2DB0u;
label_2a2db0:
    // 0x2a2db0: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x2a2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a2db4: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x2a2db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a2db8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2a2db8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a2dbc: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->pc = 0x2a2dbcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a2dc0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2a2dc0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a2dc4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2a2dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a2dc8: 0x46151803  div.s       $f0, $f3, $f21
    ctx->pc = 0x2a2dc8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[21]); }
    // 0x2a2dcc: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a2dccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a2dd0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a2dd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a2dd4: 0x0  nop
    ctx->pc = 0x2a2dd4u;
    // NOP
    // 0x2a2dd8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x2a2dd8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2a2ddc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2a2ddcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a2de0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2a2de0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a2de4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a2de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a2de8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2a2de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2dec: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x2a2decu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a2df0: 0x460068c5  abs.s       $f3, $f13
    ctx->pc = 0x2a2df0u;
    ctx->f[3] = FPU_ABS_S(ctx->f[13]);
    // 0x2a2df4: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x2a2df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2df8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x2A2DF8u;
    {
        const bool branch_taken_0x2a2df8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2df8) {
            ctx->pc = 0x2A2E24u;
            goto label_2a2e24;
        }
    }
    ctx->pc = 0x2A2E00u;
    // 0x2a2e00: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2a2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2a2e04: 0x3c03440c  lui         $v1, 0x440C
    ctx->pc = 0x2a2e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17420 << 16));
    // 0x2a2e08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a2e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2e0c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x2a2e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x2a2e10: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a2e10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2e14: 0x0  nop
    ctx->pc = 0x2a2e14u;
    // NOP
    // 0x2a2e18: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2a2e18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2a2e1c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a2e1cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a2e20: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x2a2e20u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_2a2e24:
    // 0x2a2e24: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x2a2e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a2e28: 0x3c024503  lui         $v0, 0x4503
    ctx->pc = 0x2a2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17667 << 16));
    // 0x2a2e2c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2a2e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a2e30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a2e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e34: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x2a2e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2a2e38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e3c: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x2a2e3cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x2a2e40: 0xc0a8ba4  jal         func_2A2E90
    ctx->pc = 0x2A2E40u;
    SET_GPR_U32(ctx, 31, 0x2A2E48u);
    ctx->pc = 0x2A2E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2E40u;
    // 0x2a2e44: 0x4600ac06  mov.s       $f16, $f21 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2E90u, 0x2A2E40u, 0x2A2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2E48u;
label_2a2e48:
    // 0x2a2e48: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x2a2e48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a2e4c: 0x7e030000  sq          $v1, 0x0($s0)
    ctx->pc = 0x2a2e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 3));
label_2a2e50:
    // 0x2a2e50: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2a2e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2e54: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x2a2e54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x2a2e58: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2a2e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2e5c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x2a2e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x2a2e60: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a2e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a2e64: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a2e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a2e68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2a2e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2e6c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a2e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a2e70: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a2e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2e74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a2e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2e78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a2e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2e7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a2e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2e80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a2e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2e84: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2E84u;
        // 0x2a2e88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2E8Cu;
    // 0x2a2e8c: 0x0  nop
    ctx->pc = 0x2a2e8cu;
    // NOP
    ctx->pc = 0x2a2e90u;
}
