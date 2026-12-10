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

// Function: sub_00189C50
// Address: 0x189c50 - 0x189d80
void sub_00189C50_0x189c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189C50_0x189c50");
#endif

    switch (ctx->pc) {
        case 0x189c7cu: goto label_189c7c;
        case 0x189c9cu: goto label_189c9c;
        case 0x189cb8u: goto label_189cb8;
        case 0x189cd0u: goto label_189cd0;
        case 0x189cd8u: goto label_189cd8;
        case 0x189d48u: goto label_189d48;
        case 0x189d50u: goto label_189d50;
        default: break;
    }

    ctx->pc = 0x189c50u;

    // 0x189c50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x189c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x189c54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x189c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x189c58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x189c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x189c5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x189c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x189c60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x189c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x189c64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x189c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x189c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x189c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x189c6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189c70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x189c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c74: 0xc071448  jal         func_1C5120
    ctx->pc = 0x189C74u;
    SET_GPR_U32(ctx, 31, 0x189C7Cu);
    ctx->pc = 0x189C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189C74u;
    // 0x189c78: 0x24041540  addiu       $a0, $zero, 0x1540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x189C74u, 0x189C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C7Cu;
label_189c7c:
    // 0x189c7c: 0x26150030  addiu       $s5, $s0, 0x30
    ctx->pc = 0x189c7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x189c80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x189c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189c84: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x189c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x189c88: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x189c88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c8c: 0x27b3007c  addiu       $s3, $sp, 0x7C
    ctx->pc = 0x189c8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x189c90: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x189c90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x189c94: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x189c94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x189c98: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x189c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_189c9c:
    // 0x189c9c: 0xc6a1001c  lwc1        $f1, 0x1C($s5)
    ctx->pc = 0x189c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189ca0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189ca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189ca4: 0x0  nop
    ctx->pc = 0x189ca4u;
    // NOP
    // 0x189ca8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x189ca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189cac: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x189CACu;
    {
        const bool branch_taken_0x189cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x189cac) {
            ctx->pc = 0x189CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189CACu;
            // 0x189cb0: 0xc6a30000  lwc1        $f3, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x189CD8u;
            goto label_189cd8;
        }
    }
    ctx->pc = 0x189CB4u;
    // 0x189cb4: 0x0  nop
    ctx->pc = 0x189cb4u;
    // NOP
label_189cb8:
    // 0x189cb8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x189cb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x189cbc: 0x2a820014  slti        $v0, $s4, 0x14
    ctx->pc = 0x189cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x189cc0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x189CC0u;
    {
        const bool branch_taken_0x189cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189CC0u;
        // 0x189cc4: 0x26b50034  addiu       $s5, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189cc0) {
            ctx->pc = 0x189C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189c9c;
        }
    }
    ctx->pc = 0x189CC8u;
    // 0x189cc8: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x189CC8u;
    SET_GPR_U32(ctx, 31, 0x189CD0u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x189CC8u, 0x189CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CD0u;
label_189cd0:
    // 0x189cd0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x189CD0u;
    {
        const bool branch_taken_0x189cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189cd0) {
            ctx->pc = 0x189D50u;
            goto label_189d50;
        }
    }
    ctx->pc = 0x189CD8u;
label_189cd8:
    // 0x189cd8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x189cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x189cdc: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x189cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189ce0: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x189ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189ce4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189ce4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189ce8: 0x26a20024  addiu       $v0, $s5, 0x24
    ctx->pc = 0x189ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x189cec: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x189cecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x189cf0: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x189cf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x189cf4: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x189cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x189cf8: 0xc6a00018  lwc1        $f0, 0x18($s5)
    ctx->pc = 0x189cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189cfc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x189cfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x189d00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x189d00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x189d04: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x189d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x189d08: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x189d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x189d0c: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x189d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x189d10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x189d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x189d14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x189D14u;
    {
        const bool branch_taken_0x189d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d14) {
            ctx->pc = 0x189D30u;
            goto label_189d30;
        }
    }
    ctx->pc = 0x189D1Cu;
    // 0x189d1c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x189d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x189d20: 0x24429d60  addiu       $v0, $v0, -0x62A0
    ctx->pc = 0x189d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942048));
    // 0x189d24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x189D24u;
    {
        const bool branch_taken_0x189d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D24u;
        // 0x189d28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189d24) {
            ctx->pc = 0x189D40u;
            goto label_189d40;
        }
    }
    ctx->pc = 0x189D2Cu;
    // 0x189d2c: 0x0  nop
    ctx->pc = 0x189d2cu;
    // NOP
label_189d30:
    // 0x189d30: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x189d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x189d34: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x189d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x189d38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x189d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x189d3c: 0x0  nop
    ctx->pc = 0x189d3cu;
    // NOP
label_189d40:
    // 0x189d40: 0xc072914  jal         func_1CA450
    ctx->pc = 0x189D40u;
    SET_GPR_U32(ctx, 31, 0x189D48u);
    ctx->pc = 0x189D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D40u;
    // 0x189d44: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x189D40u, 0x189D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189D48u;
label_189d48:
    // 0x189d48: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x189D48u;
    {
        const bool branch_taken_0x189d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189d48) {
            ctx->pc = 0x189CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189cb8;
        }
    }
    ctx->pc = 0x189D50u;
label_189d50:
    // 0x189d50: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x189d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x189d54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x189d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x189d58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x189d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x189d5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x189d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189d60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x189d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x189D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D6Cu;
        // 0x189d70: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189D74u;
    // 0x189d74: 0x0  nop
    ctx->pc = 0x189d74u;
    // NOP
    // 0x189d78: 0x0  nop
    ctx->pc = 0x189d78u;
    // NOP
    // 0x189d7c: 0x0  nop
    ctx->pc = 0x189d7cu;
    // NOP
    ctx->pc = 0x189d80u;
}
